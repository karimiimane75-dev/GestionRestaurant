#pragma once
#include "Employe.h"
#include<iostream>
class Cuisinier :
    public Employe
{
private:
    int id;
    int static count;
public:
    Cuisinier(string n, string p, float s);
    void afficher()const override;
};

