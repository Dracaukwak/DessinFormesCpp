//
// Created by jorda on 10/09/2025.
//

#ifndef DESSINFORMES_CERCLE_H
#define DESSINFORMES_CERCLE_H


#include "Forme.h"


class Cercle : public Forme
{
private:
    Vecteur centre;
    float rayon;

public:
    /************************************== Constructeurs ==***************************************/
    explicit Cercle(const Vecteur& centre, const float& rayon, const int& couleur) : Forme(couleur)
    {
        this->centre = centre;
        this->rayon = rayon;
    }

    /************************************== Getteurs Setteurs ==***************************************/

    Vecteur getCentre() const
    {
        return centre;
    }

    int getCentreX() const
    {
        return centre.getX();
    }

    int getCentreY() const
    {
        return centre.getY();
    }

    float getRayon() const
    {
        return rayon;
    }

    void setCentre(const Vecteur& newCentre)
    {
        centre = newCentre;
    }

    void setRayon(const float& newRayon)
    {
        rayon = newRayon;
    }

    /************************************== Redefinition des opérateurs ==***************************************/

    operator string() const
    {
        ostringstream oss;
        oss << "Cercle, centre : " << centre << "Rayon : " << rayon << " Couleur : " << couleur << endl;
        return oss.str();
    }

    /************************************== Methodes métier ==***************************************/

    float getAire() const
    {
        return rayon * rayon * M_PI;
    }
};


#endif //DESSINFORMES_CERCLE_H
