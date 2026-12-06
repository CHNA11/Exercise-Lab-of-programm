#include "Biblioteca.h"
#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
#include <set>

using namespace std;

void menu(Catalogo<materiali *> &Biblioteca, map<int, utente> &utenti, map<int, int> &prestiti)
{
    int scelta; //dichiarare variabile per la scelta
    do //stampare finché non esce
    {
        cout << "Ecco le funzionalità possibili:" << endl;
        cout << "1. Inserire un nuovo utente" << endl;
        cout << "2. Operazioni su biblioteca" << endl;
        cout << "3. Cercare per criterio generico" << endl;
        cout << "4. Effettuare un prestito" << endl;
        cout << "5. Effettuare un ritorno" << endl;
        cout << "6. Statiche" << endl;
        cout << "7. Esci" << endl;
        cin >> scelta;
        if (scelta == 1)
        {
            string nome, cognome;
            cout << "Inserisci nome del utente : " << endl;
            cin >> nome;
            cout << "Inserisci cognome del utente : " << endl;
            cin >> cognome;
            utente nuovoutente(nome, cognome);
            utenti.insert({nuovoutente.getcodice(), nuovoutente}); //inserimento con map
            cout << "Utente inserito" << endl;
        }
        else if (scelta == 2)
        {
            int operazione;
            cout << "Inserisci operazione: " << endl;
            cout << "1.Aggiungi un materiale" << endl;
            cout << "2.Rimozione di un materiale" << endl;
            cout << "3.Ricerca per codice" << endl;
            cout << "4.Ordinamento" << endl;
            cout << "Inserisci la tua scelta : ";
            cin >> operazione;
            switch (operazione)
            {
            case 1:
            {
                string titolo;
                int anno;
                cout << "Inserisci titolo del materiale : ";
                cin >> titolo;
                cout << "Inserisci anno di pubblicazione/creazione : ";
                cin >> anno;
                string autore;
                cout << "Inserisci autore/creatore del materiale : ";
                cin >> autore;
                cout << "Scegli tipo del materiale : " << endl;
                cout << "1. Libro" << endl;
                cout << "2. Rivista" << endl;
                cout << "3. DVD" << endl;
                cout << "4. E-book" << endl;
                cout << "Inserisci la tipologia : ";
                int tipo;
                cin >> tipo;
                switch (tipo)
                { // richiama costruttori usando stessi dati
                case 1:
                    Biblioteca.aggiunta(new libri(titolo, anno, autore));
                    break;
                case 2:
                    Biblioteca.aggiunta(new riviste(titolo, anno, autore));
                    break;
                case 3:
                    Biblioteca.aggiunta(new DVD(titolo, anno, autore));
                    break;
                case 4:
                    Biblioteca.aggiunta(new e_book(titolo, anno, autore));
                    break;
                default:
                    cout << "Scelta non valida" << endl;
                    tipo=0;
                }
                if(tipo!=0){
                cout << "Materiale inserito" << endl;
                }
            }
            break;
            case 2:
            {
                int codice;
                cout << "Inserisci codice per rimozione : ";
                cin >> codice;
                Biblioteca.rimozione(codice);
            }
            break;
            case 3:
            {
                int codice;
                cout << "Inserisci codice per ricerca : ";
                cin >> codice;
                materiali *it = Biblioteca.ricerca(codice); // trova puntatore del codice corrispondente
                if (it == nullptr)
                {
                    cout << "Non esiste materiale con codice inserito" << endl;
                }
                else
                {
                    cout << "Ecco le infromazione del materiale con codice corrispondente" << endl;
                    it->stampainfo();
                }
            }
            break;
            case 4:
                Biblioteca.ordinamento();
                break;
            default:
                cout << "Scelta non valida" << endl;
                break;
            }
        }
        else if (scelta == 3)
        {
            cout << "Inserisci tipo di criterio per ricerca :" << endl;
            cout << "1. per codice" << endl;
            cout << "2. per anno" << endl;
            cout << "3. per autore" << endl;
            cout << "4. per parola chaive del titolo" << endl;
            int cerca;
            cout << "Insersci la tua scelta : ";
            cin >> cerca;
            switch (cerca)
            {
            case 1:
            {
                //uguale al scelta 2 per cerca con codice
                int codice;
                cout << "Inserisci codice per ricerca : ";
                cin >> codice;
                materiali *it = Biblioteca.ricerca(codice);
                if (it == nullptr)
                {
                    cout << "Non esiste materiale con codice inserito" << endl;
                }
                else
                {
                    cout << "Ecco le infromazione del materiale con codice corrispondente" << endl;
                    it->stampainfo();
                }
            }
            break;
            case 2:
            {
                //cerca per anno
                int anno;
                cout << "Inserisci anno di ricerca : ";
                cin >> anno;
                Biblioteca.cerca([&anno](const materiali *m)
                                 { return m->getAnno() == anno; }); //funzione lambda
            }
            break;
            case 3:
            {
                string autore;
                cout << "Inserisci nome di autore/creatore di ricerca : ";
                cin >> autore;
                Biblioteca.cerca([&autore](const materiali *m)
                                 { return m->getAutore() == autore; });
            }
            break;
            case 4:
            {
                string parola;
                cout << "Inserisci la parola chiave : ";
                cin >> parola;
                Biblioteca.cerca([&parola](const materiali *m)
                                 { return m->getTitolo().find(parola) != string::npos; });
            }
            break;
            default:
                cout << "scelta non valida" << endl;
            }
        }

        else if (scelta == 4)
        {
            int codiceutente, codicemateriale;
            cout << "Inserisci codice del utente per effettuare prestito : ";
            cin >> codiceutente;
            cout << "Inserisci codice del materiale da effettuare prestito : ";
            cin >> codicemateriale;
            materiali *it = Biblioteca.ricerca(codicemateriale);
            auto ut = utenti.find(codiceutente);
            if (it == nullptr)
            {
                cout << "Materiale inesistente" << endl;
            }
            else
            {
                if (ut == utenti.end())
                {
                    cout << "Utente inesistente" << endl;
                }
                else if (it->Prestito())
                {
                    prestiti.insert({codicemateriale, codiceutente});
                    ut->second.prestito();
                }
                else
                {
                    cout << "materiale non disponibile" << endl;
                }
            }
        }
        else if (scelta == 5)
        {
            int codiceutente, codicemateriale;
            cout << "Inserisci codice dell'utente per effettuare il ritorno: ";
            cin >> codiceutente;
            cout << "Inserisci codice del materiale da restituire: ";
            cin >> codicemateriale;

            auto itPrestito = prestiti.find(codicemateriale); //cercare prestito corrispondente

            if (itPrestito == prestiti.end())
            {
                cout << "Questo materiale non risulta attualmente in prestito." << endl;
            }
            else if (itPrestito->second != codiceutente) //evitare caso di prestito degli altri
            {
                cout << "Errore: il materiale è in prestito a un altro utente." << endl;
            }
            else
            {
                materiali *it = Biblioteca.ricerca(codicemateriale);
                auto ut = utenti.find(codiceutente);

                if (it != nullptr)
                {
                    it->ritorno();
                }
                if (ut != utenti.end())
                {
                    ut->second.ritorno();
                }
                prestiti.erase(itPrestito); //cancella prestito corrispondente
            }
        }
        else if (scelta == 6)
        {
            const auto &elenco = Biblioteca.getMateriali();
            if (elenco.empty())
            {
                cout << "Il catalogo è vuoto" << endl;
            }
            else
            {
                auto itMax = max_element(elenco.begin(), elenco.end(), [](const materiali *a, const materiali *b)
                                         { return a->getCont() < b->getCont(); });
                cout << "Il materiale più prestato è : " << endl;
                (*itMax)->stampainfo();
            }
            if (utenti.empty())
            {
                cout << "Lista di utenti è vuoto" << endl;
            }
            else
            {
                auto utMax = max_element(utenti.begin(), utenti.end(), [](const auto &a, const auto &b)
                                         { return a.second.getTotprestitto() < b.second.getTotprestitto(); });
                cout << "Utente pià attivo è :" << endl;
                (*utMax).second.stampainfo();
            }
        }
        else
        {
            if (scelta != 7)
            {
                cout << "Scelta non valida" << endl;
            }
        }
    } while (scelta != 7);
}

int main()
{
    Catalogo<materiali *> Biblioteca;
    map<int, utente> utenti;
    map<int, int> prestiti;
    menu(Biblioteca, utenti, prestiti);
}