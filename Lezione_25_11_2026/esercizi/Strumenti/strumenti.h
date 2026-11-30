#pragma once //protezione
//inclusione minima per costruzione
# include <string>
# include <vector>

using namespace std;

//definizione classe base
class Strumento{
    protected:
    //attributo prottetto
    string nome;
    public:
    //metodi
    //costruttore
    Strumento(string nome);
    //suona con intensità tra 1 e 10
    virtual void suona(int intensita)const =0;
    //funzione getter
    virtual string getTipo()const;
};

//classe derivata di corda
class Corda: public Strumento{
    public:
    using Strumento::Strumento;
    void suona(int intensita) const override;
    string getTipo() const override;
};

//classe derivata di fiato
class Fiato: public Strumento{
    public:
    using Strumento::Strumento;
    void suona(int intensita) const override;
    string getTipo() const override;
};

//classe derivata di percussione
class Percussione: public Strumento{
    public:
    using Strumento::Strumento;
    void suona(int intensita) const override;
    string getTipo() const override;
};

//classe orchestra
class Orchestra{
    private:
    //vettore di puntatori di strumenti
    std::vector<Strumento*> strumenti;
    public:
    void aggiungiStrumento(Strumento* s);
    void concerto(int intensita) const;
};