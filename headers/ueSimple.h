#ifndef UESIMPLE_H
#define UESIMPLE_H

#include "ue.h"

/** UE qui n'est composée que d'elle-même. */
class ueSimple : public ue {
public:
  ueSimple(const descriptifUe& descriptif, const volumeHoraire& volume);

  volumeHoraire volume() const override;

private:
  volumeHoraire d_volume;
};

#endif
