#include "Espece.h"

Espece::Espece(double m, double t) :Mode_paiement(m,t)
{
}
void Espece::afficher() const
{
	cout << "== Paiement en Espece ==" << endl;
	Mode_paiement::afficher();
}
void Espece::payer() const
{
    if (montant < total)
    {
        cout << "Montant insuffisant ! Il manque " << (total - montant) << " DH." << endl;
    }
    else
    {
        double monnaie = montant - total;
        cout << "Paiement accepte. Monnaie a rendre: " << monnaie << " DH." << endl;
    }
}

Espece::~Espece()
{
}



