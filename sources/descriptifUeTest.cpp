#include "descriptifUe.h"
#include "doctest.h"

#include <string>

TEST_CASE("[descriptifUe] Un descriptif est bien construit") {
  const std::string code {"UE61"}, intitule {"Graphes"};
  const int ects {5};
  const double coefficient {6.5};

  const descriptifUe descriptif {code, intitule, ects, coefficient};

  REQUIRE_EQ(descriptif.code(), code);
  REQUIRE_EQ(descriptif.intitule(), intitule);
  REQUIRE_EQ(descriptif.ects(), ects);
  REQUIRE_EQ(descriptif.coefficient(), doctest::Approx(coefficient));
}
