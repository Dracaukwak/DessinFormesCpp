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
    int testPasses = 0;
    assert(v.getX() == 1 && v.getY() == 9);
    testPasses++;
    assert(res.getX() == 2 && res.getY() == 10);
    testPasses++;
    cout << v << endl;
    cout << res << endl;
    cout << "Les test(s) se sont bien deroule(s)" << endl;
    cout << testPasses << " test(s) realise(s)" << endl;
}

int main()
{
    testSimpleVecteur();
    return 0;
}
