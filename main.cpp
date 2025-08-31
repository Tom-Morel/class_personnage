#include "personnage.h"

int main()
{
    personnage thorgal, gandalf;
    thorgal.initialiser("Thorgal", 100, "epee brillante", 20);
    thorgal.afficher();
    gandalf.initialiser("Gandalf", 120, "hache puissante", 30);
    gandalf.afficher();


    while (thorgal.est_mort() == false && gandalf.est_mort() == false)
    {
        thorgal.attaquer(gandalf);
        if (gandalf.est_mort() == true) break;
        gandalf.attaquer(thorgal);
        if (thorgal.est_mort() == true) break;
        thorgal.afficher();
        gandalf.afficher();
    }

    return 0;
}
