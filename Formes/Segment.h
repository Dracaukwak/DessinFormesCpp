//
// Created by MEGACHEESEKEBAB on 18/01/2026.
//

#ifndef DESSINFORMES_SEGMENT_H
#define DESSINFORMES_SEGMENT_H
#include "Forme.h"


class Segment : public Forme
{
private:
    Vecteur a, b;

public:
    /************************************== Constructeurs ==***************************************/
    Segment(const string& couleur, const Vecteur& a, const Vecteur& b) : Forme(couleur), a(a), b(b)
    {
    }

    /************************************== Getteurs Setteurs ==***************************************/

    Vecteur getA() const
    {
        return a;
    }

    Vecteur getB() const
    {
        return b;
    }

    /************************************== Redefinition des opérateurs ==***************************************/
    operator string() const
    {
        ostringstream o;
        o << "Segment : a = " << a << " b = " << b << endl;
        return o.str();
    }

    /************************************== Méthode métier ==***************************************/
    float getAire() const
    {
        return 0;
    }
};

/************************************== l'opérateur << est hérité ==***************************************/
#endif //DESSINFORMES_SEGMENT_H
