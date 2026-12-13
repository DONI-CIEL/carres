#pragma once


// Déclaration de la classe CCarre
class CCarre
{
private:
    int sx;   
    int sy;  
    int cote;

public:

    CCarre();

    CCarre(int sx1, int sy1, int cote1);

    void Setsx(int sx1);

    void Setsy(int sy1);

    void Setcote(int cote1);

    void Afficher();

    int Getsx();

    int Getsy();

    int GetCote();

    void Deplacer(char direction, int saut);

    void Deplacer(int dx, int dy);
};
