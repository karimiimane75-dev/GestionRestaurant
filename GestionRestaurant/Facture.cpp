#include "Facture.h"
#include<iostream>
#include"Mode_paiement.h"
#include "Enligne.h"
#include "Carte.h"
using namespace std;

int Facture::count = 0;
Facture::Facture(Mode_paiement* m, Commande* cmd)
{
	this->idFacture = ++count;
	this->md = m;
	this->commande = cmd;
	this->montantTotal = this->calculer_montant();
}
void Facture::afficher()const {
	cout << "===La facteure N° " << this->idFacture << endl;
	cout << "Montant total :" << this->montantTotal << "MAD " << endl;

	cout << "---Details commande---" << endl;
	if (this->commande != nullptr) {
		this->commande->afficherCommande();
	}
	else {
		cout << "Aucune commande ." << endl;
	}
	cout << "---Mode de paiement---" << endl;
	if (this->md != nullptr) {
		this->md->afficher();
	}
	else
	{
		cout << "aucun moyen de paiement." << endl;
	}
	cout << "===================================================" << endl;


}

void Facture::payerF()
{
	if (this->md != nullptr) {
		this->md->payer();
	}
	else
	{
		cout << "Erreur : aucun moyen de paiement defini." << endl;
	}
}

double Facture::calculer_montant()
{
	if (this->commande != nullptr) {
		this->montantTotal = this->commande->calculerPrixTotal();

	}
	else
	{
		this->montantTotal = 0.0;
	}

	return  this->montantTotal;
}