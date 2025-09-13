//
// Created by jorda on 13/09/2025.
//

#ifndef DESSINFORMES_FORME_H
#define DESSINFORMES_FORME_H
#include "../OutilsMath/Vecteur.h"
#include <math.h>
class Forme
{
protected:
    int couleur;

public:

    explicit Forme(const int& couleur) : couleur(couleur)
    {
    }


    const int& getCouleur() const
    {
        return couleur;
    }

    void setCouleur(const int& newCouleur)
    {
        couleur = newCouleur;
    }

    /************************************== Redefinition des opérateurs ==***************************************/
    virtual operator string() const
    {
        ostringstream oss;
        oss << "Forme : couleur = " << couleur << endl;
        return oss.str();
    }

    virtual float getAire() const = 0;
};

inline ostream& operator<<(ostream& o, const Forme& f)
{
    return o << (string)f;
}


#endif //DESSINFORMES_FORME_H
