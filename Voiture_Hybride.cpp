#include "Voiture_Hybride.h"

Voiture_Hybride::Voiture_Hybride(string mat, string mar, string mod, float qte_f, float qte_c) :Voiture(mat, mar, mod), Voiture_Classique(mat, mar, mod, qte_f), Voiture_Electrique(mat, mar, mod, qte_c)
{
}

void Voiture_Hybride::afficher() const
{
	Voiture::afficher();
	cout << "Quantité fuel : " << qte_fuel << endl;
	cout << "Quantité charge : " << qte_charge << endl;
}