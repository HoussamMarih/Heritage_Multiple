#include "Voiture.h"

Voiture::Voiture(string mat, string mar, string mod) :Vehicule(mat, mar, mod)
{
}

void Voiture::afficher() const
{
	cout << "Matricule : " << matricule << endl;
	cout << "Marque : " << marque << endl;
	cout << "Modele : " << modele << endl;
}