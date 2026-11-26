#ifndef JEU_H
#define JEU_H

#include <string>

class jeu {
private :
  int score_;
  int nb_coups_;
  Grille grille_;
  std::string deplacement_ ;

public :
  int gagne_ou_perdu();
  std::string mouvements();
  void rejouer();
  void jouer();
  Jeu()
};

#endif // JEU_H
