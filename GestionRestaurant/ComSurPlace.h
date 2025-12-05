#pragma once
#include "Commande.h"
#include "Serveur.h"
#include "Table.h"
#include<iostream>
using namespace std;
    class ComSurPlace : public Commande
    { 
    private:
        Table* table;
        int nbrPersonnes;
    public:
        ComSurPlace(string, int, int, float, Table*, int);
        void afficherCommande() const override;
        ~ComSurPlace();
    };


