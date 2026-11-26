#include "grille.h"
#include <iostream>
#include <random>

Grille::Grille(std::vector<std::vector<int>> grille, int cases, int cases_vides, int cases_pleines) : 
grille_(grille), cases_(cases), cases_vides_(cases_vides), cases_pleines_(cases_pleines){}

std::vector<std::vector<int>> Grille::get_grille() const{
    return grille_;
}

std::vector<std::vector<int>> Grille::maj_grille(){

}

std::vector<std::vector<int>> Grille::initialisation_grille(){
    std::vector<int> choix = {2, 4};
    for (int i = 0, i < 2, i++){
        int val1 = rand()%4;
        int val2 = rand()%4;

        while (grille_[val1][val2] == 0){
            val1 = rand()%4;
        }
        
        int val3 = rand()%2;
        int valeur = choix[val3];
        grille_[val1][val2] = valeur;
    }
    return grille_;
}

int Grille::get_cases() const{
    return cases_;
}

int Grille::get_cases_vides() const{
    return cases_vides_;
}

int Grille::get_cases_pleines() const{
    return cases_pleines_;
}
