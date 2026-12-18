#ifndef DESCRIPTIFUE_H
#define DESCRIPTIFUE_H

#include <string>

/** Informations communes à tous les types d'UE. */
class descriptifUe {
public:
  /** Pré-conditions : code et intitulé non vides, ECTS et coefficient positifs ou nuls. */
  descriptifUe(const std::string& code, const std::string& intitule,
               int ects, double coefficient);

  std::string code() const;
  std::string intitule() const;
  int ects() const;
  double coefficient() const;

private:
  std::string d_code;
  std::string d_intitule;
  int d_ects;
  double d_coefficient;
};

#endif
