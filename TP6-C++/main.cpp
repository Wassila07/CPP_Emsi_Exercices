#include <iostream>
#include "produit.h"

using namespace std;

int main()
{
    Produit P1(777,"Anticerne",230);

    Produit P2(P1);

    cout << "Produit P1"<< endl;
    P1.afficher();

    cout << "Produit P2" << endl;
    P2.afficher();

    cout << "Modification du prix de P2: " << endl;
    P2.saisir();

    cout<< "Apres la modification: " << endl;
    P2.afficher();

    cout << "Produit P1"<< endl;
    P1.afficher();

    cout << "Produit P2"<< endl;
    P2.afficher();

    return 0;
}
