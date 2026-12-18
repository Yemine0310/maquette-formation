#include "ueSimple.h"

ueSimple::ueSimple(const descriptifUe& descriptif, const volumeHoraire& volume):
  ue{descriptif}, d_volume{volume}
{}

volumeHoraire ueSimple::volume() const { return d_volume; }
