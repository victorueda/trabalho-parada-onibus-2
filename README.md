# Itinerário das Paradas de Ônibus

## Descrição

### 1. Qual variação de lista foi escolhida?

Foi utilizada uma lista duplamente encadeada.


### 2. Por que essa estrutura é mais adequada para esse problema?

A lista duplamente encadeada foi escolhida pois permite navegação em ambos os sentidos da lista (ida e volta), o que é essencial para o sistema proposto.

Operações como:

- Listar rota em ordem direta
- Listar rota em ordem inversa

são implementadas de forma eficiente, já que cada nó possui referência tanto para o próximo quanto para o anterior.

Além disso, operações como remoção da última parada são mais eficientes do que em listas simplesmente encadeadas, pois não é necessário percorrer toda a lista para encontrar o elemento anterior.

Embora haja um pequeno custo adicional de memória devido ao ponteiro extra, isso não é um problema relevante neste contexto.


### 3. Haveria algum cenário onde outra lista seria melhor?

Sim.

Em um cenário onde a rota de ônibus é circular (ou seja, o ônibus retorna automaticamente ao ponto inicial após a última parada), uma lista circular seria mais adequada.

Nesse caso, o último nó apontaria novamente para o primeiro, permitindo percorrer a rota continuamente sem necessidade de reinicialização.

Além disso, se o sistema tivesse restrições severas de memória e não necessitasse de navegação reversa, uma lista simplesmente encadeada poderia ser utilizada por ser mais leve.

## Funcionamento

O sistema simula uma rota de ônibus, permitindo ao usuário:

- Inserir paradas no início, fim ou posição específica
- Remover paradas
- Buscar paradas por nome 
- Visualizar a rota em ordem direta ou inversa
- Contar o número total de paradas

A interação é feita por meio de um menu no terminal.

## Funcionalidades
- Inserir parada no início: Adiciona um novo ponto no começo da rota
- Inserir parada no fim: Adiciona um novo ponto no final da rota
- Inserir parada por posição: Insere entre dois pontos já existentes
- Remover primeira parada: Remove o primeiro nó da lista
- Remover última parada: Remove o último nó da lista
- Buscar parada por nome: Localiza por nome (correspondência parcial aceita)
- Listar rota completa (ida): Exibe todos os pontos em ordem direta
- Listar rota em ordem inversa: Exibe o trajeto percorrido de trás para frente
- Contar paradas: Exibe o total de pontos cadastrados na rota

## Pré-requisitos

## Ferramentas de Desenvolvimento

- **Compilador:** GCC/G++
- **versão GCC** gcc.exe (MinGW.org GCC-6.3.0-1) 6.3.0
- **Debugger:** GDB
- Terminal ou prompt de comando
- **Editor:** Visual Studio Code (opcional)


## Instalação

1. Clone o repositório.
2. Certifique-se de ter o `g++` e `gdb` instalados em seu sistema.

# Execução

## Execução via terminal

Compile o programa principal:

```bash
g++ main.cpp src/itinerario.cpp -I include -o programa
.\programa.exe
````


Para compilar e rodar os testes:

```bash
g++ tests/tests.cpp src/itinerario.cpp -I include -o tests_bin
./tests_bin
```