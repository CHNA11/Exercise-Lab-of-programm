#include <iostream>
#include "pagamenti.h"

using namespace std;

//definizione di funzione che effettua un pagamento
void effettuaPagamento(MetodoPagamento* metodo){
    metodo->processaPagamento();
    cout << "Per pagamento del " << metodo->getImporto() << " euro con descrizione : " << endl;
    cout << metodo->getDettagli() << endl;
    return;
}

int main(){
    //dichiarazione array dinamico dei puntatori
    MetodoPagamento** pagamenti= new MetodoPagamento*[5];
    //inizializzazione con costruttore di qualche pagamento casuale
    pagamenti[0] = new CartaCredito(2000,"PC","1234 5678 9012 1745", "Visa");
    pagamenti[1] = new PayPal(90,"Concerto","chenrenhao3@gmail.com");
    pagamenti[2] = new BonificoSepa(167,"Biglietto di Aereo","IT90X012345678","Banca Macerata");
    pagamenti[3] = new CartaCredito(5000,"Merche","4023 2222 3333 4444","Mastercard");
    pagamenti[4] = new PayPal(220,"Biglietto concerto","chenrenhao3@gmail.com");
    //usare un ciclo per effettuare tutti questi pagamenti
    for(int i=0; i<5; i++){
        effettuaPagamento(pagamenti[i]);
        //se ha bisogno, si può fare delete solo quando ritorna true cambiando pure tipo di funzione
        delete pagamenti[i];
    }
    //libera array totale
    delete[] pagamenti;
    //evita puntatori pendenti
    pagamenti= nullptr;
}