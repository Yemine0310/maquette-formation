#include "doctest.h"
#include "ueSimple.h"

TEST_CASE("[ueSimple] Une UE simple est bien construite") {
  const descriptifUe descriptif {"UE64", "Stage", 7, 6.0};
  const volumeHoraire volume {1, 2, 3, 4};

  const ueSimple stage {descriptif, volume};

  SUBCASE("Elle donne les informations de son descriptif") {
    REQUIRE_EQ(stage.code(), descriptif.code());
    REQUIRE_EQ(stage.intitule(), descriptif.intitule());
    REQUIRE_EQ(stage.ects(), descriptif.ects());
    REQUIRE_EQ(stage.coefficient(), doctest::Approx(descriptif.coefficient()));
  }

  SUBCASE("Son volume horaire est celui qu'on lui a donné") {
    REQUIRE(stage.volume() == volume);
  }
}
