#include <iostream>
#include "livre.h"

using namespace std;

/*int main()
 livre l1;
    livre l2("La Boite a Merveille", "Antigone", 50);

    l1.setTitre("C++ pour debutants");
    l1.setAuteur("SiLa");
    l1.setPrix(120);

    l1.afficher();
    l2.afficher();

    l2.setPrix(-10);
    cout << "Prix de l2 : " << l2.getPrix() << endl;

    return 0;
} */

//Exercice 3
class Moteur {
private:
  int puissance;
  string carburant;
public:
    moteur(){
    puissance=0
    carburant= "Inconnu";
    cout << "Moteur cree" <<endl;
    }

    ~moteur(); {
    cout << "Moteur detruit" <<endl;
    }

    int getPuissance(){
        return puissance;
    }
    string getCarburant (){
        return carburant;
    }

    void setPuissance(int p){
         if (p>0){
            puissance=p;
         } else {
             cout<< "La puissance doit etre positive" <<endl;
         }
    }
    void setCarburant (string c){
             carburant=c;
    }
};

class voiture {
private:
    string marque;
    Moteur moteur;
public:
    voiture (string m, int p,string c,string c){
          marque=m;
          moteur.setPuissance(p);
          moteur.setCarburant(c);
          cout<< "Voiture cree" <<endl;
    }

    ~Voiture(){
        cout<< "Voiture detruite"<< endl;
    }
    voidafficher(){
        cout<< "Marque:" <<marque<<endl;
        cout<< "Puissance:" << moteur.getPuissance()<<endl;
        cout<< "Carburant:" << moteur.getCarburant()<<endl;
        }
    void changerPuissance (int p){
        mpoteur.setPuissance(p);
    }
};

int main(){
   Voiture v("Peugeot",70,"Diesel");
   cout<< "Premiere voiture:"<< endl;
   v.afficher();
   cout<< "Changement de puissance:" <<endl;
   v.changerPuissance(120);
   v.afficher();
   cout<< "Valeur negatif:" <<endl;
   v.changerPuissance(-50);
   v.afficher();

   return 0;
}
