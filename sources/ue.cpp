#include "ue.h"

ue::ue(const descriptifUe& descriptif): d_descriptif{descriptif}
{}

std::string ue::code() const { return d_descriptif.code(); }

std::string ue::intitule() const { return d_descriptif.intitule(); }

int ue::ects() const { return d_descriptif.ects(); }

double ue::coefficient() const { return d_descriptif.coefficient(); }
