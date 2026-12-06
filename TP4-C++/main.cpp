#include <iostream>
#include <string>

using namespace std;

class Personne {
private:
    string nom;
    int age;
public:
    void initialiser (string n, int a){
    nom= n;
    age= a;
   }

   void afficher ( ) {
    cout << "Nom :" << nom << endl;
    cout << "Age :" << age << "ans" << endl;
   }

   void modifierAge (int nouvelAge) {
   age = nouvelAge;
   }
};

   int main(){
       Personne p1,p2;

       p1.initialiser("Wassila", 20);
       p2.initialiser("Yasmine", 20);

       cout << "Premiere personne :" << endl;
       p1.afficher();

       cout << "Deuxieme personne :" << endl;
       p2.afficher();

       cout << "Apres modification :" << endl;
       p1.modifierAge(19);

       p1.afficher();

    return 0;
}

