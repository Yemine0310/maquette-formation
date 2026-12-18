#include "doctest.h"
#include "volumeHoraire.h"

namespace {

void lesHeuresSont(const volumeHoraire& volume, heures ci, heures cm, heures td, heures tp)
{
  REQUIRE_EQ(volume.ci(), ci);
  REQUIRE_EQ(volume.cm(), cm);
  REQUIRE_EQ(volume.td(), td);
  REQUIRE_EQ(volume.tp(), tp);
}

}

TEST_CASE("[volumeHoraire] Les volumes horaires sont bien construits") {
  SUBCASE("Le volume par défaut est nul") {
    lesHeuresSont(volumeHoraire{}, 0, 0, 0, 0);
  }

  SUBCASE("Le constructeur range chaque type d'heures à sa place") {
    const heures ci {1}, cm {2}, td {3}, tp {4};
    lesHeuresSont(volumeHoraire{ci, cm, td, tp}, ci, cm, td, tp);
  }
}

TEST_CASE("[volumeHoraire] Deux volumes sont égaux si toutes leurs heures sont égales") {
  const volumeHoraire reference {1, 2, 3, 4};

  SUBCASE("Mêmes heures") {
    const volumeHoraire identique {1, 2, 3, 4};
    REQUIRE(reference == identique);
  }

  SUBCASE("CI différents") {
    const volumeHoraire different {9, 2, 3, 4};
    REQUIRE_FALSE(reference == different);
  }

  SUBCASE("CM différents") {
    const volumeHoraire different {1, 9, 3, 4};
    REQUIRE_FALSE(reference == different);
  }

  SUBCASE("TD différents") {
    const volumeHoraire different {1, 2, 9, 4};
    REQUIRE_FALSE(reference == different);
  }

  SUBCASE("TP différents") {
    const volumeHoraire different {1, 2, 3, 9};
    REQUIRE_FALSE(reference == different);
  }
}

TEST_CASE("[volumeHoraire] Les calculs se font type d'heures par type d'heures") {
  const volumeHoraire gauche {1, 20, 3, 40};
  const volumeHoraire droite {10, 2, 30, 4};

  SUBCASE("La somme ajoute les heures de même type") {
    const volumeHoraire somme {gauche + droite};
    lesHeuresSont(somme, 11, 22, 33, 44);
  }

  SUBCASE("Le maximum garde les plus grandes heures de chaque type") {
    const volumeHoraire maximum {maximumParType(gauche, droite)};
    lesHeuresSont(maximum, 10, 20, 30, 40);
  }
}
