#pragma once
#include <numeric>
#include <cmath>
#include <iterator>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;


template <typename T>

double media(const vector<T>& dati){
    if(dati.empty()){
        cout <<"Dati vuoto" << endl;
        return 0;
    }
    double somma=accumulate(dati.begin(),dati.end(),0.0);
    return somma/dati.size();
}

template <typename T, typename Predicato>

vector<T> ordinamento(const vector<T> &dati, Predicato criterio){
    vector<T> copia=dati;
    sort(copia.begin(),copia.end(),criterio);
    return copia;
}

template <typename T>
double mediana(const vector<T>& dati){
    if(dati.empty()){
        cout <<"Dati vuoto" << endl;
        return 0;
    }
    vector <T> ordinato=ordinamento(dati, [](const T& a, const T& b){
        return a<b;
    });
    size_t centro=dati.size();
    if(centro % 2 ==1){
        return ordinato[centro/2]; // divisione tra size_t, fa troncamento, quindi per 2k+1/2 ritorna esattamente k al centro perché parte da 0
    }
    else{
        return (ordinato[(centro/2)-1]+ordinato[centro/2])/2.0; // in questo caso mi serve k-1 e k, e poi divido a metà
    }
}
template <typename T>
double deviazionestd(const vector<T>& dati){
    if(dati.empty()){
        cout << "Dati vuoto" << endl;
        return 0.0;}
    double mu=media(dati);
    double sum=accumulate(dati.begin(),dati.end(),0.0,[mu](double s, const T& x){
        return s+(x-mu)*(x-mu);
    });
    return sqrt(sum/dati.size());
} 

template <typename T>
T min(const vector<T>& dati){
    if(dati.empty()){
        cout <<"Dati vuoto" << endl;
        return 0;
    }
    T min=dati[0];
    for_each(dati.begin(),dati.end(),[&min](const T& a){
        if(a<min){
            min=a;
        }
    });
    return min;
}

template <typename T>
T max(const vector<T>& dati){
    if(dati.empty()){
        cout <<"Dati vuoto" << endl;
        return 0;
    }
    T max=dati[0];
    for_each(dati.begin(),dati.end(),[&max](const T& a){
        if(a>max){
            max=a;
        }
    });
    return max;
}

template <typename T>
class StatisticalAnalyzer {
    private :
    vector<T> dati;
    public:
    StatisticalAnalyzer(const vector<T>& d) : dati(d) {}
    double media() const{
        return ::media(dati);
    }
    double mediana() const{
        return ::mediana(dati);
    }
    double deviazionestd() const{
        return ::deviazionestd(dati);
    }
    T min() const{
        return ::min(dati);
    }
    T max() const{
        return ::max(dati);
    }
    template <typename Predicato>
    vector<T> filtraggio(Predicato criterio) const{
        vector <T> risultato;
        copy_if(dati.begin(),dati.end(),back_inserter(risultato),criterio);
        return risultato;
    }
};
