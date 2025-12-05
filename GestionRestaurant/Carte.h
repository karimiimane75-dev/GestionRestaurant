#pragma once
#include<iostream>
#include"Mode_paiement.h"
class Carte :public Mode_paiement
{
private:
	string numeroCarte;
public:
	Carte(double m,double t, string num);
	void afficher()const override;
	void payer() const override;
	~Carte() override;
};

