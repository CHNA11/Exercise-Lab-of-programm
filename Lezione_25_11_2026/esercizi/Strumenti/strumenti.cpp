#include "strumenti.h" //inclusione neccessarie
#include <iostream>
#include <vector>

using namespace std;

//costruttore
Strumento::Strumento(string nome) : nome(nome){
    cout <<"Strumento " << nome << " costruito" << endl;
}

//metodo di ritorno
string Strumento::getTipo() const{
    return "Strumento generico";
}

//suona per valore tra 1 e 10
void Corda::suona(int intensita) const{
    if(intensita<=5){
        cout <<"Pizzico le corde" << endl;
    }
    else{
        cout <<"Suono energico con archetto" << endl;
    }
    return;
}

string Corda::getTipo() const{
    return "Strumento a corda";
}

void Fiato::suona(int intensita) const{
    if(intensita<=5){
        cout <<"Soffio dolcemente" << endl;
    }
    else{
        cout <<"Soffio con forza" << endl;
    }
    return;
}

string Fiato::getTipo() const{
    return "Strumento a fiato";
}

void Percussione::suona(int intensita) const{
    if(intensita<=5){
        cout <<"Colpisco lo strumento" << endl;
    }
    else{
        cout <<"Strumento a percussione" << endl;
    }
    return;
}

string Percussione::getTipo() const{
    return "Strumento a percussione";
}

//metodo di aggiunta strumento s
void Orchestra::aggiungiStrumento(Strumento* s){
    strumenti.push_back(s);
    //aggiunta in coda e stampa risultato
    cout << s->getTipo() << " aggiunta in orchestra" << endl;
}

void Orchestra::concerto(int intensita) const{
    //suona ogni strumento passando con ciclo
    for(size_t i=0; i< strumenti.size(); i++){
        strumenti[i]->suona(intensita);
    }
    //stampa fine del concerto
    cout << "Fine del suono" << endl;
}