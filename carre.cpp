#include <iostream>
#include "carre.h"

using namespace std;

// Question 2 : Mutateur pour sx
void CCarre::Setsx(int sx1)
{
    sx = sx1;
}

// Question 2 : Mutateur pour sy
void CCarre::Setsy(int sy1)
{
    sy = sy1;
}

// Question 2 : Mutateur pour cote
void CCarre::Setcote(int cote1)
{
    cote = cote1;
}

// Question 2 : Affichage des caractéristiques dans la console
void CCarre::Afficher()
{
    cout << "Carre -> sx : " << sx << " | sy : " << sy << " | cote : " << cote << endl;
}
