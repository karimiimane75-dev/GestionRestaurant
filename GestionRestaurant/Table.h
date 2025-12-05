#pragma once
#include<iostream>
#include"Serveur.h"
#include"Personne.h"
#include"Employe.h"
using namespace std;
class Table
{
private:
	static int compteur;
	int numTabl;
	int nbrplace;
	bool occupee;
	bool reservee;
	Serveur* serveur;
	string emplacement;// “Terrasse”, “Salle principale”, “Balcon”, etc.
	string typeTable;//“VIP”, “Standard”, “Famille”, “Couple”.

public:
	Table(int ,Serveur*,string,string);
	void afficherTable() const;
	void occuper();
	void liberer();
	void reserver();
	bool estDisponible() const;//renvoie simplement si la table peut être utilisée (non occupée et non réservée).
	void annulerReservation();
	~Table();

};


