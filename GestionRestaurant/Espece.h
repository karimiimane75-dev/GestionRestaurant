#pragma once
#include<iostream>
#include"Mode_paiement.h"
class Espece :public Mode_paiement
{
public:
	Espece(double m,double t);
	void afficher()const override;
	void payer() const override;
	~Espece() override;
};


