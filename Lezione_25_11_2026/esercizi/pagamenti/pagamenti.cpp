#include "pagamenti.h"

#include <iostream>

using namespace std;

// costruttore per caso base
MetodoPagamento::MetodoPagamento(double importo, string descrizione) : importo(importo), descrizione(descrizione)
{
}

// non ha senso, definito solo per quelli di derivate
bool MetodoPagamento::processaPagamento() const
{
    return false;
};

// funzioni getter
double MetodoPagamento::getImporto() const
{
    return importo;
}

string MetodoPagamento::getDettagli() const
{
    return descrizione;
}
// Costruttore
CartaCredito::CartaCredito(double importo, string descrizione, string numeroMasked, string circuito) : MetodoPagamento(importo, descrizione), circuito(circuito)
{
    if (numeroMasked.length() > 4)
    {
        for (size_t i = 0; i < numeroMasked.length() - 4; i++)
        {
            numeroMasked[i] = '*';
        }
    }
    this->numeroMasked = numeroMasked;
    cout << "Pagamento con CartaCredito costruito" << endl;
}

bool CartaCredito::processaPagamento() const
{
    // successo per importo minore di 5000
    if (importo <= 5000)
    {
        cout << "Pagamento con successo dal numero di carta : " << numeroMasked << endl;
        return true;
    }
    else
    {
        cout << "Pagamento insuccesso dato che importo supera 5000 euro" << endl;
        return false;
    }
}

PayPal::PayPal(double importo, string descrizione, string email) : MetodoPagamento(importo, descrizione), email(email)
{
    cout << "Pagamento con PayPal costruito" << endl;
}

bool PayPal::processaPagamento() const
{
    // pagamento con successo solo per importo minore di 3000
    if (importo <= 3000)
    {
        cout << "Pagamento con successo dal email : " << email << endl;
        return true;
    }
    else
    {
        cout << "Pagamento insuccesso dato che importo supera 3000 euro" << endl;
        return false;
    }
}

// costruttore
BonificoSepa::BonificoSepa(double importo, string descrizione, string iban, string banca) : MetodoPagamento(importo, descrizione), iban(iban), banca(banca)
{
    cout << "Pagamento con bonifico sepa costruito con successo" << endl;
}

bool BonificoSepa::processaPagamento() const
{
    // ritorna sempre con successo
    cout << "Pagamento con successo dal iban " << iban << " della banca : " << banca << endl;
    // con 2 giorni lavorativi in ritardo
    cout << "Si ricorda che richiede 2 giorni lavorativi" << endl;
    return true;
}
