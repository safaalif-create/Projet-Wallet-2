#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, double solde, string devise)
    : StandardWallet(titulaire, solde, devise),
    cashbackCumule(0)
{
}

double PremiumWallet::calculerFrais(double montant) const
{
    return montant * 0.005;
}

void PremiumWallet::afficherType() const
{
    cout << "Type : Premium Wallet" << endl;
}

bool PremiumWallet::payer(double montant)
{
    if (!StandardWallet::payer(montant))
        return false;

    cashbackCumule += montant * 0.01;
    return true;
}

double PremiumWallet::getCashbackCumule() const
{
    return cashbackCumule;
}

bool PremiumWallet::payer(double montant, string beneficiaire)
{
    if (!StandardWallet::payer(montant, beneficiaire))
        return false;

    cashbackCumule += montant * 0.01;
    return true;
}

void PremiumWallet::utiliserCashback()
{
    if (cashbackCumule > 0)
    {
        crediter(cashbackCumule);
        cashbackCumule = 0;

        cout << "Cashback ajoute au solde." << endl;
    }
}

void PremiumWallet::afficher() const
{
    StandardWallet::afficher();
    cout << "Cashback cumule : " << cashbackCumule << endl;
}

