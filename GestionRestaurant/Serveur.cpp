#include "Serveur.h"
#include"Employe.h"
#include<iostream>
#include"Personne.h"

int Serveur::count = 0;
Serveur::Serveur(string n, string p, float s) :Employe(n, p, s), Personne(n, p)
{
	this->id = ++count;
}

void Serveur::afficher() const
{
	cout << "*****info de serveur****" << endl;
	cout << "Id Serveur:" << this->id << endl;
	Employe::afficher();
}


