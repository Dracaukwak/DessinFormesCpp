//
// Created by jorda on 13/09/2025.
//

#ifndef DESSINFORMES_FORME_H
#define DESSINFORMES_FORME_H
#include "../OutilsMath/Vecteur.h"
#include <math.h>
#include <string>
class Forme
{
protected:
    string couleur;

public:

    explicit Forme(const string& couleur) : couleur(couleur)
    {
    }


    const string& getCouleur() const
    {
        return couleur;
    }

    void setCouleur(const string& newCouleur)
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
    /************************************== Méthode métier ==***************************************/
    virtual float getAire() const = 0;
};

inline ostream& operator<<(ostream& o, const Forme& f)
{
    return o << (string)f;
}


#endif //DESSINFORMES_FORME_H
