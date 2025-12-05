#pragma once
#include "Personne.h"
#include<iostream>
class Client :
    virtual public Personne
{
private:
    int id;
    int static count;
protected:
    int Num_telephone;
public:
    Client(string n, string p, int num_tel);
    void afficher()const override;
    virtual ~Client();
};


