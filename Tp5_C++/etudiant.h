#ifndef ETUDIANT_H_INCLUDED
#define ETUDIANT_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

class Etudiant {
private:
    string nom;
    int age;
    float note;

public:
    Etudiant();
    Etudiant (string n, int a, float no);

    void afficher();
    void estAdmis();
    void modifierNote(float nouvelleNote);
};
#endif

