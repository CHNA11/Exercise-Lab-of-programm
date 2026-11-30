#pragma once // protezione per file header.h

//inclusione minima per definizione di classe
#include <string>

using namespace std;

//classe base
class MetodoPagamento{
    //attributi prottetti, accessibile per classe derivate
    protected:
    double importo;
    string descrizione;
    public:
    //costruttore
    MetodoPagamento(double importo, string descrizione);
    //distruttore
    virtual ~MetodoPagamento()=default;
    //funzione di processo pagamento
    virtual bool processaPagamento() const;
    //funzioni getter
    virtual string getDettagli () const;
    double getImporto () const;
};

//classe derivate
class CartaCredito: public MetodoPagamento {
    private:
    //attributi privati
    string numeroMasked;
    string circuito;
    public:
    //costruttore
    CartaCredito(double importo, string descrizione, string numeroMasked, string circuito);
    bool processaPagamento() const override;
};

class PayPal:public MetodoPagamento{
    private:
    //attributo privato
    string email;
    public:
    //costruttore
    PayPal(double importo, string descrizione, string email);
    bool processaPagamento () const override;
};

class BonificoSepa:public MetodoPagamento{
    private:
    //attributi privati
    string iban;
    string banca;
    public:
    //costruttore
    BonificoSepa(double importo, string descrizione, string iban, string banca);
    bool processaPagamento () const override;
};


