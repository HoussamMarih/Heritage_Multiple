#include "Voiture_Electrique.h"

Voiture_Electrique::Voiture_Electrique(string mat, string mar, string mod, float qte) :Voiture(mat, mar, mod)
{
	this->qte_charge = qte;
}

void Voiture_Electrique::afficher() const
{
	Voiture::afficher();
	cout << "Quantité charge : " << this->qte_charge << endl;
}

float Voiture_Electrique::calcule_charge() const
{
	return qte_charge;
}
