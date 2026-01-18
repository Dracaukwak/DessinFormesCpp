#include <assert.h>

#include "../Formes/Groupe.h"
#include "../Formes/Segment.h"
//
// Created by MEGACHEESEKEBAB on 18/01/2026.
//
int main()
{
    Groupe groupe;
    Segment* s1 = new Segment("rouge", Vecteur(1, 1), Vecteur(2, 2));
    Segment* s2 = new Segment("bleu", Vecteur(0, 0), Vecteur(2, 2));

    groupe.addForme(s1);
    groupe.addForme(s2);
    cout << groupe;

    assert(groupe.getAire()==0);
    return 0;
}
