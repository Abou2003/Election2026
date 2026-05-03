#ifndef CANDIDAT_H_INCLUDED
#define CANDIDAT_H_INCLUDED
#include "Personne.h"

class Candidat : public Personne {
    private:
        string nomParti;
        int nbrVoix;
    public:
        Candidat(int num, string nom, string prenom, int age,
                string nomParti);

        string getnomParti();
        int    getNbrVoix();

        void afficheDetails() override;
};

#endif // CANDIDAT_H_INCLUDED
