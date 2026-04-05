#include <cassert>
#include <iostream>
#include "itinerario.h"

using namespace std;

void teste_criaLista() {
    cout << "Testando criaLista()..." << endl;

    Itinerario* lista = criaLista();
    assert(lista != nullptr);
    assert(lista->cardinalidade == 0);
    assert(lista->inicio == nullptr);
    assert(lista->fim == nullptr);

    delete lista;
    cout << "criaLista OK\n";
}

void teste_inserirInicio() {
    cout << "Testando inserirInicio()..." << endl;

    Itinerario* lista = criaLista();

    inserirInicio(lista, "A");
    inserirInicio(lista, "B");
    inserirInicio(lista, "C");

    assert(lista->cardinalidade == 3);
    assert(lista->inicio->nome == "C");
    assert(lista->inicio->prox->nome == "B");
    assert(lista->fim->nome == "A");

    destroiLista(lista);
    delete lista;

    cout << "inserirInicio OK\n";
}

void teste_inserirFim() {
    cout << "Testando inserirFim()..." << endl;

    Itinerario* lista = criaLista();

    inserirFim(lista, "A");
    inserirFim(lista, "B");
    inserirFim(lista, "C");

    assert(lista->inicio->nome == "A");
    assert(lista->fim->nome == "C");
    assert(lista->fim->ant->nome == "B");

    destroiLista(lista);
    delete lista;

    cout << "inserirFim OK\n";
}

void teste_listaVazia() {
    Itinerario* lista = criaLista();
    assert(listaVazia(lista));
    delete lista;

    cout << "listaVazia OK\n";
}


void teste_contar() {
    Itinerario* lista = criaLista();

    inserirInicio(lista, "A");
    inserirInicio(lista, "B");

    assert(contarParadas(lista) == 2);

    destroiLista(lista);
    delete lista;

    cout << "contar OK\n";
}

void teste_removerInicio() {
    Itinerario* lista = criaLista();

    inserirFim(lista, "A");
    inserirFim(lista, "B");

    removerInicio(lista);

    assert(lista->inicio->nome == "B");

    destroiLista(lista);
    delete lista;

    cout << "removerInicio OK\n";
}

void teste_removerFim() {
    Itinerario* lista = criaLista();

    inserirFim(lista, "A");
    inserirFim(lista, "B");

    removerFim(lista);

    assert(lista->fim->nome == "A");

    destroiLista(lista);
    delete lista;

    cout << "removerFim OK\n";
}

void teste_listarInverso() {
    Itinerario* lista = criaLista();

    inserirFim(lista, "A");
    inserirFim(lista, "B");
    inserirFim(lista, "C");

    // Só valida estrutura
    assert(lista->fim->nome == "C");
    assert(lista->fim->ant->nome == "B");

    destroiLista(lista);
    delete lista;

    cout << "listarInverso OK\n";
}

int main() {
    teste_criaLista();
    teste_inserirInicio();
    teste_inserirFim();
    teste_listaVazia();
    teste_contar();
    teste_removerInicio();
    teste_removerFim();
    teste_listarInverso();

    cout << "\nTODOS OS TESTES PASSARAM\n";
    return 0;
}