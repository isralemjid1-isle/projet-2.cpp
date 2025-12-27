#ifndef NOEUD_H
#define NOEUD_H

template <class T>
class noeud {
public:
    T donne;
    noeud<T>* pe; // premier enfant
    noeud<T>* fs; // frère suivant

    noeud(T d) : donne(d), pe(nullptr), fs(nullptr) {}

    void ajouter_noeud(noeud<T>* a_ajouter) {
        if (pe == nullptr) {
            pe = a_ajouter;
        } else {
            noeud<T>* suivant = pe;
            while (suivant->fs != nullptr) {
                suivant = suivant->fs;
            }
            suivant->fs = a_ajouter;
        }
    }
};

#endif
