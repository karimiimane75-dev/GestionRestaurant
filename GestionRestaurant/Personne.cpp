#include "Personne.h"
#include<iostream>
#include <iostream>
using namespace std;
Personne::Personne(string n, string p)
{
	this->nom = n;
	this->prenom = p;
}

void Personne::afficher() const
{
	cout << "le nom   : " << this->nom << endl;
	cout << "le prenom:" << this->prenom << endl;
}

Personne::~Personne()
{
}


