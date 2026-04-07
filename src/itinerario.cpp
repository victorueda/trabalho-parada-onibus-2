#include "itinerario.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Itinerario* criaLista()
{
    Itinerario* lista = new Itinerario();
    lista->cardinalidade = 0;
    lista->inicio = nullptr;
    lista->fim = nullptr;
    return lista;
}

bool listaVazia(Itinerario* lista) {
    return (lista->inicio == nullptr);
}

void inserirInicio(Itinerario *lista, string nome)
{
    Parada* novo = new Parada();
    novo->nome = nome;

    novo->prox = lista-> inicio;
    novo->ant = nullptr;

    if (lista->inicio != nullptr) {
        lista->inicio->ant = novo;
    } else {
        lista->fim = novo;
    }

    lista->inicio = novo;
    lista->cardinalidade++;
    cout << "Parada inserida no inicio: " << nome << endl;
}

void inserirFim(Itinerario *lista, string nome)
{
    Parada* novo = new Parada();
    novo->nome = nome;

    novo->prox = nullptr;
    novo->ant = lista->fim;

    if (lista->fim != nullptr) {
        lista->fim->prox = novo;
    } else {
        lista->inicio = novo;
    }

    lista->fim = novo;
    lista->cardinalidade++;
    cout << "Parada inserida no fim: " << nome << endl;
}

void inserirPosicao(Itinerario *lista, string nome, int pos)
{

    if (pos < 0 || pos > lista->cardinalidade) {
        cout << "Posicao invalida\n";
        return;
    }

    if (pos == 0) {
        inserirInicio(lista, nome);
        return;
    }

    if (pos == lista->cardinalidade) {
        inserirFim(lista, nome);
        return;
    }

    Parada* novo = new Parada();
    novo->nome = nome;

    Parada* atual = lista->inicio;

    for (int i = 0; i < pos; i++) {
        atual = atual->prox;
    }

    novo->prox = atual;
    novo->ant = atual->ant;

    atual->ant->prox = novo;
    atual->ant = novo;

    lista->cardinalidade++;
    cout << "Parada inserida na posicao " << pos << ": " << nome << endl;
}

void listar(Itinerario *lista)
{
    Parada* atual = lista->inicio;

    while (atual != nullptr) {
        cout << atual->nome << " -> ";
        atual = atual->prox;
    }

    cout << "NULL\n";
}

void listarInverso(Itinerario *lista)
{
    Parada* atual = lista->fim;

    while (atual != nullptr) {
        cout << atual->nome << " -> ";
        atual = atual->ant;
    }

    cout << "NULL\n";
}

void removerInicio(Itinerario *lista)
{
    if (lista->inicio == nullptr) return;

    Parada* temp = lista->inicio;
    lista->inicio = lista->inicio->prox;

    if (lista->inicio != nullptr) {
        lista->inicio->ant = nullptr;
    } else {
        lista->fim = nullptr;
    }

    delete temp;
    lista->cardinalidade--;
    cout << "Parada removida do inicio" << endl;    
}

void removerFim(Itinerario *lista)
{
    if (lista->fim == nullptr) return;

    Parada* temp = lista->fim;
    lista->fim = lista->fim->ant;

    if (lista->fim != nullptr) {
        lista->fim->prox = nullptr;
    } else {
        lista->inicio = nullptr;
    }

    delete temp;
    lista->cardinalidade--;
    cout << "Parada removida do fim" << endl;
}

void buscarParada(Itinerario *lista, string nome)
{
    Parada* atual = lista->inicio;
    bool encontrou = false;

    while (atual != nullptr) {
        if (atual->nome.find(nome) != string::npos) {
            cout << "Encontrado: " << atual->nome << endl;
            encontrou = true;
        }
        atual = atual->prox;
    }
    if(!encontrou)
    cout << "Parada nao encontrada" << endl;
}

void destroiLista(Itinerario *lista)
{
    Parada* atual = lista->inicio;

    while (atual != nullptr) {
        Parada* temp = atual;
        atual = atual->prox;
        delete temp;
    }

    lista->inicio = nullptr;
    lista->fim = nullptr;
    lista->cardinalidade = 0;
    cout << "Lista destruida" << endl;
}

int contarParadas(Itinerario *lista)
{
    return lista->cardinalidade;
}
