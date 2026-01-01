#include <stdio.h>
#include "../include/report.h"

void report_generate(Cheque *c, const char *arquivo) {
    FILE *fp = fopen(arquivo, "w");
    if (!fp) return;

    fprintf(fp, "Relatório do Cheque\n");
    fprintf(fp, "ID: %d\n", c->id);
    fprintf(fp, "Emissor: %s\n", c->emissor);
    fprintf(fp, "Beneficiário: %s\n", c->beneficiario);
    fprintf(fp, "Valor: %.2f\n", c->valor);
    fprintf(fp, "Data: %s\n", c->data);

    fclose(fp);
}
