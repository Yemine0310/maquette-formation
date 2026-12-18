#include "volumeHoraire.h"

#include <algorithm>
#include <cassert>

volumeHoraire::volumeHoraire(heures ci, heures cm, heures td, heures tp):
  d_ci{ci}, d_cm{cm}, d_td{td}, d_tp{tp}
{
  assert(ci >= 0 && cm >= 0 && td >= 0 && tp >= 0);
}

heures volumeHoraire::ci() const { return d_ci; }

heures volumeHoraire::cm() const { return d_cm; }

heures volumeHoraire::td() const { return d_td; }

heures volumeHoraire::tp() const { return d_tp; }

volumeHoraire& volumeHoraire::operator+=(const volumeHoraire& autre)
{
  d_ci += autre.d_ci;
  d_cm += autre.d_cm;
  d_td += autre.d_td;
  d_tp += autre.d_tp;
  return *this;
}

volumeHoraire operator+(const volumeHoraire& gauche, const volumeHoraire& droite)
{
  volumeHoraire somme {gauche};
  somme += droite;
  return somme;
}

bool operator==(const volumeHoraire& gauche, const volumeHoraire& droite)
{
  return gauche.ci() == droite.ci() && gauche.cm() == droite.cm()
      && gauche.td() == droite.td() && gauche.tp() == droite.tp();
}

volumeHoraire maximumParType(const volumeHoraire& gauche, const volumeHoraire& droite)
{
  return volumeHoraire{std::max(gauche.ci(), droite.ci()),
                       std::max(gauche.cm(), droite.cm()),
                       std::max(gauche.td(), droite.td()),
                       std::max(gauche.tp(), droite.tp())};
}
