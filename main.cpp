#include "Facture.h"

int main() {
    vector<Facture> factures;
    chargerFactures(factures);

    int choix;
    do {
        cout << "\n==== MENU ====\n";
        cout << "1. Ajouter facture\n";
        cout << "2. Afficher factures\n";
        cout << "3. Marquer facture payee\n";
        cout << "4. Sauvegarder\n";
        cout << "5. Quitter\n";
        cout << "Choix: ";
        cin >> choix;

        if (choix == 1) {
            int code, id;
            string nom, prenom, adresse;
            cout << "Code facture: ";
            cin >> code;
            cout << "Client ID : ";
            cin >> id;
            cout << "Client Nom : ";
            cin >> nom;
            cout << "Client Prenom: ";
            cin >> prenom ;
            cout << "Client Adresse: ";
            cin >> adresse;

            Client cl(id, nom, prenom, adresse);
            Facture fa(code, cl);

            int n;
            cout << "Nombre de produits: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                int pid, q;
                float pr;
                string pn;
                cout << "Produit id : ";
                cin >> pid ;
                cout << "Produit nom : ";
                cin >> pn ;
                cout << "Produit prix : ";
                cin >> pr;
                cout << "Produit qte: ";
                cin >> q;
                fa.ajouterProduit(Produit(pid, pn, pr, q));
            }

            factures.push_back(fa);
        }

        else if (choix == 2) {
            for (auto &f : factures)
                f.afficher();
        }

        else if (choix == 3) {
            int code;
            cout << "Code facture: ";
            cin >> code;
            for (auto &f : factures)
                if (f.code == code)
                    f.payee = true;
        }

        else if (choix == 4) {
            sauvegarderFactures(factures);
            cout << "Sauvegarde effectuee ?\n";
        }

    } while (choix != 5);

    sauvegarderFactures(factures);
    return 0;
}
