#include <iostream>
#include <livre.h>

Livre::Livre(){
  titre = "Inconnu";
  auteur = "Inconnu";
  prix = 0;
  cout<< "Constructeur par defaut: Livre cree"<<endl;
}

Livre::Livre(string t, sting a, double p){
    titre = t;
    auteur = a;
    prix = 0;
    cout<< "Constructeur avec parametre: livre"<<titre<< "cree" <<endl;
}

Livre::~Livre() {
    cout<< "Destructeur: livre"<<titre<<"detruit"<<endl;
}

string Livre::getTitre() const { return titre;}
string Livre::getAuteur() const { return auteur;}
string Livre::getPrix() const { return prix;}

void Livre::setTitre(string t) { titre=t;}
void Livre::setAuteur (string a) { auteur=a;}
void Livre::setPrix (double p) {
    if (p>=0)
        prix=p;
    else
        cout<< "Erreur: le prix ne peut pas etre negatif" <<endl
}
void Livre::afficher() const{
      cout<< "Titre:" << getTitre()
      << "Auteur:" << getAuteur()
      << "Prix:" << getPrix() <<endl;
}
