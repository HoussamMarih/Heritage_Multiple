#pragma once
#include "Voiture.h"
class Voiture_Classique :
    public virtual Voiture
{
protected:
    float qte_fuel;
public:
    Voiture_Classique(string mat = "", string mar = "", string mod = "", float qte = 0);
    virtual void afficher() const;
    float calcule_Fuel() const;
};

