#include <stdio.h>
#include <stdlib.h>

#include "../include/parser.h"
#include "../include/validator.h"
#include "../include/cheque.h"

int main() {
    Cheque c;

    printf("=== Teste do Validador ===\n");

    if (!parser_load("cheques/exemplo_cheque.txt", &c)) {
        printf("❌ Erro ao carregar cheque\n");
        return EXIT_FAILURE;
    }

    if (validator_validate(&c)) {
        printf("✔ Cheque válido\n");
    } else {
        printf("❌ Cheque inválido\n");
    }

    return EXIT_SUCCESS;
}
