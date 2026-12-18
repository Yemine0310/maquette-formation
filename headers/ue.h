#ifndef UE_H
#define UE_H

#include "descriptifUe.h"
#include "volumeHoraire.h"

#include <string>

/** Unité d'enseignement : classe de base de tous les types d'UE. */
class ue {
public:
  virtual ~ue() = default;
  ue(const ue&) = delete;
  ue& operator=(const ue&) = delete;

  std::string code() const;
  std::string intitule() const;
  int ects() const;
  double coefficient() const;

  virtual volumeHoraire volume() const = 0;

protected:
  explicit ue(const descriptifUe& descriptif);

private:
  descriptifUe d_descriptif;
};

#endif
