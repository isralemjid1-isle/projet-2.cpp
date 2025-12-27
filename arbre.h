#ifndef ARBRE_H
#define ARBRE_H

#include <iostream>
#include "noeud.h"
using namespace std;

template <class T>
class arbre {
public:
    noeud<T>* racine;

    arbre() : racine(nullptr) {}

    noeud<T>* get_racine() { return racine; }
    void set_racine(T d) { racine = new noeud<T>(d); }

    void ajouter_enfant(noeud<T>* parent, T a_ajouter) {
        if (!racine) {
            racine = new noeud<T>(a_ajouter);
            return;
        }
        if (!parent) return;

        noeud<T>* nouveau = new noeud<T>(a_ajouter);
        parent->ajouter_noeud(nouveau);
    }

    void afficher_recursif(noeud<T>* courant) {
        if (!courant) return;
        cout << courant->donne.getnom() << endl;
        courant->donne.affichage_tous();
        afficher_recursif(courant->pe);
        afficher_recursif(courant->fs);
    }

    void afficherHierarchie() {
        afficher_recursif(racine);
    }
};

#endif
