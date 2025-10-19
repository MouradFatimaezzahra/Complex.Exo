// Complex.Exo.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Complex.h"

int main()
{
    Complex Z1(2,3);
    Complex Z2(4,-5);
    cout << "Z1=";   Z1.afficher();
    cout << "Z2=";   Z2.afficher();
    if (Z1 == Z2)
        cout << "ils sont egaux" << endl;
    else
        cout << "ils ne sont pas egaux" << endl;
    if (Z1 < Z2)
        cout << "Z1 est plus petit que Z2" << endl;
    if (Z1 > Z2)
        cout << "Z1 est plus grand que Z2" << endl;


    Complex Z3 = Z1 + Z2;
    cout << " la somme des deux Complexes est Z3=";
    Z3.afficher();

    Complex Z4 = Z1 - Z2;
    cout << "la soustraction des deux Complexes est Z4=";
    Z4.afficher();

    Complex Z5 = Z1 * Z2;
    cout << "la multiplication des deux Complexes est Z5=";
    Z5.afficher();

    Complex Z = Z1 + 2.0;
    cout << "la somme avec un float est Z=";
    Z.afficher();

    Complex Z0 = Z1 * 2.0;
    cout << "la multiplication par un float est Z0=";
    Z0.afficher();

    Complex Z01 = Z1 / Z2;
    cout << "la division des deux Complexes est  Z01=";
    Z01.afficher();

    Complex Z02 = Z1 / 2.0;
    cout << "la division par un float est Z02=";
    Z02.afficher();

    Complex Z6 = Z1 - 2.0;
    cout << "la soustraction avec un float est Z6=";
    Z6.afficher();

    Complex Z7 = Z1;
    Z7 += Z2;
    cout << "Z7 apres +=:"; Z7.afficher() ;
    Z7 -= Z2;
    cout << "Z7 apres -=:"; Z7.afficher();
    Z7 *= Z2;
    cout << "Z7 apres *=:"; Z7.afficher();


    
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
