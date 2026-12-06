#include "Processamento.h"
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){
    //inizializzare qualche vettori
    vector <double> v1={0,1,2,3,4,5,6,7,8,9};
    vector<int> v2={8,1,2,3,7,4,1,2,7,8};
    vector<double> v3={1.2,3.1,2.5,0.4,9.8};
    //costruire qualche classe template per richiamare metodi
    StatisticalAnalyzer<double> s1(v1);
    StatisticalAnalyzer<int> s2(v2);
    StatisticalAnalyzer<double> s3(v3);
    //stampa risultati per metodi standard
    cout <<"Deviazione standard di primo vettore è "<<s1.deviazionestd() << endl;
    cout <<"Media e mediana del secondo vettore sono : "<<s2.media() << " " << s2.mediana() << endl;
    cout <<"Minimo e massimo del terzo vettore sono : "<< s3.min() << " " << s3.max() << endl;
    cout <<"Il vettore 2 dopo filtraggio di valori maggiore di 3 è : " << endl;
    int soglia=3; //inizializzare variabile di filtrazione
    vector <int> v2f=s2.filtraggio([soglia](const int& a){
        return a>soglia;
    }); //usare funzione lambda ritornare vero tutti quelli maggiori di soglia
    for_each(v2f.begin(),v2f.end(),[](const int& a){
        cout << a << " ";
    }); //stampare tutti gli elementi
    cout << endl;
    //stampa risultato di vettore 3 con ordinamento decrescente definita ad hoc
    cout << "Il vettore 3 dopo ordinamento decrescente è :" << endl;
    vector <double> v3o=ordinamento(v3,[](const double& a, const double& b){
        return a>b;
    });
    //stampare risultato dopo ordinamento
    for_each(v3o.begin(),v3o.end(),[](const double& a){
        cout << a << " ";
    });
    cout << endl;
}