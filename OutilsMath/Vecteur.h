//
// Created by jorda on 10/09/2025.
//

#ifndef DESSINFORMES_VECTEUR_H
#define DESSINFORMES_VECTEUR_H
#include <string>
#include <iostream>
#include <sstream>
using namespace std;

class Vecteur
{
private:
    int x, y;

public:
    /************************************== Constructeurs ==***************************************/
    explicit Vecteur(const int& x = 0, const int& y = 0)
    {
        this->x = x;
        this->y = y;
    }

    /************************************== Getteurs Setteurs ==***************************************/
    int getX() const
    {
        return x;
    }

    int getY() const
    {
        return y;
    }

    void setX(const int& newX)
    {
        x = newX;
    }

    void setY(const int& newY)
    {
        y = newY;
    }

    /************************************== Redéfition Des opérateurs ==***************************************/

    operator string() const
    {
        ostringstream oss;
        oss << "x = " << x << " y = " << y << endl;
        return oss.str();
    }

    Vecteur operator+(const Vecteur& v) const
    {
        // Vecteur res;
        // res.x = x + v.x;
        // res.y = y + v.y;
        return Vecteur(x + v.x, y + v.y);
    }
};

inline ostream& operator<<(ostream& o, const Vecteur& v)
{
    return o << (string)v;
}
#endif //DESSINFORMES_VECTEUR_H
