#include <iostream>

using namespace std;

int main()
{
    struct Rat
    {
        int num;
        int deno;
    };

    void saisir(Rat r)
    {
        cout << "Saisir le numerateur :" << r.num <<endl;
        cin >> r.num;

        cout << "Saisir le denomirateur :" << r.deno <<endl;
        cin >> r.deno;


    }
    void afficher (Rat r)
    {
        cout << "Le rationnel est:" << r.num "/" << r.deno <<endl;
    }

    double
}
