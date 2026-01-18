#include <assert.h>

#include "../Formes/Segment.h"
//
// Created by MEGACHEESEKEBAB on 18/01/2026.
//
int main()
{
    Segment s1 = Segment("bleu", Vecteur(1, 1), Vecteur(0, 0));
    int testPasse = 0;
    cout << s1 << endl;
    assert(s1.getA().getX()==1);
    testPasse++;
    assert(s1.getB().getY()==0);
    testPasse++;
    assert(s1.getAire()==0);
    testPasse++;
    cout << "Les test(s) se sont bien deroule(s)" << endl;
    cout << testPasse << " test(s) realise(s)" << endl;
    return 0;
}
