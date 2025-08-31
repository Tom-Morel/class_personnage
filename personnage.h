#ifndef MAIN_H
#define MAIN_H

#include <iostream>
#include <string>
using namespace std;

class personnage
{
private:
    string m_nom;
    int m_vie;
    string m_nom_arme;
    int m_degats;

public:
    void initialiser (string nom, int vie, string nom_arme, int degats);

    void afficher (void);

    void recevoir_degats (int degats);

    void attaquer (personnage &ennemi);

    bool est_mort (void);

};

#endif // MAIN_H
