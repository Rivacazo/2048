#ifndef GRILLE_H
#define GRILLE_H
#include <vector>

class Grille{
    protected:
        std::vector<std::vector<int>> grille_;
        int cases_;
        int cases_vides_;
        int cases_pleines_;

    public:
        Grille(std::vector<std::vector<int>> grille={{0,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,0}}, int cases=16, int cases_vides=16, int cases_pleines=0);
        std::vector<std::vector<int>> get_grille() const;
        virtual std::vector<std::vector<int>> maj_grille();
        int get_cases() const;
        int get_cases_vides() const;
        int get_cases_pleines() const;
        std::vector<std::vector<int>> initialisation_grille();
};

#endif