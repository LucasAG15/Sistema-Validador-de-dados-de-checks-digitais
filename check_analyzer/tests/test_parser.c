#include <stdio.h>
#include <stdlib.h>

#include "../include/parser.h"
#include "../include/cheque.h"

int main() {
    Cheque c;

    printf("=== Teste do Parser ===\n");

    if (!parser_load("cheques/exemplo_cheque.txt", &c)) {
        printf("❌ Erro ao carregar o cheque\n");
        return EXIT_FAILURE;
    }

    printf("✔ Cheque carregado com sucesso\n");
    printf("ID: %d\n", c.id);
    printf("Emissor: %s", c.emissor);
    printf("Beneficiario: %s", c.beneficiario);
    printf("Valor: %.2f\n", c.valor);
    printf("Data: %s\n", c.data);

    return EXIT_SUCCESS;
}
