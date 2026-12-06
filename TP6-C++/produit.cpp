#include "produit.h"

Produit::Produit(){
  reference= r;
  designation= d;
  prix= p;
}

Produit::Produit(int r, string d, float p){
  reference= r;
  designation= d;
  prix= p;
}

Produit::Produit(cont Produit &P){
     reference= P.reference;
     designation= P.designation;
     prix= P.prix;
     cout << "Constructeur de copie appele !" << endl;
}

Produit::~Produit(){
      cout << "Destruction du produit: "<< endl;
}

void Produit::saisir(){
    cout <<"Donner la reference: "<<endl;
    cin >> reference;
    cout <<"Donner la designation: "<<endl;
    cin >> designation;
    cout <<"Donner le prix: "<<endl;
    cin >> prix;

}

void Produit::afficher(){
    cout<< "Reference: "<< reference << endl;
    cout<< "Designation: "<< designation << endl;
    cout<< "Prix: "<< prix << endl;
}


