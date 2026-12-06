// E_wallet2.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//


#include <iostream>
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
    {
        StandardWallet w1("Sara", 1000, "DH");
        PremiumWallet w2("Amine", 2000, "DH");

        BusinessWallet* w3 =
            new BusinessWallet("Yassine", 5000, "DH", "TechMaroc");

        PremiumBusinessWallet* w4 =
            new PremiumBusinessWallet("Salma", 10000, "DH", "DigitalPro");


        w1.deposer(200);
        w1.retirer(100);
        w1.payer(150);
        w1.payer(100, "Magasin");

        w2.payer(200);
        w2.payer(100, "Restaurant");
        w2.utiliserCashback();

        w3->payerFacture(300, "Fournisseur A");

        w4->payerFacture(500, "Fournisseur B");
        w4->utiliserCashback();


        w1.transferer(100, w2);


        Wallet* tab[4] = { &w1, &w2, w3, w4 };

        cout << "\n===== AFFICHAGE =====" << endl;

        for (int i = 0; i < 4; i++)
        {
            tab[i]->afficher();
            tab[i]->afficherType();
            cout << "-------------------" << endl;
        }

        cout << "\nNombre de wallets : "
            << Wallet::getNbWallets() << endl;

        delete w3;
        delete w4;
    }
    cout << "appuyer sur entrer pour quitter";
    cin.get();
    return 0;
}


// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
