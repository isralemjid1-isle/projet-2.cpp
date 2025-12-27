#ifndef CATEGORIE_H
#define CATEGORIE_H

#include <iostream>
#include <vector>
#include "livre.h"
using namespace std;

class categorie {
public:
    char* nom;
    vector<livre> donne;

    categorie();
    categorie(char* n);

    void ajouter(livre l);
    void affichage_tous();
    const char* getnom() { return nom; }
};

#endif
