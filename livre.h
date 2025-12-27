#ifndef LIVRE_H
#define LIVRE_H

#include <iostream>
#include <fstream>
using namespace std;

class livre {
public:
    int id;
    char* titre;
    char* auteur;

    livre() : id(0), titre(nullptr), auteur(nullptr) {}
    livre(int i, char* t, char* a) : id(i), titre(t), auteur(a) {}

    void sauvgarder(const char* fichier);
    void charger(const char* fichier);
};

#endif

