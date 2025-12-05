#include "Employe.h"
#include"Personne.h"
#include<iostream>
using namespace std;
Employe::Employe(string n, string p, float s) :Personne(n, p)
{
	this->salaire = s;
}
void Employe::afficher() const
{
	Personne::afficher();
	cout << "le salaire est : " << this->salaire << endl;

}

Employe::~Employe()
{
}


