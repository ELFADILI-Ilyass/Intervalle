#include "Tableau.h"
#include "TableauBorne.h"

Tableau::Tableau(int t)
{
	this->taille = t;
	this->valeur = new float[t];

	if (this->taille > 0)
	{
		
		for (int i = 0; i < this->taille; i++)
		{
			this->valeur[i] = 0;
		}
	}
	else
	{
		this->taille = 0;
		this->valeur = nullptr;

	}
	
}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	if(this->taille<=0)
	{
		this->valeur = nullptr;
	}
	else {
		this->valeur = new float[this->taille];
		for (int i = 0; i < this->taille; i++)
		{
			this->valeur[i] = T.valeur[i];

		}
	}
	cout << "Constructeur de copie appele" << endl;
}

Tableau& Tableau::operator=(const Tableau& t)
{
	if (this != &t) {
		delete[] valeur;
		this->taille = t.taille;
		if (this->taille > 0) {
			this->valeur = new float[this->taille];
			for (int i = 0; i < this->taille; i++)
			{
				this->valeur[i] = t.valeur[i];

			}
		}
		else
		{
			this->valeur = nullptr;
		}
	}
	return *this;
}





float& Tableau::operator[](int i)
{
	if (this->valeur != nullptr && i >= 0 && i < this->taille)
		return this->valeur[i];
	else
	{
		cout << "Erreur d'indice" << endl;
		exit(1);
	}
}



void Tableau::afficher() const
{
	if(this->valeur!= nullptr)
	{
		cout << "[ ";
		for (int i=0 ; i < this->taille; i++) {
			cout << this->valeur[i] << " ";
		}
		cout << " ]" << endl;
	
	}
	else
	{
		cout << "Tableau vide" << endl;
	}
}

void Tableau::remplir()
{
	for (int i=0; i < this->taille; i++) {
		cout << " T[" << i << "]= ";
		cin >> this->valeur[i];
	}
}


Tableau::~Tableau()
{
	cout << "Call for destructor" << endl;
	delete[] this->valeur;
}
