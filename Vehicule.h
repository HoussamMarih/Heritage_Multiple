#pragma once
#include <iostream>
using namespace std;
class Vehicule
{
protected:
	string matricule;
	string marque;
	string modele;
public:
	Vehicule(string mat = "", string mar = "", string mod = "");
	virtual void afficher() const = 0;
};

