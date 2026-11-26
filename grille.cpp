#include "grille.h"
#include <iostream>
#include <cstdlib>

Grille::Grille(std::vector<std::vector<int>> grille, int cases, int cases_vides, int cases_pleines) : 
grille_(grille), cases_(cases), cases_vides_(cases_vides), cases_pleines_(cases_pleines){}

std::vector<std::vector<int>> Grille::get_grille() const{
    return grille_;
}

std::vector<std::vector<int>> Grille::maj_grille(){

}

std::vector<std::vector<int>> Grille::initialisation_grille(){
    std::vector<int> choix = {2, 4};
    grille_ = {{0,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,0}};

    int val1 = rand()%4;
    int val2 = rand()%4;
    int val3 = rand()%4;
    int val4 = rand()%4;
    

    while (grille_[val1][val2] == 0){
        val1 = rand()%4;
    }
    while (grille_[val3][val4] == 0){
        val3 = rand()%4;
    }
        
    int val5 = rand()%2;
    int val6 = rand()%2;
    int valeur = choix[val5];
    int valeur2 = choix[val6];

    grille_[val1][val2] = valeur;
    grille _[val3][val4] = valeur2;
    return grille_;
}

int Grille::get_cases() const{
    return cases_;
}

int Grille::get_cases_vides() const{
    cases_vides_ = 0;
    for (int i=0, i<4, i++){
        for (int j=0, j<4, j++){
            if (grille_[i][j] == 0){
                cases_vides_+=1;
            }
        }
    }
    return cases_vides_;
}

int Grille::get_cases_pleines() const{
    cases_pleines_ = 0;
    for (int i=0, i<4, i++){
        for (int j=0, j<4, j++){
            if (grille_[i][j] != 0){
                cases_pleines_+=1;
            }
        }
    }
    return cases_pleines_;
}
