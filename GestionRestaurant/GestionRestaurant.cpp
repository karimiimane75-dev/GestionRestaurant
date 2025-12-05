// GestionRestaurant.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Restaurant.h"
#include "Serveur.h"
#include "Livreur.h"
#include "Cuisinier.h"
#include "Client.h"
#include "Table.h"
#include "Plat.h"
#include "Menu.h"
#include "Commande.h"
#include "ComSurPlace.h"
#include "ComReserver.h"
#include "ComLivrer.h"
#include "Facture.h"
#include "Espece.h"
#include "Carte.h"
#include "Enligne.h"
using namespace std;

int main() {

    Restaurant rest("<3~IMANE&MERYEM~<3", "Boulevard Hassan II, centre-ville", "05-26-33-38-10");

    //  pour stocker les objets créés par l'utilisateur
    Plat* plats[10];
    Menu* menus[10];
    Serveur* serveurs[10];
    Livreur* livreurs[10];
    Cuisinier* cuisiniers[10];
    Client* clients[10];
    Table* tables[10];
    Commande* commandes[10];
    Facture* factures[10];

    int nbPlats = 0;
    int nbMenus = 0;
    int nbServeurs = 0;
    int nbLivreurs = 0;
    int nbCuisiniers = 0;
    int nbClients = 0;
    int nbTables = 0;
    int nbCommandes = 0;
    int nbFactures = 0;

    int choix = -1;
    int sousChoix = -1;

    while (choix != 0) {
        cout << endl << "========== GESTION DU RESTAURANT ==========" << endl;
        cout << "1. Gestion des plats" << endl;
        cout << "2. Gestion des menus" << endl;
        cout << "3. Gestion des employes" << endl;
        cout << "4. Gestion des clients" << endl;
        cout << "5. Gestion des tables" << endl;
        cout << "6. Gestion des commandes" << endl;
        cout << "7. Gestion des factures" << endl;
        cout << "8. Afficher le restaurant" << endl;
        cout << "0. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        // ========== 1. GESTION DES PLATS ==========
        if (choix == 1) {
            cout << endl << "--- Gestion des plats ---" << endl;
            cout << "1. Ajouter un plat" << endl;
            cout << "2. Afficher tous les plats" << endl;
            cout << "3. Gestion d'un plat specifique" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbPlats < 10) {
                    string nom, categorie;
                    double prixBase, supplement;
                    int quantite;

                    cout << "Nom du plat: ";
                    cin >> nom;
                    cout << "Categorie (Entree/Plat_principal/Dessert): ";
                    cin >> categorie;
                    cout << "Prix de base: ";
                    cin >> prixBase;
                    cout << "Quantite disponible: ";
                    cin >> quantite;
                    cout << "Supplement: ";
                    cin >> supplement;

                    plats[nbPlats] = new Plat(nom, prixBase, quantite, supplement, categorie);
                    nbPlats++;
                    cout << "Plat ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de plats atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbPlats == 0) {
                    cout << "Aucun plat disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES PLATS ===" << endl;
                    for (int i = 0; i < nbPlats; i++) {
                        cout << i + 1 << ". ";
                        plats[i]->afficherPlat();
                    }
                }
            }
            else if (sousChoix == 3) {
                if (nbPlats == 0) {
                    cout << "Aucun plat disponible" << endl;
                }
                else {
                    int platIndex;
                    cout << "Choisir un plat (1-" << nbPlats << "): ";
                    cin >> platIndex;

                    if (platIndex >= 1 && platIndex <= nbPlats) {
                        Plat* p = plats[platIndex - 1];

                        cout << endl << "--- Operations sur le plat ---" << endl;
                        cout << "1. Afficher details" << endl;
                        cout << "2. Calculer prix" << endl;
                        cout << "3. Rendre disponible" << endl;
                        cout << "4. Rendre indisponible" << endl;
                        cout << "5. Verifier disponibilite" << endl;
                        cout << "Votre choix: ";
                        int op;
                        cin >> op;

                        if (op == 1) p->afficherPlat();
                        else if (op == 2) cout << "Prix: " << p->calculerPrixPlat() << " DH" << endl;
                        else if (op == 3) { p->rendreDisponible(); cout << "Plat rendu disponible" << endl; }
                        else if (op == 4) { p->rendreIndisponible(); cout << "Plat rendu indisponible" << endl; }
                        else if (op == 5) {
                            bool dispo = p->PlatPeutEtreCommande();
                            cout << "Plat " << (dispo ? "peut" : "ne peut pas") << " etre commande" << endl;
                        }
                    }
                }
            }
        }

        // ========== 2. GESTION DES MENUS ==========
        else if (choix == 2) {
            cout << endl << "--- Gestion des menus ---" << endl;
            cout << "1. Ajouter un menu" << endl;
            cout << "2. Afficher tous les menus" << endl;
            cout << "3. Gestion d'un menu specifique" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbMenus < 10) {
                    string nom, description;
                    int capacite;

                    cout << "Nom du menu: ";
                    cin >> nom;
                    cout << "Description: ";
                    cin >> description;
                    cout << "Capacite: ";
                    cin >> capacite;

                    menus[nbMenus] = new Menu(nom, description, capacite);

                    // Ajouter des plats au menu
                    if (nbPlats > 0) {
                        string ajouter;
                        do {
                            cout << endl << "Plats disponibles:" << endl;
                            for (int i = 0; i < nbPlats; i++) {
                                cout << i + 1 << ". ";
                                plats[i]->afficherPlat();
                            }

                            int platChoix;
                            cout << "Choisir un plat a ajouter : ";
                            cin >> platChoix;

                            if (platChoix >= 1 && platChoix <= nbPlats) {
                                menus[nbMenus]->ajouterPlat(plats[platChoix - 1]);
                                cout << "Plat ajoute au menu" << endl;
                            }

                            if (platChoix != 0) {
                                cout << "Ajouter un autre plat? (oui/non):";
                                cin >> ajouter;
                            }
                            else {
                                ajouter = "non";
                            }
                        } while (ajouter == "oui");
                    }

                    nbMenus++;
                    cout << "Menu ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de menus atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbMenus == 0) {
                    cout << "Aucun menu disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES MENUS ===" << endl;
                    for (int i = 0; i < nbMenus; i++) {
                        cout << i + 1 << ". ";
                        menus[i]->afficherMenu();
                        cout << "Prix: " << menus[i]->calculerPrixMenu() << " DH" << endl;
                    }
                }
            }
            else if (sousChoix == 3) {
                if (nbMenus == 0) {
                    cout << "Aucun menu disponible" << endl;
                }
                else {
                    int menuIndex;
                    cout << "Choisir un menu (1-" << nbMenus << "): ";
                    cin >> menuIndex;

                    if (menuIndex >= 1 && menuIndex <= nbMenus) {
                        Menu* m = menus[menuIndex - 1];

                        cout << endl << "--- Operations sur le menu ---" << endl;
                        cout << "1. Afficher details" << endl;
                        cout << "2. Calculer prix" << endl;
                        cout << "3. Activer" << endl;
                        cout << "4. Desactiver" << endl;
                        cout << "5. Verifier disponibilite" << endl;
                        cout << "6. Ajouter un plat" << endl;
                        cout << "Votre choix: ";
                        int op;
                        cin >> op;

                        if (op == 1) m->afficherMenu();
                        else if (op == 2) cout << "Prix: " << m->calculerPrixMenu() << " DH" << endl;
                        else if (op == 3) { m->activer(); cout << "Menu active" << endl; }
                        else if (op == 4) { m->desactiver(); cout << "Menu desactive" << endl; }
                        else if (op == 5) {
                            bool dispo = m->MenuPeutEtreCommande();
                            cout << "Menu " << (dispo ? "peut" : "ne peut pas") << " etre commande" << endl;
                        }
                        else if (op == 6) {
                            if (nbPlats > 0) {
                                cout << "Plats disponibles:" << endl;
                                for (int i = 0; i < nbPlats; i++) {
                                    cout << i + 1 << ". ";
                                    plats[i]->afficherPlat();
                                }
                                int platChoix;
                                cout << "Choisir un plat: ";
                                cin >> platChoix;
                                if (platChoix >= 1 && platChoix <= nbPlats) {
                                    m->ajouterPlat(plats[platChoix - 1]);
                                    cout << "Plat ajoute" << endl;
                                }
                            }
                            else {
                                cout << "Aucun plat disponible" << endl;
                            }
                        }
                    }
                    else
                    {
                        cout << "Erreur : numéro de menu invalide !" << endl;
                    }
                }
            }
        }

        // ========== 3. GESTION DES EMPLOYES ==========
        else if (choix == 3) {
            cout << endl << "--- Gestion des employes ---" << endl;
            cout << "1. Ajouter un serveur" << endl;
            cout << "2. Ajouter un livreur" << endl;
            cout << "3. Ajouter un cuisinier" << endl;
            cout << "4. Afficher tous les employes" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbServeurs < 10) {
                    string nom, prenom;
                    float salaire;

                    cout << "Nom: ";
                    cin >> nom;
                    cout << "Prenom: ";
                    cin >> prenom;
                    cout << "Salaire: ";
                    cin >> salaire;

                    serveurs[nbServeurs] = new Serveur(nom, prenom, salaire);
                    rest.ajouter_employee(serveurs[nbServeurs]);
                    nbServeurs++;
                    cout << "Serveur ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de serveurs atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbLivreurs < 10) {
                    string nom, prenom, vehicule, code, adresse;
                    float salaire;
                    int telephone;

                    cout << "Nom: ";
                    cin >> nom;
                    cout << "Prenom: ";
                    cin >> prenom;
                    cout << "Salaire: ";
                    cin >> salaire;
                    cout << "Adresse: ";
                    cin >> adresse;
                    cout << "Telephone: ";
                    cin >> telephone;
                    cout << "Vehicule: ";
                    cin >> vehicule;
                    cout << "Code: ";
                    cin >> code;

                    livreurs[nbLivreurs] = new Livreur(nom, prenom, salaire, adresse, telephone, vehicule, code);
                    rest.ajouter_employee(livreurs[nbLivreurs]);
                    nbLivreurs++;
                    cout << "Livreur ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de livreurs atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 3) {
                if (nbCuisiniers < 10) {
                    string nom, prenom;
                    float salaire;

                    cout << "Nom: ";
                    cin >> nom;
                    cout << "Prenom: ";
                    cin >> prenom;
                    cout << "Salaire: ";
                    cin >> salaire;

                    cuisiniers[nbCuisiniers] = new Cuisinier(nom, prenom, salaire);
                    rest.ajouter_employee(cuisiniers[nbCuisiniers]);
                    nbCuisiniers++;
                    cout << "Cuisinier ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de cuisiniers atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 4) {
                cout << "=== SERVEURS ===" << endl;
                for (int i = 0; i < nbServeurs; i++) {
                    cout << i + 1 << ". ";
                    serveurs[i]->afficher();
                }

                cout << endl << "=== LIVREURS ===" << endl;
                for (int i = 0; i < nbLivreurs; i++) {
                    cout << i + 1 << ". ";
                    livreurs[i]->afficher();
                }

                cout << endl << "=== CUISINIERS ===" << endl;
                for (int i = 0; i < nbCuisiniers; i++) {
                    cout << i + 1 << ". ";
                    cuisiniers[i]->afficher();
                }
            }
        }

        // ========== 4. GESTION DES CLIENTS ==========
        else if (choix == 4) {
            cout << endl << "--- Gestion des clients ---" << endl;
            cout << "1. Ajouter un client" << endl;
            cout << "2. Afficher tous les clients" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbClients < 10) {
                    string nom, prenom;
                    int telephone;

                    cout << "Nom: ";
                    cin >> nom;
                    cout << "Prenom: ";
                    cin >> prenom;
                    cout << "Telephone: ";
                    cin >> telephone;

                    clients[nbClients] = new Client(nom, prenom, telephone);
                    rest.ajouter_Client(clients[nbClients]);
                    nbClients++;
                    cout << "Client ajoute avec succes!" << endl;
                }
                else {
                    cout << "Limite de clients atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbClients == 0) {
                    cout << "Aucun client disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES CLIENTS ===" << endl;
                    for (int i = 0; i < nbClients; i++) {
                        cout << i + 1 << ". ";
                        clients[i]->afficher();
                    }
                }
            }
        }

        // ========== 5. GESTION DES TABLES ==========
        else if (choix == 5) {
            cout << endl << "--- Gestion des tables ---" << endl;
            cout << "1. Ajouter une table" << endl;
            cout << "2. Afficher toutes les tables" << endl;
            cout << "3. Gestion d'une table specifique" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbTables < 10) {
                    if (nbServeurs == 0) {
                        cout << "Ajoutez d'abord un serveur!" << endl;
                    }
                    else {
                        int nbrplace;
                        string emplacement, typeTable;

                        cout << "Nombre de places: ";
                        cin >> nbrplace;
                        cout << "Emplacement: ";
                        cin >> emplacement;
                        cout << "Type (VIP/Standard/Famille/Couple): ";
                        cin >> typeTable;

                        // Utiliser le premier serveur disponible
                        tables[nbTables] = new Table(nbrplace, serveurs[0], emplacement, typeTable);
                        rest.ajouter_table(tables[nbTables]);
                        nbTables++;
                        cout << "Table ajoutee avec succes!" << endl;
                    }
                }
                else {
                    cout << "Limite de tables atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbTables == 0) {
                    cout << "Aucune table disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES TABLES ===" << endl;
                    for (int i = 0; i < nbTables; i++) {
                        cout << i + 1 << ". ";
                        tables[i]->afficherTable();
                    }
                }
            }
            else if (sousChoix == 3) {
                if (nbTables == 0) {
                    cout << "Aucune table disponible" << endl;
                }
                else {
                    int tableIndex;
                    cout << "Choisir une table (1-" << nbTables << "): ";
                    cin >> tableIndex;

                    if (tableIndex >= 1 && tableIndex <= nbTables) {
                        Table* t = tables[tableIndex - 1];

                        cout << endl << "--- Operations sur la table ---" << endl;
                        cout << "1. Afficher details" << endl;
                        cout << "2. Occuper" << endl;
                        cout << "3. Liberer" << endl;
                        cout << "4. Reserver" << endl;
                        cout << "5. Annuler reservation" << endl;
                        cout << "6. Verifier disponibilite" << endl;
                        cout << "Votre choix: ";
                        int op;
                        cin >> op;

                        if (op == 1) t->afficherTable();
                        else if (op == 2) { t->occuper(); cout << "Table occupee" << endl; }
                        else if (op == 3) { t->liberer(); cout << "Table liberee" << endl; }
                        else if (op == 4) { t->reserver(); cout << "Table reservee" << endl; }
                        else if (op == 5) { t->annulerReservation(); cout << "Reservation annulee" << endl; }
                        else if (op == 6) {
                            bool dispo = t->estDisponible();
                            cout << "Table " << (dispo ? "disponible" : "non disponible") << endl;
                        }
                    }
                    else
                    {
                        cout << "Erreur : numéro de table invalide !" << endl;
                    }

                }
            }
        }

        // ========== 6. GESTION DES COMMANDES ==========
        else if (choix == 6) {
            cout << endl << "--- Gestion des commandes ---" << endl;
            cout << "1. Creer commande sur place" << endl;
            cout << "2. Creer commande a livrer" << endl;
            cout << "3. Creer commande reservee" << endl;
            cout << "4. Afficher toutes les commandes" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbTables == 0 || nbPlats == 0) {
                    cout << "Tables ou plats manquants" << endl;
                }
                else if (nbCommandes < 10) {
                    // Choix table seulement ,le serveur est déjà dans la table
                    cout << "Tables disponibles:" << endl;
                    for (int i = 0; i < nbTables; i++) {
                        cout << i + 1 << ". ";
                        tables[i]->afficherTable();
                    }
                    int tableIndex;
                    cout << "Choisir une table (1-" << nbTables << "): ";
                    cin >> tableIndex;

                    int nbrPersonnes;
                    cout << "Nombre de personnes: ";
                    cin >> nbrPersonnes;

                    if (tableIndex >= 1 && tableIndex <= nbTables) {
                        ComSurPlace* cmd = new ComSurPlace("En_preparation", 10, 10, 0.0, tables[tableIndex - 1], nbrPersonnes);

                        // Ajouter plats
                        string ajouter;
                        do {
                            cout << "Plats disponibles:" << endl;
                            for (int i = 0; i < nbPlats; i++) {
                                cout << i + 1 << ". ";
                                plats[i]->afficherPlat();
                            }

                            int platIndex;
                            cout << "Choisir un plat : ";
                            cin >> platIndex;

                            if (platIndex >= 1 && platIndex <= nbPlats) {
                                cmd->ajouterPlatC(plats[platIndex - 1]);
                                cout << "Plat ajoute" << endl;
                            }

                            if (platIndex != 0) {
                                cout << "Ajouter un autre plat? (oui/non): ";
                                cin >> ajouter;
                            }
                            else {
                                ajouter = "non";
                            }
                        } while (ajouter == "oui" );

                        // Ajouter menus
                        if (nbMenus > 0) {
                            cout << "Ajouter un menu? (oui/non): ";
                            cin >> ajouter;
                            if (ajouter == "oui" ) {
                                cout << "Menus disponibles:" << endl;
                                for (int i = 0; i < nbMenus; i++) {
                                    cout << i + 1 << ". ";
                                    menus[i]->afficherMenu();
                                }
                                int menuIndex;
                                cout << "Choisir un menu: ";
                                cin >> menuIndex;
                                if (menuIndex >= 1 && menuIndex <= nbMenus) {
                                    cmd->ajouterMenu(menus[menuIndex - 1]);
                                }
                            }
                        }

                        commandes[nbCommandes] = cmd;
                        rest.ajouter_Commande(cmd);
                        nbCommandes++;

                        cout << "Commande sur place creee avec succes!" << endl;
                        cout << "Prix total: " << cmd->calculerPrixTotal() << " DH" << endl;
                    }
                }
                else {
                    cout << "Limite de commandes atteinte (10 max)" << endl;
                }
            }
            // Commande à livrer
            else if (sousChoix == 2) {
                if (nbLivreurs == 0 || nbClients == 0 || nbPlats == 0) {
                    cout << "Livreurs, clients ou plats manquants!" << endl;
                }
                else if (nbCommandes < 10) {
                    // Choix livreur
                    cout << "Livreurs disponibles:" << endl;
                    for (int i = 0; i < nbLivreurs; i++) {
                        cout << i + 1 << ". ";
                        livreurs[i]->afficher();
                    }
                    int livreurIndex;
                    cout << "Choisir un livreur (1-" << nbLivreurs << "): ";
                    cin >> livreurIndex;

                    // Choix client
                    cout << "Clients disponibles:" << endl;
                    for (int i = 0; i < nbClients; i++) {
                        cout << i + 1 << ". ";
                        clients[i]->afficher();
                    }
                    int clientIndex;
                    cout << "Choisir un client (1-" << nbClients << "): ";
                    cin >> clientIndex;

                    string adresse;
                    double distance;
                    string heureDepart, heureArrivee;

                    cout << "Adresse de livraison: ";
                    cin >> adresse;
                    cout << "Distance (km): ";
                    cin >> distance;
                    cout << "Heure de depart: ";
                    cin >> heureDepart;
                    cout << "Heure d'arrivee: ";
                    cin >> heureArrivee;

                    if (livreurIndex >= 1 && livreurIndex <= nbLivreurs && clientIndex >= 1 && clientIndex <= nbClients) {
                        ComLivrer* cmd = new ComLivrer("En_preparation", 10, 10, 0.0, livreurs[livreurIndex - 1], clients[clientIndex - 1], adresse, 5.0, distance, heureDepart, heureArrivee);
                        // Ajouter plats 
                        string ajouter;
                        do {
                            cout << "Plats disponibles:" << endl;
                            for (int i = 0; i < nbPlats; i++) {
                                cout << i + 1 << ". ";
                                plats[i]->afficherPlat();
                            }

                            int platIndex;
                            cout << "Choisir un plat : ";
                            cin >> platIndex;

                            if (platIndex >= 1 && platIndex <= nbPlats) {
                                cmd->ajouterPlatC(plats[platIndex - 1]);
                                cout << "Plat ajoute" << endl;
                            }

                            if (platIndex != 0) {
                                cout << "Ajouter un autre plat? (oui/non): ";
                                cin >> ajouter;
                            }
                            else {
                                ajouter = "non";
                            }
                        } while (ajouter == "oui" );
                        // Ajouter menus
                        if (nbMenus > 0) {
                            cout << "Ajouter un menu? (oui/non): ";
                            cin >> ajouter;
                            if (ajouter == "oui" ) {
                                cout << "Menus disponibles:" << endl;
                                for (int i = 0; i < nbMenus; i++) {
                                    cout << i + 1 << ". ";
                                    menus[i]->afficherMenu();
                                }
                                int menuIndex;
                                cout << "Choisir un menu: ";
                                cin >> menuIndex;
                                if (menuIndex >= 1 && menuIndex <= nbMenus) {
                                    cmd->ajouterMenu(menus[menuIndex - 1]);
                                }
                            }
                        }

                        commandes[nbCommandes] = cmd;
                        rest.ajouter_Commande(cmd);
                        nbCommandes++;

                        cmd->calculerFrais();
                        cout << "Commande a livrer creee avec succes!" << endl;
                        cout << "Prix total: " << cmd->calculerPrixTotal() << " DH" << endl;
                    }
                }
            }
            // Commande réservée
            else if (sousChoix == 3) {
                if (nbTables == 0 || nbClients == 0 || nbPlats == 0) {
                    cout << "Tables, clients ou plats manquants!" << endl;
                }
                else if (nbCommandes < 10) {
                    // Choix table
                    cout << "Tables disponibles:" << endl;
                    for (int i = 0; i < nbTables; i++) {
                        cout << i + 1 << ". ";
                        tables[i]->afficherTable();
                    }
                    int tableIndex;
                    cout << "Choisir une table (1-" << nbTables << "): ";
                    cin >> tableIndex;

                    // Choix client
                    cout << "Clients disponibles:" << endl;
                    for (int i = 0; i < nbClients; i++) {
                        cout << i + 1 << ". ";
                        clients[i]->afficher();
                    }
                    int clientIndex;
                    cout << "Choisir un client (1-" << nbClients << "): ";
                    cin >> clientIndex;

                    string dateReservation, heureReservation;
                    cout << "Date de reservation (JJ/MM/AAAA): ";
                    cin >> dateReservation;
                    cout << "Heure de reservation (HH:MM): ";
                    cin >> heureReservation;

                    // Choix du mode de paiement pour la réservation
                    cout << endl << "--- Mode de paiement pour la reservation ---" << endl;
                    cout << "1. Espece" << endl;
                    cout << "2. Carte bancaire" << endl;
                    cout << "3. Paiement en ligne" << endl;
                    cout << "Votre choix: ";
                    int modePaiement;
                    cin >> modePaiement;

                    Mode_paiement* mode = nullptr;

                    if (modePaiement == 1) {
                        // Paiement en espèces
                        double montantClient;
                        double totalAPayer;
                        cout << "Montant donne par le client pour la reservation: ";
                        cin >> montantClient;
                        cout << "Montant total a payer pour la reservation: ";
                        cin >> totalAPayer;
                        mode = new Espece(montantClient, totalAPayer);
                    }
                    else if (modePaiement == 2) {
                        // Paiement par carte
                        string numCarte;
                        double montantClient;
                        double totalAPayer;
                        cout << "Numero de carte: ";
                        cin >> numCarte;
                        cout << "Montant donne par le client pour la reservation: ";
                        cin >> montantClient;
                        cout << "Montant total a payer pour la reservation: ";
                        cin >> totalAPayer;
                        mode = new Carte(montantClient, totalAPayer, numCarte);
                    }
                    else if (modePaiement == 3) {
                        // Paiement en ligne
                        string email;
                        double montantClient;
                        double totalAPayer;
                        cout << "Email: ";
                        cin >> email;
                        cout << "Montant donne par le client pour la reservation: ";
                        cin >> montantClient;
                        cout << "Montant total a payer pour la reservation: ";
                        cin >> totalAPayer;
                        mode = new Enligne(montantClient, totalAPayer, email);
                    }
                    else {
                        cout << "Mode de paiement invalide!" << endl;
                        continue;
                    }

                    // Pour le dernier paramètre (int), je suppose que c'est un acompte
                    int acompte = 0;
                    cout << "Montant d'acompte (0 si aucun): ";
                    cin >> acompte;

                    if (tableIndex >= 1 && tableIndex <= nbTables && clientIndex >= 1 && clientIndex <= nbClients) {
                        ComReserver* cmd = new ComReserver("En_preparation", 10, 10, 0.0, tables[tableIndex - 1], clients[clientIndex - 1], dateReservation, heureReservation, acompte, mode);
                        // Ajouter plats
                        string ajouter;
                        do {
                            cout << "Plats disponibles:" << endl;
                            for (int i = 0; i < nbPlats; i++) {
                                cout << i + 1 << ". ";
                                plats[i]->afficherPlat();
                            }

                            int platIndex;
                            cout << "Choisir un plat : ";
                            cin >> platIndex;

                            if (platIndex >= 1 && platIndex <= nbPlats) {
                                cmd->ajouterPlatC(plats[platIndex - 1]);
                                cout << "Plat ajoute" << endl;
                            }

                            if (platIndex != 0) {
                                cout << "Ajouter un autre plat? (oui/non): ";
                                cin >> ajouter;
                            }
                            else {
                                ajouter = "non";
                            }
                        } while (ajouter == "oui" );

                        // Ajouter menus
                        if (nbMenus > 0) {
                            cout << "Ajouter un menu? (oui/non): ";
                            cin >> ajouter;
                            if (ajouter == "oui") {
                                cout << "Menus disponibles:" << endl;
                                for (int i = 0; i < nbMenus; i++) {
                                    cout << i + 1 << ". ";
                                    menus[i]->afficherMenu();
                                }
                                int menuIndex;
                                cout << "Choisir un menu: ";
                                cin >> menuIndex;
                                if (menuIndex >= 1 && menuIndex <= nbMenus) {
                                    cmd->ajouterMenu(menus[menuIndex - 1]);
                                }
                            }
                        }

                        commandes[nbCommandes] = cmd;
                        rest.ajouter_Commande(cmd);
                        nbCommandes++;

                        cout << "Commande reservee creee avec succes!" << endl;
                        cout << "Date: " << dateReservation << " a " << heureReservation << endl;
                        cout << "Acompte: " << acompte << " DH" << endl;
                        cout << "Prix total: " << cmd->calculerPrixTotal() << " DH" << endl;
                    }
                }
                else {
                    cout << "Limite de commandes atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 4) {
                if (nbCommandes == 0) {
                    cout << "Aucune commande disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES COMMANDES ===" << endl;
                    for (int i = 0; i < nbCommandes; i++) {
                        cout << "Commande " << i + 1 << ":" << endl;
                        commandes[i]->afficherCommande();
                        cout << "Prix total: " << commandes[i]->calculerPrixTotal() << " DH" << endl;
                        cout << "------------------------" << endl;
                    }
                }
            }
        }

        // ========== 7. GESTION DES FACTURES ==========
        else if (choix == 7) {
            cout << endl << "--- Gestion des factures ---" << endl;
            cout << "1. Creer une facture pour une commande" << endl;
            cout << "2. Afficher toutes les factures" << endl;
            cout << "3. Payer une facture" << endl;
            cout << "4. Afficher details d'une facture" << endl;
            cout << "0. Retour" << endl;
            cout << "Votre choix : ";
            cin >> sousChoix;

            if (sousChoix == 1) {
                if (nbCommandes == 0) {
                    cout << "Aucune commande disponible pour creer une facture!" << endl;
                }
                else if (nbFactures < 10) {
                    // Afficher les commandes disponibles
                    cout << "Commandes disponibles:" << endl;
                    for (int i = 0; i < nbCommandes; i++) {
                        cout << i + 1 << ". Commande " << (i + 1) << " - Prix: "
                            << commandes[i]->calculerPrixTotal() << " DH" << endl;
                    }

                    int cmdIndex;
                    cout << "Choisir une commande (1-" << nbCommandes << "): ";
                    cin >> cmdIndex;

                    if (cmdIndex >= 1 && cmdIndex <= nbCommandes) {
                        // Choix du mode de paiement
                        cout << endl << "--- Selection du mode de paiement ---" << endl;
                        cout << "1. Espece" << endl;
                        cout << "2. Carte bancaire" << endl;
                        cout << "3. Paiement en ligne" << endl;
                        cout << "Votre choix: ";
                        int modePaiement;
                        cin >> modePaiement;

                        Mode_paiement* mode = nullptr;

                        if (modePaiement == 1) {
                            // Paiement en espèces
                            double montantClient;
                            double totalAPayer;
                            cout << "Montant donne par le client pour la reservation: ";
                            cin >> montantClient;
                            cout << "Montant total a payer pour la reservation: ";
                            cin >> totalAPayer;
                            mode = new Espece(montantClient, totalAPayer);
                        }
                        else if (modePaiement == 2) {
                            // Paiement par carte
                            string numCarte;
                            double montantClient;
                            double totalAPayer;
                            cout << "Numero de carte: ";
                            cin >> numCarte;
                            cout << "Montant donne par le client pour la reservation: ";
                            cin >> montantClient;
                            cout << "Montant total a payer pour la reservation: ";
                            cin >> totalAPayer;
                            mode = new Carte(montantClient, totalAPayer, numCarte);
                        }
                        else if (modePaiement == 3) {
                            // Paiement en ligne
                            string email;
                            double montantClient;
                            double totalAPayer;
                            cout << "Email: ";
                            cin >> email;
                            cout << "Montant donne par le client pour la reservation: ";
                            cin >> montantClient;
                            cout << "Montant total a payer pour la reservation: ";
                            cin >> totalAPayer;
                            mode = new Enligne(montantClient, totalAPayer, email);
                        }
                        else {
                            cout << "Mode de paiement invalide!" << endl;
                            continue;
                        }

                        // Créer la facture
                        factures[nbFactures] = new Facture(mode, commandes[cmdIndex - 1]);
                        nbFactures++;

                        cout << "Facture creee avec succes!" << endl;
                        cout << "Montant total: " << factures[nbFactures - 1]->calculer_montant() << " DH" << endl;
                    }
                }
                else {
                    cout << "Limite de factures atteinte (10 max)" << endl;
                }
            }
            else if (sousChoix == 2) {
                if (nbFactures == 0) {
                    cout << "Aucune facture disponible" << endl;
                }
                else {
                    cout << "=== LISTE DES FACTURES ===" << endl;
                    for (int i = 0; i < nbFactures; i++) {
                        cout << "Facture " << (i + 1) << " - Montant: "
                            << factures[i]->calculer_montant() << " DH" << endl;
                    }
                }
            }
            else if (sousChoix == 3) {
                if (nbFactures == 0) {
                    cout << "Aucune facture disponible" << endl;
                }
                else {
                    cout << "Factures disponibles:" << endl;
                    for (int i = 0; i < nbFactures; i++) {
                        cout << i + 1 << ". Facture " << (i + 1)
                            << " - Montant: " << factures[i]->calculer_montant() << " DH" << endl;
                    }

                    int factureIndex;
                    cout << "Choisir une facture a payer (1-" << nbFactures << "): ";
                    cin >> factureIndex;

                    if (factureIndex >= 1 && factureIndex <= nbFactures) {
                        cout << "Paiement en cours..." << endl;
                        factures[factureIndex - 1]->payerF();
                        cout << "Facture payee avec succes!" << endl;
                    }
                }
            }
            else if (sousChoix == 4) {
                if (nbFactures == 0) {
                    cout << "Aucune facture disponible" << endl;
                }
                else {
                    cout << "Factures disponibles:" << endl;
                    for (int i = 0; i < nbFactures; i++) {
                        cout << i + 1 << ". Facture " << (i + 1)
                            << " - Montant: " << factures[i]->calculer_montant() << " DH" << endl;
                    }

                    int factureIndex;
                    cout << "Choisir une facture (1-" << nbFactures << "): ";
                    cin >> factureIndex;

                    if (factureIndex >= 1 && factureIndex <= nbFactures) {
                        cout << endl;
                        factures[factureIndex - 1]->afficher();
                    }
                }
            }
        }
        // ========== 8. AFFICHER RESTAURANT ==========
        else if (choix == 8) {
            rest.afficher_Restaurant();

            // Afficher les comptes
            cout << endl << "=== STATISTIQUES ===" << endl;
            cout << "Plats: " << nbPlats << endl;
            cout << "Menus: " << nbMenus << endl;
            cout << "Serveurs: " << nbServeurs << endl;
            cout << "Livreurs: " << nbLivreurs << endl;
            cout << "Cuisiniers: " << nbCuisiniers << endl;
            cout << "Clients: " << nbClients << endl;
            cout << "Tables: " << nbTables << endl;
            cout << "Commandes: " << nbCommandes << endl;
        }
    }

    cout << endl << "Merci d'avoir utilise le systeme." << endl;

    // Nettoyage mémoire
    for (int i = 0; i < nbPlats; i++) delete plats[i];
    for (int i = 0; i < nbMenus; i++) delete menus[i];
    for (int i = 0; i < nbServeurs; i++) delete serveurs[i];
    for (int i = 0; i < nbLivreurs; i++) delete livreurs[i];
    for (int i = 0; i < nbCuisiniers; i++) delete cuisiniers[i];
    for (int i = 0; i < nbClients; i++) delete clients[i];
    for (int i = 0; i < nbTables; i++) delete tables[i];
    // Les commandes sont gérées par le restaurant

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file