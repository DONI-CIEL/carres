// commit #1
#include <iostream>
#include "carre.h"

using namespace std;

int main() {
	
    CCarre c1;
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);
    c1.Afficher();

    cout << "Verification Getters -> sx=" << c1.Getsx()
        << ", sy=" << c1.Getsy()
        << ", cote=" << c1.GetCote() << endl;

    c1.Deplacer('s', 15); 
    c1.Deplacer('e', 5);  
    c1.Afficher();

    c1.Deplacer(-5, 10);  
    c1.Afficher();

	cout << "\n--- Tableau de 4 carrés ---" << endl;
    CCarre tab[4];
    for (int i = 0; i < 4; i++) 
    {
        tab[i].Setsx(i * 10);
        tab[i].Setsy(i * 20);
        tab[i].Setcote(30 + i * 5);
        tab[i].Afficher();
    }

	cout << "\n--- Constructeur parametre ---" << endl;
    CCarre c2(5, 10, 15);
    c2.Afficher();   

	cout << "\n--- Allocation dynamique ---" << endl;
    CCarre* cDyn = new CCarre(25, 35, 60);
	cDyn->Afficher();
	cDyn->Deplacer('n', 10);
    cDyn->Afficher();
    delete cDyn;

	return 0;
}