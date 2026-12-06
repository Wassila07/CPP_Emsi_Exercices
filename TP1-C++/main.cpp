#include <iostream>

using namespace std;

int main()
Exercice n1:
{
 string Prenom;
 int Age;
 float Taille;

  cout << "Donner moi votre prénom :" << endl;
  cin >> Prenom;

  cout << "Donner moi votre age :" << endl;
  cin >> Age;

  cout << "Donner moi votre taille :" << endl;
  cin >> Taille;

  cout << "Bonjour" <<Prenom<< ",vous avez" <<Age<< "et vous mesurez" <<Taille<< endl;

  Age=Age+10;
  cout << "Dans 10 ans, vous aurez" <<Age<< endl;
}


 Exercice n2:
{
    int A;
    int B;
    int S;
    int D;
    int P;
    float Dr;
    int De;
    int M;

   cout << "Donner moi la valeur de A:" << endl;
   cin >> A;

   do {
   cout << "Donner moi la valeur de B:" << endl;
   cin >> B;
   } while (B==0);

   S=A+B;
   cout << "La somme de A et B est:" <<S<< endl;

   D=A-B;
   cout << "La différence de A et B est:" <<D<< endl;

   P=A*B;
   cout << "Le produit de A et B est:" <<P<< endl;

   Dr=float (A)/B;
   cout << "La division réelle de A et B est:" <<Dr<< endl;

   De=A/B;
   cout << "La division entiére de A et B est:" <<De<< endl;

   M=A%B;
   cout << "Le module de A et B est:" <<M<< endl;
}


Exercice n3:
{

    int i, n, som;
    som=0;

    for(i=0; i<4; i++)
    {
        cout << "Donner un entier :";
        cin >> n;
        som += n;
    }
 cout << "La somme est :" <<  som<< endl;
}


 {
 int i=0, n,som;
 som=0;

 do{
    cout << "Donner un entier :";
    cin >> n;
    som += n;
    i++;
 } while (n<4);

 cout << "La somme est :" <<  som<< endl;
}


{
    int i=0, n,som;
    som=0;

     while (i < 4){
       cout << "Donner un entier :";
       cin >> n;
       som += n;
       i++;
     }

 cout << "La somme est :" <<  som<< endl;
}


Exercice n4:
{
    double notes[5];
    double somme =0;
    int i;
    double moyenne=0;
    double meilleurNote=notes [0];
    int cmpt=0;

    cout << "Saisir les 5 notes:" <<endl;
    for (i=0; i<5; i++){
        cout << "Note" << i+1 <<;
        cin >> notes[i];
    }

    cout << "Les notes saisies sont:";
     for(i=0; i<5; i++){
        cout << notes[i] <<endl;
     }

     somme+=notes[i];
     moyenne=somme/5;
     cout << "La somme des notes est:" << somme << endl;
     cout << "La moyenne des notes est:" << moyenne << endl;

     for(i=0; i<5; i++){
        if (notes[i] > meilleurNote) {
            meilleurNote = notes[i];
        }
     }
     cout << "La meilleur Note est:"<< meilleurNote <<endl;


    for (i=0; i<5; i++){
        if(notes[i] >= 10){
            cmpt ++;
        }
    }
    cout << "Le nombre des notes superieurs a 10:" << cmpt <<endl;
    return 0;
}



