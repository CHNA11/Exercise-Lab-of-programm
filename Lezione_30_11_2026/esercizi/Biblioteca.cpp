#include "Biblioteca.h"
#include <iostream>
#include <vector>

using namespace std;

materiali::materiali(string titolo, int anno) : titolo(titolo), anno(anno)
{
    this->codice = codicepresente;
    codicepresente++;
    presenza = true;
    contprestito = 0;
}
string materiali::getTitolo() const
{
    return titolo;
}
int materiali::getAnno() const
{
    return anno;
}
int materiali::getCodice() const
{
    return codice;
}
bool materiali::getPresenza() const
{
    return presenza;
}
bool materiali::Prestito()
{
    if (presenza == true)
    {
        presenza = false;
        contprestito++;
        cout << "prestito effettuato" << endl;
        return true;
    }
    else
    {
        return false;
    }
}
string libri::getAutore() const
{
    return autore;
}
void libri::stampainfo() const
{
    cout << "Il libro " << titolo << " del autore " << autore << " pubblicato nel anno " << anno << " è stato prestato " << contprestito << " volte";
    if (presenza == true)
    {
        cout << " ed è adesso disponibile" << endl;
    }
    else
    {
        cout << " ed adesso è stato prestato" << endl;
    }
}
string riviste::getAutore() const
{
    return creatore;
}
void riviste::stampainfo() const
{
    cout << "Il rivisto " << titolo << " del creatore " << creatore << " creato nel anno " << anno << " è stato prestato " << contprestito << " volte";
    if (presenza == true)
    {
        cout << " ed è adesso disponibile" << endl;
    }
    else
    {
        cout << " ed adesso è stato prestato" << endl;
    }
}
string DVD::getAutore() const
{
    return creatore;
}
void DVD::stampainfo() const
{
    cout << "Il DVD " << titolo << " del creatore " << creatore << " pubblicato nel anno " << anno << " è stato prestato " << contprestito << " volte";
    if (presenza == true)
    {
        cout << " ed è adesso disponibile" << endl;
    }
    else
    {
        cout << " ed adesso è stato prestato" << endl;
    }
}
string e_book::getAutore() const
{
    return autore;
}
void e_book::stampainfo() const
{
    cout << "Il libro " << titolo << " del autore " << autore << " pubblicato nel anno " << anno << " è stato prestato " << contprestito << " volte";
    if (presenza == true)
    {
        cout << " ed è adesso disponibile" << endl;
    }
    else
    {
        cout << " ed adesso è stato prestato" << endl;
    }
}

utente::utente(string nome, string cognome) : nome(nome), cognome(cognome)
{
    codice = codiceutente;
    codiceutente++;
    num_prestito = 0;
    tot_prestito = 0;
}
string utente::getNome() const
{
    return nome;
}
string utente::getCognome() const
{
    return cognome;
}
int utente::getcodice() const
{
    return codice;
}
int utente::getNumeroprestito() const
{
    return num_prestito;
}
int utente::getTotprestitto() const
{
    return tot_prestito;
}
void utente::stampainfo() const
{
    cout << "Utente " << nome << " " << cognome << " con codice " << codice << " ha in presenza " << num_prestito << " materiali in prestito e in storia aveva prestato in tutto " << tot_prestito << " materiali" << endl;
}

void utente::prestito()
{
    num_prestito++;
    tot_prestito++;
}

void utente::ritorno()
{
    if (num_prestito == 0)
    {
        cout << "non ci sono materiali in prestito" << endl;
    }
    else
    {
        num_prestito--;
    }
}

template<typename T>

void Catalogo<T>::aggiunta(T material)
{
    materiale.push_back(material);
}