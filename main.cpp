#include <iostream>
#include "livre.h"
#include "livre.cpp"
#include "categorie.h"
#include "categorie.cpp"
#include "arbre.h"

using namespace std;

int main() {
    arbre<categorie> bib;
    char nom1[] = "racine";
    categorie racine(nom1);
    bib.set_racine(racine);

    char nom2[] = "sous racine";
    categorie sous(nom2);
    bib.ajouter_enfant(bib.get_racine(), sous);

    char titre1[] = "1";
    char auteur1[] = "1";
    bib.get_racine()->pe->donne.ajouter(livre(1, titre1, auteur1));

    bib.afficherHierarchie();

    noeud<categorie>* cat = bib.get_racine()->pe;
    char fichier[100];
    cout << "donner le nom de fichier: ";
    cin >> fichier;

    cat->donne.affichage_tous();
    cat->donne.donne[0].sauvgarder(fichier);

    char titre2[] = "2";
    char auteur2[] = "2";
    char titre3[] = "3";
    char auteur3[] = "3";
    livre l1(2, titre2, auteur2), l2(3, titre3, auteur3);
    l1.charger(fichier);
    cat->donne.ajouter(l1);
    cat->donne.ajouter(l2);

    bib.afficherHierarchie();

    return 0;
}
