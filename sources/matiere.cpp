#include "matiere.h"
#include <cassert>

matiere::matiere(const std::string &intitule, const volumeHoraire &volume, double coefficient): 
d_intitule{intitule}, d_volume{volume}, d_coefficient{coefficient}
{
    assert(intitule != "" && coefficient >= 0);
}
std::string matiere::intitule() const
{
    return d_intitule;
}
volumeHoraire matiere::volume() const
{
    return d_volume;
}
double matiere::coefficient() const
{
    return d_coefficient;
}
