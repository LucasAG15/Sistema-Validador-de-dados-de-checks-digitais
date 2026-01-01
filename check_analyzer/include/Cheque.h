#ifndef CHEQUE_H
#define CHEQUE_H

#define MAX_NAME 100
#define MAX_DATE 20
#define MAX_HASH 65

typedef struct {
    int id;
    char emissor[MAX_NAME];
    char beneficiario[MAX_NAME];
    double valor;
    char data[MAX_DATE];

    /* Campos de validação */
    char hash[MAX_HASH];
    int assinatura_valida;
    int integridade_ok;
    int regras_ok;

} Cheque;

#endif
