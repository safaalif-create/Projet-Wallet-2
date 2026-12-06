#pragma once
using namespace std;
#include<iostream>
#include "PremiumWallet.h"
#include "BusinessWallet.h"

class PremiumBusinessWallet : public PremiumWallet, public BusinessWallet
{
public:
    PremiumBusinessWallet(string titulaire, double solde,
        string devise, string nomEntreprise);

    double calculerFrais(double montant) const override;
    void afficherType() const override;

    bool payer(double montant) override;
    bool payer(double montant, string beneficiaire) override;

    void afficher() const override;
};

