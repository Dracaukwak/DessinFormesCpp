//
// Created by jorda on 10/09/2025.
//

#include <assert.h>

#include "../Formes/Cercle.h"
#include "../Formes/Forme.h"

void testSimpleCercle()
{
    Cercle c = Cercle("rouge",Vecteur(1, 2), 5);
    int testPasse = 0;
    assert(c.getCentreX() == 1 && c.getCentreY() == 2 && c.getRayon() == 5);
     testPasse++;
    cout << c.getAire();
    cout << c;

    cout << "Les test(s) se sont bien deroule(s)" << endl;
    cout << testPasse << " test(s) realise(s)" << endl;
}

int main(int argc, char** argv)
{
    testSimpleCercle();
    return 0;
}
