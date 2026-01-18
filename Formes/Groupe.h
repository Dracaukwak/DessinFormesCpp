//
// Created by MEGACHEESEKEBAB on 18/01/2026.
//

#ifndef DESSINFORMES_GROUPE_H
#define DESSINFORMES_GROUPE_H
#include <vector>

#include "Forme.h"


class Groupe : public Forme
{
private:
    vector<Forme*> formes;

public:
    Groupe(const string& couleur = "noir") : Forme(couleur)
    {
    }

    void addForme(Forme* f)
    {
        formes.push_back(f);
    }

    const Forme& operator[](const int& i) const
    {
        if (i < 0 || i > formes.size())
        {
            cerr << "Indice invalide" << endl;
            exit(1);
        }
        return *formes[i];
    }

    operator string() const
    {
        ostringstream o;
        o << "Groupe [ " << endl;
        for (int i = 0; i < formes.size(); i++)
        {
            o << *formes[i] << endl;
        }
        o << " ]";
        return o.str();
    }

    /************************************== Méthode métier ==***************************************/
    float getAire() const
    {
        float aire = 0;
        for (int i = 0; i < formes.size(); i++)
        {
            aire += formes[i]->getAire();
        }
        return aire;
    }
};


#endif //DESSINFORMES_GROUPE_H
