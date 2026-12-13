#include <iostream>
#include "carre.h"

using namespace std;

CCarre::CCarre()
{
    sx = 0;
    sy = 0;
    cote = 10;
}

CCarre::CCarre(int sx1, int sy1, int cote1)
{
    sx = sx1;
    sy = sy1;
    cote = cote1;
}

//Mutateur pour sx
void CCarre::Setsx(int sx1)
{
    sx = sx1;
}

// Mutateur pour sy
void CCarre::Setsy(int sy1)
{
    sy = sy1;
}

//Mutateur pour cote
void CCarre::Setcote(int cote1)
{
    cote = cote1;
}

//Affichage des caractéristiques dans la console
void CCarre::Afficher()
{
    cout << "Carre -> sx : " << sx << " | sy : " << sy << " | cote : " << cote << endl;
}

int CCarre::Getsx()
{
    return sx;
}

int CCarre::Getsy()
{
    return sy;
}

int CCarre::GetCote()
{
    return cote;
}

void CCarre::Deplacer(char direction, int saut)
{
    switch (direction)
    {
    case 'n': // Nord : Y diminue
        sy -= saut;
        break;
    case 's': // Sud : Y augmente
        sy += saut;
        break;
    case 'o': // Ouest : X diminue
        sx -= saut;
        break;
    case 'e': // Est : X augmente
        sx += saut;
        break;
    default:
        cout << "Direction invalide !" << endl;
        break;
    }
}

    void CCarre::Deplacer(int dx, int dy)
    {
        sx += dx;
        sy += dy;
    }
