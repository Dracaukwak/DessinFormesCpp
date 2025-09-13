//
// Created by jorda on 13/09/2025.
//

#include "../ClientTCP/ClientForme.h"
#include "../Formes/Cercle.h"

int main()
{
    Cercle c = Cercle(Vecteur(50, 100), 20, 160);
    Cercle c1 = Cercle(Vecteur(79, 270), 200, 260);
    ClientForme client = ClientForme();

    client.envoyerAuServeur((string)c);
    client.envoyerAuServeur((string)c1);
    return 0;
}
