#include "Client.h"
#include"Personne.h"
#include<iostream>
using namespace std;

int Client::count = 0;
Client::Client(string n, string p, int num_tel) :Personne(n, p)
{
	this->id = ++count;
	this->Num_telephone = num_tel;
}

void Client::afficher() const
{
	cout << "**** info client ****" << endl;
	cout << "Id client:" << this->id << endl;
	Personne::afficher();
	cout << "le numero de telephone du client est :" << this->Num_telephone << endl;
}

Client::~Client()
{

}


