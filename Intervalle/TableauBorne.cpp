#include "TableauBorne.h"
#include "Tableau.h"

TableauBorne::TableauBorne(int t, float bMin, float bSup) :Tableau(t), borneMin(bMin), borneSup(bSup)
{


}

TableauBorne::TableauBorne(const TableauBorne& TB) :Tableau(TB)
{ 
		this->borneMin = TB.borneMin;
		this->borneSup = TB.borneSup;
		this->taille = TB.taille;
		if (this->taille > 0) {
			this->valeur = new float[this->taille];
			for (int i = 0; i < this->taille; i++)
			{
				this->valeur[i] = TB.valeur[i];
			}
		}
		else
		{
			this->valeur = nullptr;
		}

}

float& TableauBorne::operator[](int i)
{
	if(i>=0 && i<this->taille)
	return this->valeur[i];
	else
	{
		exit(-1);
	}
}

TableauBorne TableauBorne::operator()(int i, float val)
{
	if (val>=this->borneMin && val<= this->borneSup)
	{
		this->valeur[i] = val;
	}
	return *this;
}

void TableauBorne::afficher() const
{
	cout << "TableauBorne [borneMin=" << borneMin << ", borneSup=" << borneSup << ", valeurs= ";
	Tableau::afficher();

	// for (int i = 0; i < this->taille; i++)
	//{
		//cout << this->valeur[i];
	//	if (i < this->taille - 1)
			//cout << ", ";
	//}
	//cout << "}]" << endl; 
	
}

void TableauBorne::remplire()
{
	for (int i = 0; i < this->taille; i++)
	{
		float val;
		cout << "Entrez la valeur " << i << " : ";
		cin >> val;
		if (val >= this->borneMin && val <= this->borneSup)
		{
			this->valeur[i] = val;
		}
		else
		{
			cout << "Valeur hors des bornes [" << this->borneMin << ", " << this->borneSup << "]. Veuillez ressaisir." << endl;
		}
	}
}

TableauBorne::~TableauBorne()
{
	cout << "Call for destructor 'Tableauborne'" << endl;

}