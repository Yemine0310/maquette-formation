#include "doctest.h"
#include "matiere.h"
#include <string>
TEST_CASE("[matiere] Une matière est bien construite") {
    const std::string intitule {"Graphes Algo"};
    const volumeHoraire volume {0, 10, 20, 0};
    const double coefficient {2.0};

    const matiere graphesAlgo {intitule, volume, coefficient};
    REQUIRE_EQ(graphesAlgo.intitule(), intitule);
    REQUIRE_EQ(graphesAlgo.volume(), volume);
    REQUIRE_EQ(graphesAlgo.coefficient(), doctest::Approx(coefficient));
}