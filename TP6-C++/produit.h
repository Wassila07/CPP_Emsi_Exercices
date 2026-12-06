#ifndef PRODUIT_H_INCLUDED
#define PRODUIT_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

class Produit {
private:
    int reference;
    string designation;
    float prix;

public
    Produit();
    Produit(int r, string d, float p);
    Produit(const Produit &P);
    ~Produit ();
    void saisir();
    void afficher();
};
#endif

