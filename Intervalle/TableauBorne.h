#pragma once
#include "Tableau.h"
class TableauBorne :public Tableau
{
	private:
	float borneMin;
	float borneSup;
public:
	TableauBorne(int t, float bMin, float bSup);
	TableauBorne(const TableauBorne& TB);
	float& operator[](int i);
	TableauBorne operator()(int i, float val);
	void afficher() const;
	void remplire();
	~TableauBorne();
};

