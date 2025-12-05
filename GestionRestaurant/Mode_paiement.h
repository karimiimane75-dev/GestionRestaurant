#pragma once
#include<iostream>
using namespace std;
class Mode_paiement
{
protected:
	double montant; // Montant donné par le client
	double total;   // Montant total à payer
public:
	Mode_paiement(double= 0.0, double= 0.0);
	virtual void afficher()const; // Afficher les infos du paiement
	void modifier(double m); // Modifier le montant
	virtual void payer() const = 0;//method abstraite
	virtual ~Mode_paiement();

};



