# include <iostream>
# include <vector>

using namespace std;

int main(){
    /*
    Problema:
    neccessità di trovare un massimo, ma con tipologie di parametri differenti.
    codice duplicato, non scalabile.
    soluzione di classi template:
    una sorta di stampo per le funzioni, come un stampino per biscotti con forme uguale.
    Che può essere utilizzato per tutte le classistiche.
    tagname t,  t tipo generico per tutti.
    è il compilatore che genera il codice effettivo, nel fase di compilazione, compilatore stampa le funzionalità corrispondente.
    A differenza di virtual, che decide runtime, template decice compil time
    Bisogna essere definito ritorno e parametri.
    Esiste standard template library, non ha senso non usare quelli standard.
    STL più utilizzati:
    stack: FILo
    coda: FIFO
    Mappa: Associazione chiave valore: ogni elemento identificato da un chiave.
    (Così ho chiave univoco, ma valori ripetuti).
    Set: insiemi, valori automaticamente ordinato, non duplicati.
    Vector:
    vector è un array dinamico.
    accesso casuale.
    inserimento in fondo O(1), inserimento in mezzo O(n).
    Inizializzazione vuota o con elementi, anche con inizialization list.
    Metodi:
    push_back :  inserimento coda.
    pop_vec : cancella ultima.
    v.clear rimuove tutti. 
    v.size grandezza.
    .sort 
    .find

    importante è include <algoritm>.


    Lamba function:
    ottimizza il codice:
    è una funzione anonima, e non è  dichairata, serve per una funzione al volo molto rapida.
    Ha dei vantaggi su definizione, e può essere data come parametro di funzione.
    definisco non i parametri, ma cattura.
    posso anche passare il parametro.
    Poi ho codice di corpo.
    tipo di ritorno automatico, serve definire solo se ci sono più elementi differenti.
    posso catturare dati di tipi diversi.



    FINE.
    */
}