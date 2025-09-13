//
// Created by jorda on 10/09/2025.
//

#include <assert.h>

#include "../Formes/Cercle.h"
#include "../Formes/Forme.h"

void testSimpleCercle()
{
    Cercle c = Cercle(Vecteur(1, 2), 5, 30);
    assert(c.getCentreX() == 1 && c.getCentreY() == 2 && c.getRayon() == 5);
    // cout << c.getAire();
    cout << c;


    cout << "Tous les tests de testSimpleCercle sont passes" << endl;
}

int main(int argc, char** argv)
{
    testSimpleCercle();
    return 0;
}
