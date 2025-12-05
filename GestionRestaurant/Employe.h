#pragma once
#include "Personne.h"
#include<iostream>
class Employe :
    virtual public Personne
{
private:
    float salaire;
public:
    Employe(string n, string p, float s);
    void afficher()const override;
    virtual ~Employe();
};



