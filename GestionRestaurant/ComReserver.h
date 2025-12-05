#pragma once
#include "Commande.h"
#include "Mode_paiement.h"
#include "Client.h"
#include "Table.h"
#include<iostream>
using namespace std;
    class ComReserver :public Commande
    {
    private:
        Table* table;
        Client* client;
        string dateReservation;   // Date de la réservation
        string heureReservation;  // Heure de la réservation
        int nbrPersonnes;           // Nombre de personnes
        bool confirmee; // Statut de confirmation
        Mode_paiement* mode;

    public:
        ComReserver(string, int, int, float, Table*, Client*, string, string, int, Mode_paiement*);
        void afficherCommande() const override;
        // Confirmer la réservation
        void confirmer() ;
        // Annuler la réservation
        void annuler();
        ~ComReserver();
    };



