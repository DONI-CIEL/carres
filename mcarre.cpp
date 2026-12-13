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

	return 0;
}