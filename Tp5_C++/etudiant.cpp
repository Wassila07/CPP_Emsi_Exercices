#include "etudiant.h"

Etudiant :: Etudiant(){
    nom="Inconnu";
    age=0;
    note=0;
    cout<<"Constructeur par défaut appele" << endl;

    Etudiant :: Etudiant (string n,int a, float no){
        nom=n;
        age=a;
        note=no;
        cout <<"Constructeur avec paramétres appele" << endl;
    }

    void Etudiant :: afficher(){
        cout << "Nom: " <<nom<<endl;
        cout << "Age: " <<age<<endl;
        cout << "Note: "<<note<<endl;
    }

    void Etudiant:: estafficher(){
        if (note>=10){
            cout << "Admis"<<endl;
        }
        else{
            cout << "Non admis" <<endl;
        }
    }

    void Etudiant::modifierNote(float nouvellenote){
        if(nouvelleNote>=0 && nouvelleNote <= 20){
        note=nouvelleNote;
        cout << "Note modifiee avec succes" <<endl;
        }
        else{
        cout << "Note invalide" <<endl;
        }
    }

}
