//
// Created by jorda on 13/09/2025.
//

#ifndef DESSINFORMES_CLIENTFORME_H
#define DESSINFORMES_CLIENTFORME_H
#include <winsock2.h>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

class ClientForme
{
public:
    ClientForme()
    {
    }

    void envoyerAuServeur(string message)
    {
        int r;
        WSADATA wsaData; // structure contenant les données de la librairie winsock à initialiser
        r = WSAStartup(MAKEWORD(2, 0), &wsaData);
        // MAKEWORD(2,0) sert à indiquer la version de la librairie à utiliser : 1 pour winsock et 2 pour winsock2
        if (r) cerr << "Ciao";
        cout << "client vers le serveur de majuscule" << endl;
        cout << "initialisation effectuée" << endl;

        SOCKET sock;
        // informations concernant le socket à créer : famille d'adresses acceptées, mode connecté ou non, protocole

        int familleAdresses = AF_INET; // IPv4
        int typeSocket = SOCK_STREAM; // mode connecté TCP
        int protocole = IPPROTO_TCP;
        // protocole. On peut aussi mettre 0 et la fct choisit le protocole en fct des 2 1ers paramètres
        // pour les valeurs des paramètres : cf. fct socket dans la doc sur winsock

        sock = socket(familleAdresses, typeSocket, protocole);

        cout << "socket cree" << endl;
        string adresseServeur = "127.0.0.1";
        int portServeur = 9111;
        SOCKADDR_IN sockaddr; // informations concernant le serveur avec lequel on va communiquer

        sockaddr.sin_family = AF_INET;
        sockaddr.sin_addr.s_addr = inet_addr(adresseServeur.c_str());
        sockaddr.sin_port = htons(portServeur);
        //-------------- connexion du client au serveur ---------------------------------------

        r = connect(sock, (SOCKADDR*)&sockaddr, sizeof(sockaddr)); // renvoie une valeur non nulle en cas d'échec.

        cout << "connexion au serveur de forme a bien marche" << endl;
        r = send(sock, message.c_str(), message.size(), 0);

        r = shutdown(sock,SD_BOTH);
        r = closesocket(sock);
        WSACleanup();
    }
};


#endif //DESSINFORMES_CLIENTFORME_H
