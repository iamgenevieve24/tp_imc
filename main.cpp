#include <iostream>
using namespace std;

/**************************************************************
* Compléter le code à partir d'ici
***************************************************************/
class Patient {
private:
    double hauteur;
    double masse;
public :
    void init(double m, double h)
    {
        if(m > 0 && h > 0)
        {
            masse = m; hauteur = h;
        }
        else
        {
            masse = 0.0; hauteur = 0.0;
        }
    }
    void afficher () {
        cout << "Patient : " << masse << "kg pour " << hauteur << "m" << endl;
        }
    double poids() const
    {
    return masse;
    }
    double taille() const
    {
        return hauteur;
    }
    double imc () const
    {
        if(hauteur == 0)
        {
            return 0;
        }
        else
        {
            return masse / hauteur * hauteur;
        }
    }
};


/******************************************
* Ne rien modifier apres cette ligne.
*******************************************/

int main()
{
    Patient quidam;
    double poids;
    double taille;
    do{
        cout << "Entrez un poids (kg) et une taille (m) : ";
        cin >> poids >> taille;
        quidam.init (poids, taille);
        quidam.afficher();
        cout << "IMC : " << quidam.imc() << endl;
    } while (poids * taille != 0.0);
    return 0;
}
