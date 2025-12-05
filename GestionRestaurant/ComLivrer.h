#pragma once
#include "Commande.h"
#include "Livreur.h"
#include "Client.h"
#include "Mode_paiement.h"
#include<iostream>
using namespace std;

    class ComLivrer : public Commande
    {
    private:
        Livreur* liv;
        Client* cli;
        string adresseLivraison;
        double fraisLivraison;
        double distance;
        string heureDepart;
        string heureArrivee;
        bool livree;
  
    public:
        ComLivrer(string, int , int , float ,Livreur* ,Client* ,string ,double, double, string, string);
        void calculerFrais();
        void marquerLivree(); // Marquer la commande comme livrée
        float calculerPrixTotal() const override;
        float calculerTotalAvecReduction() const override;
        void afficherCommande() const override;
        ~ComLivrer();
    };


