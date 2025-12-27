#include "livre.h"

void livre::sauvgarder(const char* fichier) {
    ofstream f(fichier, ios::app);
    if (f) {
        f << id << " " << titre << " " << auteur << endl;
        f.close();
    }
}

void livre::charger(const char* fichier) {
    ifstream f(fichier);
    if (f) {
        f >> id >> titre >> auteur;
        f.close();
    }
}
