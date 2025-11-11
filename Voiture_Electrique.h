#pragma once
#include "Voiture.h"
class Voiture_Electrique :
    public virtual Voiture
{
protected:
    float qte_charge;
public:
    Voiture_Electrique(string mat = "", string mar = "", string mod = "", float qte = 0);
    virtual void afficher() const;
    float calcule_charge() const;
};

