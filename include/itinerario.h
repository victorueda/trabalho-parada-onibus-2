#ifndef ITINERARIO_H
#define ITINERARIO_H

#include <string>
using namespace std;

struct Parada {
    string nome;
    Parada* prox;
    Parada* ant;
};

struct Itinerario {
    int cardinalidade;
    Parada* inicio;
    Parada* fim;
};

// criação e destruição
Itinerario* criaLista();
void destroiLista(Itinerario *lista);

// verificações
bool listaVazia(Itinerario *lista);
int contarParadas(Itinerario *lista);

// inserções
void inserirInicio(Itinerario *lista, string nome);
void inserirFim(Itinerario *lista, string nome);
void inserirPosicao(Itinerario *lista, string nome, int pos);

// remoções
void removerInicio(Itinerario *lista);
void removerFim(Itinerario *lista);

// busca
void buscarParada(Itinerario *lista, string nome);

// listagens
void listar(Itinerario *lista);
void listarInverso(Itinerario *lista);

#endif