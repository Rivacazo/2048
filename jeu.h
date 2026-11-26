#ifndef JEU_H
#define JEU_H

#include <string>

class jeu {
private :
  int score;
  int nb_coups;

public :
  int gagne_ou_perdu;
  std::string mouvements;
  Grille::Grille rejouer;
};

#endif // JEU_H
