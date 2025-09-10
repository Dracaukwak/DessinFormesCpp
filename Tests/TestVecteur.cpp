//
// Created by jorda on 10/09/2025.
//

#include <assert.h>

#include "../OutilsMath/Vecteur.h"

void testSimpleVecteur()
{
    Vecteur v = Vecteur(1, 9);
    Vecteur v2 = Vecteur(1, 1);
    Vecteur res = v + v2;

    assert(v.getX() == 1 && v.getY() == 9);
    assert(res.getX() == 2 && res.getY() == 10);
    // cout << v;
    // cout << res;
    cout << "Tous les tests de testSimpleVecteur sont passes" << endl;
}

int main()
{
    testSimpleVecteur();
    return 0;
}
