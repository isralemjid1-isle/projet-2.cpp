#include "categorie.h"

categorie::categorie() : nom(nullptr) {}

categorie::categorie(char* n) : nom(n) {}

void categorie::ajouter(livre l) {
    donne.push_back(l);
}

void categorie::affichage_tous() {
    for (size_t i = 0; i < donne.size(); i++) {
        cout << "Livre " << donne[i].id << ": " << donne[i].titre << ", " << donne[i].auteur << endl;
    }
}
