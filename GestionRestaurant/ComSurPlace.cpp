#include "ComSurPlace.h"
#include "Commande.h"
#include "Client.h"
#include "Table.h"
#include<iostream>
using namespace std;
ComSurPlace::ComSurPlace(string s, int t, int c, float r, Table* tab, int nbr)
	:Commande(s, t, c, r),table(tab),nbrPersonnes(nbr)
{
}

void ComSurPlace::afficherCommande() const
{
    cout << "===== COMMANDE SUR PLACE =====" << endl;
    Commande::afficherCommande();
    cout << "--- Informations sur la table ---" << endl;
    if (this->table != nullptr) {
        this->table->afficherTable();
    }
    cout << "Nombre de personnes :" << this->nbrPersonnes << endl;
    cout << "===============================" << endl;
}

ComSurPlace::~ComSurPlace()
{
}


