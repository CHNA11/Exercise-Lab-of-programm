#pragma once

#include <vector>
#include <string>

using namespace std;


class materiali{
    protected:
    string titolo;
    int anno;
    int codice;
    bool presenza;
    int contprestito;
    static int codicepresente;
    public:
    materiali(string titolo, int anno);
    virtual void stampainfo() const = 0;
    string getTitolo() const;
    int getAnno() const;
    int getCodice() const;
    bool getPresenza() const;
    bool Prestito();
};

class libri : public materiali{
    private:
    string autore;
    public:
    string getAutore() const;
    void stampainfo() const override;
};

class riviste : public materiali{
    private:
    string creatore;
    public:
    string getAutore() const;
    void stampainfo() const override;
};

class DVD : public materiali{
    private:
    string creatore;
    public:
    string getAutore() const;
    void stampainfo() const override;
};

class e_book : public materiali{
    private:
    string autore;
    public:
    string getAutore() const;
    void stampainfo() const override;
};

class utente{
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

template<typename T>

class Catalogo{
    private:
    std:: vector<T> materiale;
    public:
    void aggiunta(T material);
    void ricerca(T material);
    void rimozione(T material);
    void ordinamento(T material);
};