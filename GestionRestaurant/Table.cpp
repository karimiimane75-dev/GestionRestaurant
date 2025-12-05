#include "Table.h"
#include<iostream>
#include"Serveur.h"
#include"Personne.h"
#include"Employe.h"
using namespace std;
int Table::compteur = 0;
Table::Table(int nbr, Serveur* s, string emp, string type)
	:nbrplace(nbr),serveur(s), emplacement(emp), typeTable(type)
{
	this->numTabl = ++compteur;
	
}

void Table::afficherTable() const
{
	cout << "*** Informations de la table ***" << endl;
	cout << "Numero de table :" << this->numTabl << "||"
		<< "Nombre de places :" << this->nbrplace << "||"
		<< "Emplacement      :" << this->emplacement << "||"
		<< "Type de table    :" << this->typeTable << endl;

	if (this->serveur != nullptr) {
		this->serveur->afficher();
	}
	else {
		cout << "Serveur      : Aucun" << endl;
	}

	cout <<"Occupee          :" << (this->occupee ? "Oui" : "Non") << "||"
		 <<"Reservee         :" << (this->reservee ? "Oui" : "Non") << endl;

	cout << "*********************************" << endl;
}

void Table::occuper()
{
	this->occupee = true;
}

void Table::liberer()
{
	this->occupee = false;
}

void Table::reserver()
{
	this->reservee = true;
}

bool Table::estDisponible() const
{
	if (this->occupee || this->reservee) return false;
	return true;
}

void Table::annulerReservation()
{
	this->reservee = false;
}


Table::~Table()
{
	
}


