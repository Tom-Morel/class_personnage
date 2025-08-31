#include "personnage.h"

void personnage::initialiser (string nom, int vie, string nom_arme, int degats)
{
    m_nom = nom;
    m_vie = vie;
    m_nom_arme = nom_arme;
    m_degats = degats;
}

void personnage::afficher (void)
{
    cout << "-----------------------------------------" << endl;
    cout << m_nom << " a encore " << m_vie << " point de vie" << endl;
    cout << m_nom_arme << " : " << m_degats << "degats "<< endl;
}

void personnage::recevoir_degats (int degats)
{
    m_vie = m_vie - degats;

    if (m_vie <= 0)
    {
        cout << m_nom << " est mort" << endl;
    }
    else
    {
        cout << m_nom << " a perdu " << degats << " point de vie, il lui reste " << m_vie << " points de vie" << endl;

    }
}

void personnage::attaquer (personnage &ennemi)
{
    cout << "-----------------------------------------" << endl;
    cout << m_nom << " attaque " << ennemi.m_nom << endl;
    ennemi.recevoir_degats(m_degats);
}

bool  personnage::est_mort (void){
        return m_vie <= 0;
}
