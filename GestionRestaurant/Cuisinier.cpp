#include "Cuisinier.h"
#include"Employe.h"
#include"Personne.h"
#include<iostream>
using namespace std;

int Cuisinier::count = 0;
Cuisinier::Cuisinier(string n, string p, float s) :Employe(n, p, s), Personne(n, p)
{
	this->id = ++count;
}

void Cuisinier::afficher() const
{
	cout << "*****info du cuisinier****** " << endl;
	cout << "Id Cuisinier:" <<this->id <<endl;
	Employe::afficher();
}


