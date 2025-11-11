#include <iostream>
#include "Voiture.h"
#include "Voiture_Classique.h"
#include "Voiture_Electrique.h"
#include "Voiture_Hybride.h"

int main()
{
    Voiture_Classique v1("1", "Dacia", "2020", 23);
    Voiture_Electrique v2("2", "Tesla", "2022", 324);
    v1.afficher();
    v2.afficher();
    Voiture_Hybride v3("3", "Renault", "2025", 34, 123.2);
    v3.afficher();
}
