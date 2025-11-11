#pragma once
#include "Vehicule.h"
class Voiture : public Vehicule
{
public:
	Voiture(string mat = "", string mar = "", string mod = "");
	virtual void afficher() const;
};

