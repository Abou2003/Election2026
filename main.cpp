#include <iostream>
#include"Personne.h"
#include"Candidat.h"


using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    //Personne *P = new Personne();

    //P->setAge(10);
    //P->setNom("Aicha");
    //P->setPrenom("Guinar");
    //P->setNum(23);
    //P->afficheDetails();

    //Personne *P2 = new Personne(12, "oumar", "sow", 24);
    //P2->afficheDetails();

    Candidat *C = new Candidat(12, "Lakh", "sow", 24, "PUR");



    C->afficheDetails();



    return 0;
}
