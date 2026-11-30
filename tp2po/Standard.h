#pragma once
#include "Wallet.h"
class Standard :
    public Wallet
{

public:
    Standard(string tit = "", double so, string dev = "", string benef);
    virtual void afficherType()const;
    double calculefrais(double montant)const override;
    bool payer(double montant);
    bool payer(double montant, string beneficiaire);
    bool transferer(double montant, Wallet& destination);
    ~Standard();
};