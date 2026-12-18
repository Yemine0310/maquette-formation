# Maquette de formation

Projet de Qualité de programmation (L3 MIAGE-INFO) : gestion de la maquette d'une année de formation, en C++17.

## État du projet

- [ ] Partie 1 : modèle et ses tests
  - [x] volumes horaires et UE simples
  - [x] matières
  - [ ] UE composées
  - [ ] UE à choix
  - [ ] semestres et maquette
- [ ] Partie 2 : affichages texte simple et HTML
- [ ] Partie 3 : sauvegarde et lecture dans un flot
- [ ] Partie 4 : programme en mode texte (menu)

## Organisation

- `headers/` : déclarations des classes (`.h`) et doctest
- `sources/` : définitions des classes (`classe.cpp`) et leurs tests (`classeTest.cpp`)

## Compiler et lancer les tests

Avec CMake :

```
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

Ou directement avec g++ :

```
g++ -std=c++17 -Wall -Wextra -Weffc++ -pedantic -Iheaders sources/*.cpp -o lanceTests
./lanceTests
```

Pour ne lancer que les tests d'une classe : `./lanceTests -tc="*[ueSimple]*"`.

## Diagramme de classes

```mermaid
classDiagram
  class ue {
    <<abstract>>
    +code()
    +intitule()
    +ects()
    +coefficient()
    +volume()*
  }
  ue <|-- ueSimple
  ue *-- descriptifUe
  ueSimple *-- volumeHoraire
  matiere *-- volumeHoraire
```

## Conventions

- Noms en français, en bosse de dromadaire ; données membres privées préfixées par `d_`.
- Les tests de `classe.cpp` sont dans `classeTest.cpp`, à côté du code testé.
- Erreur de programmation (pré-condition non respectée) : `assert`.
- Pas d'exception dans les constructeurs.

## Choix d'interprétation du sujet

- Les nombres d'heures sont entiers (alias `heures` dans `headers/volumeHoraire.h`).
- Le code d'une UE est obligatoire.
- Le coefficient d'une matière est positif ou nul.

## Bibliothèque tierce

[doctest](https://github.com/doctest/doctest) 2.4.11 (licence MIT), dans `headers/doctest.h`.
