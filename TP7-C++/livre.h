#ifndef LIVRE_H_INCLUDED
#define LIVRE_H_INCLUDED

#include<string>
using namespace std;

class Livre {
private:
    string titre;
    string auteur;
    double prix;

public:
  Livre();
  Livre(string t, string a, double p);
 ~Livre();

  string getTitre()const;
  string getAuteur()const;
  double getPrix()const;

  void setTitre(string t);
  void setAuteur (string a);
  void setPrix (double p);

  void afficher()const;
};
#endif
