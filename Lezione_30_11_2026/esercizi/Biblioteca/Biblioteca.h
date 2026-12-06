#pragma once // protezione

// inclusione libreria che serve per definire
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>

using namespace std;

// definizione classe
class materiali
{
protected:
    // attributi protteti
    string titolo;
    int anno;
    int codice;
    bool presenza;
    int contprestito;
    static int codicepresente;

public:
    // metodi
    materiali(string titolo, int anno);
    virtual ~materiali() = default;
    virtual void stampainfo() const = 0;
    // getter
    virtual string getAutore() const = 0;
    string getTitolo() const;
    int getAnno() const;
    int getCodice() const;
    int getCont() const;
    bool getPresenza() const;
    // setter
    bool Prestito();
    bool ritorno();
};

// classe ereditarie, quasi identiche
class libri : public materiali
{
private:
    string autore;

public:
    libri(string titolo, int anno, string autore);
    string getAutore() const;
    void stampainfo() const override;
};

class riviste : public materiali
{
private:
    string creatore;

public:
    riviste(string titolo, int anno, string creatore);
    string getAutore() const;
    void stampainfo() const override;
};

class DVD : public materiali
{
private:
    string creatore;

public:
    DVD(string titolo, int anno, string creatore);
    string getAutore() const;
    void stampainfo() const override;
};

class e_book : public materiali
{
private:
    string autore;

public:
    e_book(string titolo, int anno, string autore);
    string getAutore() const;
    void stampainfo() const override;
};

class utente
{
private:
    string nome;
    string cognome;
    int codice;
    static int codiceutente;
    int num_prestito;
    int tot_prestito;

public:
    utente(string nome, string cognome);
    void prestito();
    void ritorno();
    string getNome() const;
    string getCognome() const;
    int getcodice() const;
    int getNumeroprestito() const;
    int getTotprestitto() const;
    void stampainfo() const;
};

template <typename T>

// classe template catalogo, serve definire dentro header i metodi
class Catalogo
{
private:
    std::vector<T> materiale;

public:
    ~Catalogo()
    {
        for (T m : materiale)
        {
            delete m;
        }
    }
    void aggiunta(T material)
    {
        materiale.push_back(material);
    }
    const vector<T> &getMateriali() const
    {
        return materiale;
    }
    template <typename Predicato>
    void cerca(Predicato criterio) const
    {
        bool trovato = false;
        for_each(materiale.begin(), materiale.end(), [&](const T &material)
                 {if (criterio(material)) {
    if(trovato==false){
        cout <<"Ecco il materiale cercato" << endl;
    }
    trovato=true;
    material->stampainfo();
}
 });
        if (trovato == false)
        {
            cout << "Non esiste il materiale cercato" << endl;
        }
        return;
    }

    T ricerca(const int &codice)
    {
        auto it = find_if(materiale.begin(), materiale.end(), [codice](const T &material)
                          { return material->getCodice() == codice; });
        if (it == materiale.end())
        {

            return nullptr;
        }
        else
        {
            return *it;
        }
    }

    void rimozione(const int &codice)
    {
        auto it = find_if(materiale.begin(), materiale.end(), [codice](const T &material)
                          { return material->getCodice() == codice; });
        if (it == materiale.end())
        {
            cout << "Non esiste materiale con codice inserito" << endl;
        }
        else
        {
            delete (*it);
            materiale.erase(it);
            cout << "Materiale rimorso dai presenti" << endl;
        }
        return;
    }
    void ordinamento()
    {
        sort(materiale.begin(), materiale.end(), [](const T &a, const T &b)
             { return a->getAnno() < b->getAnno(); });
    }
};