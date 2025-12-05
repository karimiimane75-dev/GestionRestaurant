#pragma once
#include "Employe.h"
#include"Authentifiable.h"
#include"Client.h"
#include<iostream>
class Livreur :
    public Employe, public Client, public Authentifiable
{
private:
    int id;
    int static count;
    string vehicule;
    string code_privee;
public:
    Livreur(string n, string p, float s, string ad, int num_tel, string veh, string code);
    bool  authentifier()const;
    void afficher()const override;


};


