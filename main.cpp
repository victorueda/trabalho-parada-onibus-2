#include "itinerario.h"
#include <iostream>
#include <cstdlib>

using namespace std;
int main() {
    Itinerario* lista = criaLista();
    int opcao;
    string nome;
    int pos;

    do {
        system("cls"); 

        cout << "\n1 Inserir início";
        cout << "\n2 Inserir fim";
        cout << "\n3 Inserir posição";
        cout << "\n4 Remover início";
        cout << "\n5 Remover fim";
        cout << "\n6 Buscar";
        cout << "\n7 Listar";
        cout << "\n8 Listar inverso";
        cout << "\n9 Contar";
        cout << "\n0 Sair\n";
        cout << "Opcao: ";
        
        cin >> opcao;
        cin.ignore();

        switch (opcao) {
            case 1:
                cout << "Nome da parada: ";
                getline(cin, nome);
                inserirInicio(lista, nome);
                system("pause");
                break;

            case 2:
                cout << "Nome da parada: ";
                getline(cin, nome);
                inserirFim(lista, nome);
                system("pause");
                break;

            case 3:
                cout << "Posicao: ";
                cin >> pos;
                cin.ignore();
                pos-1; 
                cout << "Nome da parada: ";
                getline(cin, nome);
                inserirPosicao(lista, nome, pos);
                system("pause");
                break;

            case 4:
                removerInicio(lista);
                system("pause");
                break;

            case 5:
                removerFim(lista);
                system("pause");
                break;

            case 6:
                cout << "Buscar nome: ";
                getline(cin, nome);
                buscarParada(lista, nome);
                system("pause");

                break;

            case 7:
                listar(lista);
                system("pause");
                break;

            case 8:
                listarInverso(lista);
                system("pause");
                break;

            case 9:
                cout << "Total: " << contarParadas(lista) << endl;
                system("pause");
                break;

            case 0:
                cout << "Saindo...\n";
                break;

            default:
                cout << "Opcao invalida!\n";
        }

    } while (opcao != 0);

    destroiLista(lista);
    delete lista;

    return 0;
}