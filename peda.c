// Inclui a biblioteca padrão de entrada e saída.
#include <stdio.h>
// Inclui a biblioteca padrão para alocação de memória e outras funções utilitárias.
#include <stdlib.h>
// Inclui a biblioteca para manipulação de tipos booleanos (true/false).
#include <stdbool.h>

#define N 5 // Define o tamanho máximo da fila.

// Define a estrutura para representar a fila.
typedef struct {
   int data[N];   // Array fixo para armazenar os elementos da fila
   int size;      // Tamanho atual da fila
   int tamanho;   // Capacidade máxima da fila (igual a N)
} Fila;

// Função para inicializar a fila
void filaCria(Fila *f) {
   f->tamanho = N; // Define o tamanho máximo da fila como tam. do vetor.
   f->size = 0;    // Inicializa o tamanho da fila como 0
}

// Função para verificar se a fila está cheia
bool filaIsFull(Fila *f) {
   return f->size == f->tamanho; // Retorna verdadeiro se a fila estiver cheia
}

// Função para verificar se a fila está vazia
bool filaIsEmpty(Fila *f) {
   return f->size == 0; // Retorna verdadeiro se a fila estiver vazia
}

// Função para adicionar um elemento ao final da fila
void filaPush(Fila *f, int e) {
   if (filaIsFull(f)) {
      printf("Erro: Fila cheia!\n");
      exit(EXIT_FAILURE); // Encerra o programa em caso de erro
   }
   f->data[f->size] = e; // Adiciona o novo elemento no final da fila
   f->size++; // Incrementa o tamanho da fila
}

// Função para remover e retornar o primeiro elemento da fila
int filaPop(Fila *f) {
   if (filaIsEmpty(f)) {
      printf("Erro: Fila vazia!\n");
      exit(EXIT_FAILURE); // Encerra o programa em caso de erro
   }
   int front = f->data[0]; // Armazena o primeiro elemento da fila
   for (int i = 0; i < f->size - 1; i++) {
      f->data[i] = f->data[i + 1]; // Desloca os elementos para a esquerda
   }
   f->data[f->size - 1] = -1; // Marca a última posição como vazia
   f->size--; // Decrementa o tamanho da fila
   return front; // Retorna o elemento removido
}

// Função para retornar o tamanho atual da fila
int filaGetSize(Fila *f) {
   return f->size; // Retorna o tamanho da fila
}

// Função para retornar o primeiro elemento da fila sem removê-lo
int filaPeekFront(Fila *f) {
   if (filaIsEmpty(f)) {
      return -1; // Retorna -1 se a fila estiver vazia
   }
   return f->data[0]; // Retorna o primeiro elemento da fila
}

// Função para retornar o último elemento da fila sem removê-lo
int filaPeekRear(Fila *f) {
   if (filaIsEmpty(f)) {
      return -1; // Retorna -1 se a fila estiver vazia
   }
   return f->data[f->size - 1]; // Retorna o último elemento da fila
}

// Função para imprimir a fila
void filaPrint(Fila *f) {
   if (filaIsEmpty(f)) {
      printf("Fila vazia!\n");
   } else {
      for (int i = 0; i < f->size; i++) {
         printf("%d ", f->data[i]); // Imprime os elementos da fila
      }
      printf("\n");
   }
}

// Função para imprimir o vetor linear completo
void filaGetVL(Fila *f) {
   for (int i = 0; i < f->tamanho; i++) {
      if (i < f->size) {
         printf("%d ", f->data[i]); // Imprime os elementos da fila
      } else {
         printf("Null "); // Imprime "Null" para posições vazias
      }
   }
   printf("\n");
}

// Função principal para testar a fila
int main() {
   Fila f; // Declara uma variável do tipo Fila
   filaCria(&f); // Inicializa a fila

   printf("-----------------------\n");
   printf("push: 5, 3 ");
   filaPush(&f, 5); // Adiciona o elemento 5 à fila
   filaPush(&f, 3); // Adiciona o elemento 3 à fila
   printf("\nfila: ");
   filaPrint(&f); // Imprime a fila atual
   printf("size: %d\n", filaGetSize(&f)); // Imprime o tamanho da fila
   printf("VL..: ");
   filaGetVL(&f); // Imprime o vetor linear completo
   printf("-----------------------\n");
   printf("pop   : %d\n", filaPop(&f)); // Remove e imprime o primeiro elemento
   printf("vazio : %d\n", filaIsEmpty(&f)); // Verifica se a fila está vazia
   printf("pop   : %d\n", filaPop(&f)); // Remove e imprime o próximo elemento
   printf("vazio : %d\n", filaIsEmpty(&f)); // Verifica se a fila está vazia
   printf("push: 7, 9 ");
   filaPush(&f, 7); // Adiciona o elemento 7 à fila
   filaPush(&f, 9); // Adiciona o elemento 9 à fila
   printf("\nfila: ");
   filaPrint(&f); // Imprime a fila atual
   printf("size: %d\n", filaGetSize(&f)); // Imprime o tamanho da fila
   printf("VL..: ");
   filaGetVL(&f); // Imprime o vetor linear completo
   printf("-----------------------\n");
   printf("fila: ");
   filaPrint(&f); // Imprime a fila atual
   printf("push: 61 ");
   filaPush(&f, 61); // Adiciona o elemento 61 à fila
   filaPrint(&f); // Imprime a fila atual
   printf("push: 62 ");
   filaPush(&f, 62); // Adiciona o elemento 62 à fila
   filaPrint(&f); // Imprime a fila atual
   printf("push: 63 ");
   filaPush(&f, 63); // Adiciona o elemento 63 à fila
   printf("\nfila: ");
   filaPrint(&f); // Imprime a fila atual
   printf("size: %d\n", filaGetSize(&f)); // Imprime o tamanho da fila
   printf("VL..: ");
   filaGetVL(&f); // Imprime o vetor linear completo
   printf("-----------------------\n");

   return 0; // Finaliza o programa
}
