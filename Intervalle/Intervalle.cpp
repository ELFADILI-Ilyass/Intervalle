
#include "Tableau.h"
#include "TableauBorne.h"
#include <iostream>

int main() {
    
	Tableau T1(5);
	cout << "Tableau T1: \n" ;
	T1.remplir();
	cout << "Affichage de T1: \t";
	T1.afficher();
	Tableau T2 = T1;
	cout << "Tableau T2 (copie de T1): \n";
	T2.afficher();
	Tableau T3(3);
	cout << "Tableau T3: \n";
	T3.remplir();
	cout << "Affichage de T3: \t";
	T3.afficher();
	cout << "Tableau T3=T1: \n";
	T3 = T1;
	T3.afficher();

	TableauBorne TB1(4,0, 20);
	cout << "TableauBorne TB1: \n";
	TB1.remplire();
	cout << "Affichage de TB1: \t";
	TB1.afficher();
	TableauBorne TB2(TB1);
	cout << "TableauBorne TB2 (copie de TB1): \n";
	TB2.afficher();
	//Modification d une valeur dans les bornes
	TB2(2, 15);
	cout << "Modification de TB2(2,15): \n";
	TB2.afficher();
	//Modification d une valeur hors des bornes
	TB2(3, 25);
	cout << "Modification de TB2(3,25): \n";
	TB2.afficher();

  
    return 0;
}

