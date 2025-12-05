#include "Plat.h"
#include<iostream>
using namespace std;

int Plat::compteur = 0;
Plat::Plat(string n, double p, int q, double s, string c)
	:nom(n),prixBase(p),quantite(q),supplement(s),categorie(c)
{
	this->idPlat = ++compteur;
	
}

void Plat::afficherPlat() const
{
	cout <<"**** Information sur le plat ****" << endl;
	cout <<"Id        :" << this->idPlat << "||"
		<< "Nom       :" << this->nom << "||"
		<< "Prix base :" << this->prixBase << "DH ||"
		<< "Supplement:" << this->supplement << "DH ||"
		<< "Quantite  :" << this->quantite << "||"
		<< "Categorie :" << this->categorie << "||"
		<< "Prix total:" << this->calculerPrixPlat() << "DH" << endl;
}

double Plat::calculerPrixPlat() const
{
	 return this->quantite * (this->prixBase + this->supplement);
}

bool Plat::PlatPeutEtreCommande() const
{
	return this->disponible;
}

void Plat::rendreDisponible()
{
	this->disponible = true;
}

void Plat::rendreIndisponible()
{
	this->disponible = false;
}

Plat::~Plat()
{
}


