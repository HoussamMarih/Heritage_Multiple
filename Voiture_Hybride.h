#pragma once
#include "Voiture_Classique.h"
#include "Voiture_Electrique.h"
class Voiture_Hybride :
	public Voiture_Classique, public Voiture_Electrique
{

public:

	Voiture_Hybride(string mat = "", string mar = "", string mod = "", float qte_f = 0, float qte_c = 0);
	virtual void afficher() const;
};

