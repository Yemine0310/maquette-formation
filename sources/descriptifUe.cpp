#include "descriptifUe.h"

#include <cassert>

descriptifUe::descriptifUe(const std::string& code, const std::string& intitule,
                           int ects, double coefficient):
  d_code{code}, d_intitule{intitule}, d_ects{ects}, d_coefficient{coefficient}
{
  assert(!code.empty());
  assert(!intitule.empty());
  assert(ects >= 0);
  assert(coefficient >= 0.0);
}

std::string descriptifUe::code() const { return d_code; }

std::string descriptifUe::intitule() const { return d_intitule; }

int descriptifUe::ects() const { return d_ects; }

double descriptifUe::coefficient() const { return d_coefficient; }
