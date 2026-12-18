#ifndef MATIERE_H
#define MATIERE_H

#include <string>
#include "volumeHoraire.h"

class matiere {
public:
    /**  Pré-conditions :  intitulé non vide, coefficient positif ou nul. */
    matiere(const std::string &intitule, const volumeHoraire &volume, double coefficient);
    std::string intitule() const;
    volumeHoraire volume() const;
    double coefficient() const;


private:
    std::string d_intitule;
    volumeHoraire d_volume;
    double d_coefficient;
};

#endif