#pragma once
#include <iostream>
using namespace std;

class Tableau
{
protected:
	float* valeur;
	int taille;
public:
	Tableau(int t);
	Tableau(const Tableau& T);
	Tableau &operator=(const Tableau& t);
	float &operator[](int i);
	void afficher() const;
	void remplir();
	~Tableau();

};

