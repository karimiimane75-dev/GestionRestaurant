#pragma once
#include<iostream>
#include"Employe.h"
class Serveur :
    public Employe
{
private:
    int id;
    int static count;
public:
    Serveur(string n, string p, float s);
    void afficher()const override;

};


