#include "ComReserver.h"
#include "Commande.h"
#include "Serveur.h"
#include "Table.h"
#include<iostream>
using namespace std;
ComReserver::ComReserver(string s, int t, int c, float r, Table* tab, Client* cli, string d, string h, int nbr, Mode_paiement*mod)
    :Commande(s, t, c, r),table(tab),client(cli),dateReservation(d),heureReservation(h),nbrPersonnes(nbr),mode(mod)
{
   
}

void ComReserver::afficherCommande() const
{
    cout << "===== COMMANDE RESERVEE =====" << endl;
    Commande::afficherCommande();
    cout << "--- Informations Reservation ---" << endl;
    if (this->table != nullptr) {
        this->table->afficherTable();
    }
    if (this->client != nullptr) {
        this->client->afficher();
    }
    cout << "Date de reservation :" << this->dateReservation << endl;
    cout << "Heure de reservation:" << this->heureReservation << endl;
    cout << "Nombre de personnes :" << this->nbrPersonnes << endl;
    cout << "Statut :" << (confirmee ? "Confirmee" : "Non confirmee") << endl;
    cout << "===============================" << endl;
}

void ComReserver::confirmer()
{
    this->confirmee = true;
}

void ComReserver::annuler()
{
    this->confirmee = false;
}

ComReserver::~ComReserver()
{
}


