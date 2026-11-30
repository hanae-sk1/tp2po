#include "Standard.h"

Standard::Standard(string tit, double so, string dev, string benef) :
	Wallet(tit, so, dev)

{
} 

void Standard::afficherType() const
{
	cout << " Le type de Wallet est : StandardWallet " << endl;
}

double Standard::calculefrais(double montant) const
{
	return montant * 0.02;
}

bool Standard::payer(double montant)
{
	double f = calculefrais(montant);
	if (this->solde < montant || solde < 0)
		return false;

	this->solde -= montant + f;
	return true;
}

bool Standard::payer(double montant, string beneficiaire)
{
	return payer(montant);
}

bool Standard::transferer(double montant, Wallet& destination)
{
	double f = calculefrais(montant);
	if (this->solde < montant || solde < 0)
		return false;
	this->solde -= montant + f;
	return true;
}

Standard::~Standard()
{

}