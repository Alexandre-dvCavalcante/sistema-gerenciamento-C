#include <stdio.h>
#include <string.h>

typedef struct {
    int inscricao;
    float nota_tecnica;
    char nome[50];
} Candidato;


void avaliarCandidato(Candidato c) {

    if (c.nota_tecnica >= 7.0) {
        printf("Inscrição: %d | Nome: %s | Nota Técnica: %.2f --> Aprovado !\n", 
               c.inscricao, c.nome, c.nota_tecnica);
    } else {
        printf("Inscrição: %d | Nome: %s | Nota Técnica: %.2f --> Reprovado !\n", 
               c.inscricao, c.nome, c.nota_tecnica);
    }
}

int main() {
    Candidato candidatos[3];

    for(int i = 0; i < 3; i++) {
        printf("\nDigite o numero de inscricao do candidato %d: ", i+1);
        scanf("%d", &candidatos[i].inscricao);

        printf("Digite a nota tecnica do candidato %d: ", i+1);
        scanf("%f", &candidatos[i].nota_tecnica);

        while(getchar() != '\n'); 

        printf("Digite o nome do candidato %d: ", i+1);
        fgets(candidatos[i].nome, 50, stdin);
        candidatos[i].nome[strcspn(candidatos[i].nome, "\n")] = '\0';
    }

    printf("\n--- Relatório de Candidatos ---\n");

    for(int i = 0; i < 3; i++) {
        avaliarCandidato(candidatos[i]);
    }

    return 0;
}