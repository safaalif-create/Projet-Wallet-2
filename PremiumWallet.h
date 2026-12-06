#pragma once
#include "StandardWallet.h"

class PremiumWallet : public virtual StandardWallet
{
private:
    double cashbackCumule;

public:
    PremiumWallet(string titulaire, double solde, string devise);

    double calculerFrais(double montant) const override;
    void afficherType() const override;

    bool payer(double montant) override;
    bool payer(double montant, string beneficiaire) override;
    double getCashbackCumule() const;

    void utiliserCashback();

    void afficher() const override;
};


