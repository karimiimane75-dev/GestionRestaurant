#pragma once
#include<iostream>
#include"Mode_paiement.h"
#include"Commande.h"
class Facture
{
private:
	static int count;
	int idFacture;
	double montantTotal;
	Commande* commande;//aussi une agregation
	Mode_paiement* md;//une agregation
public:
	Facture(Mode_paiement* m, Commande* cmd);
	void afficher() const;
	double calculer_montant();
	void payerF();


};


