#include "strumenti.h"

#include <iostream>

#include <vector>

using namespace std;

int main()
{
    //costruzione
    Orchestra houkagoTeaTime;
    //               K-ON !
    Corda chitarraSolista("Yui Hirasawa");
    Corda chitarraRitmica("Azusa Nakano");
    Corda basso("Mio Akiyama");
    Percussione batteria("Ritsu Tainaka");
    Percussione tastiera("Tsumugi Kotobuki");
    // Anon?
    Fiato singer("Chihaya Anon");
    //aggiunta strumenti in orchestra
    houkagoTeaTime.aggiungiStrumento(&chitarraSolista);
    houkagoTeaTime.aggiungiStrumento(&chitarraRitmica);
    houkagoTeaTime.aggiungiStrumento(&basso);
    houkagoTeaTime.aggiungiStrumento(&batteria);
    houkagoTeaTime.aggiungiStrumento(&tastiera);
    houkagoTeaTime.aggiungiStrumento(&singer);
    int intensita;
    //chiedere finché sia valido
    do
    {
        cout << "Inserisci intensita di orchestra : ";
        cin >> intensita;
    } while (intensita > 10 || intensita < 1);
    //suona con intensita inserito
    houkagoTeaTime.concerto(intensita);
    return 0;
}