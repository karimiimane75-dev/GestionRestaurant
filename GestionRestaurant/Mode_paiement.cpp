#include "Mode_paiement.h"
#include<iostream>
Mode_paiement::Mode_paiement(double m,double t)
{
	this->montant = m;
	this->total = t;
}
void Mode_paiement::afficher()const {

	cout << "Montant donne: " << montant << " DH" << endl;
	cout << "Total a payer: " << total << " DH" << endl;
}
void Mode_paiement::modifier(double m)
{
	this->montant = m;
}

Mode_paiement::~Mode_paiement()
{
}


