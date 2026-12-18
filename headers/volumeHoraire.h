#ifndef VOLUMEHORAIRE_H
#define VOLUMEHORAIRE_H

using heures = int;

/** Heures de CI, CM, TD et TP d'un enseignement. */
class volumeHoraire {
public:
  volumeHoraire() = default;
  /** Pré-condition : aucun nombre d'heures n'est négatif. */
  volumeHoraire(heures ci, heures cm, heures td, heures tp);

  heures ci() const;
  heures cm() const;
  heures td() const;
  heures tp() const;

  volumeHoraire& operator+=(const volumeHoraire& autre);

private:
  heures d_ci {0};
  heures d_cm {0};
  heures d_td {0};
  heures d_tp {0};
};

volumeHoraire operator+(const volumeHoraire& gauche, const volumeHoraire& droite);
bool operator==(const volumeHoraire& gauche, const volumeHoraire& droite);

/** Maximum pris séparément pour les CI, les CM, les TD et les TP. */
volumeHoraire maximumParType(const volumeHoraire& gauche, const volumeHoraire& droite);

#endif
