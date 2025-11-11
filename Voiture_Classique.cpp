#include "Voiture_Classique.h"

Voiture_Classique::Voiture_Classique(string mat, string mar, string mod, float qte) :Voiture(mat, mar, mod)
{
	this->qte_fuel = qte;
}

void Voiture_Classique::afficher() const
{
	Voiture::afficher();
	cout << "Quantité fuel : " << this->qte_fuel << endl;
}

float Voiture_Classique::calcule_Fuel() const
{
	return qte_fuel;
}