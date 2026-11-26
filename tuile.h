#ifndef TUILE_H
#define TUILE_H
#include <string>

class Tuile{

    private : 
        Grille grille_;
        Jeu jeu_;

    public : 
        void deplacer(int emplacement, char dir); //methode qui prend l'emplacement d'une tuile et la bouge selon la direction indiquee par dir
        void additioner(int tuile);
        Tuile(Grille grille, Jeu jeu);
};

#endif