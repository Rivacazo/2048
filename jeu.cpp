#include "jeu.h"

Jeu::Jeu(int score, int nb_coups, Grille grille, std::string deplacement){
    score_ = score;
    nb_coups_ = nb_coups;
    grille_ = grille;
}

int Jeu::gagne_ou_perdu (Grille grille){
    int p=0;
    int q=0;
    for (int i=0, i<4, i++){
        for (int j=0, j<4, j++){
            if (grille[i][j]==2048){
                p=1;
            }
            if (grille[i][j]==0){
                q=1;
            }
        }
    }
    if (p==1){
        std::cout << "VOUS AVEZ GAGNÉ !!!!!!!!" << endl;
        return 1;
    }
    else if (q==0){
        std::cout << "perdu :(" << endl;
        Jeu::rejouer(grille);
        return 2;
    }
    else {
        return 0;
    }
}

std::string Jeu::deplacement (){
    std::string deplacement;
    std::cout << "choisissez une direction : z = haut, q = gauche, d = droite et s = bas" << endl;
    std::cin >> deplacement;
    if (deplacement == "z"){
        return "h";
    }
    if (deplacement == "q"){
        return"g";
    }
    if (deplacement == "s"){
        return "b";
    }
    if (deplacement == "d"){
        return "d";
    }
    return deplacement;
}

void Jeu::rejouer (Grille grille){
    std::string choix;
    std::cout << "voulez-vous rejouer ? oui/non >" << endl;
    std::cin >> choix;
    if (choix == oui){
        grille.initialisation_grille();
    }
}

void Jeu::jouer (Grille grille){
    while (Jeu::gagne_ou_perdu(grille) == 0){
        Jeu::deplacement();
    }
    int a = Jeu::gagne_ou_perdu(grille);
    if (a==1){
        std::cout << "VOUS AVEZ GAGNÉ !!!!!!!!" << endl;
    }
    if (a==2){
        std::cout << "perdu :(" << endl;
    }
}
