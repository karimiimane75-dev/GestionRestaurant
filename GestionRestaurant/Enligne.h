#pragma once
#include<iostream>
#include"Mode_paiement.h"
class Enligne :public Mode_paiement
{
private:
	string email;
public:
	Enligne(double m,double t, string emailCompte);
	void afficher()const override;
	void payer() const override;
	~Enligne() override;
};




