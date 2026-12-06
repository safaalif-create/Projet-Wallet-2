#pragma once
using namespace std;
#include<iostream>
#include "StandardWallet.h"

class BusinessWallet : public virtual StandardWallet
{
private:
    string nomEntreprise;
    int nbTransactionsPro;

public:
    BusinessWallet(string titulaire, double solde,
        string devise, string nomEntreprise);

    double calculerFrais(double montant) const override;
    void afficherType() const override;

    bool payerFacture(double montant, string fournisseur);

    int getNbTransactionsPro() const;
    string getNomEntreprise() const;

    void afficher() const override;
};


