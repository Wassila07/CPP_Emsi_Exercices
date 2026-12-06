#include <iostream>
#include "etudiant.h"

using namespace std;
int main() {
    Etudiant e1;

    Etudiant e2("Sila",19,20);

    Etudiant e3("Anas",20,18);

    cout<<"Etudiant 1: "<< endl;
    e1.afficher();
    e1.estAdmis();

    cout<<"Etudiant 2: "<< endl;
    e2.afficher();
    e2.estAdmis();

    cout<<"Etudiant 3: "<< endl;
    e3.afficher();
    e3.estAdmis();

    cout<<"Modification de la note de etudiant 2"<<endl;

    e2.modifierNote(25);
    e2.modifierNote(14).

    cout <<"La nouvelle note de etudiant 2"<<endl;
    e2.afficher();
    return 0;
}
