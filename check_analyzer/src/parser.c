#include <stdio.h>
#include <string.h>
#include "../include/parser.h"
#include "../include/Cheque.h"

int parser_load(const char *file, Cheque *c) {
    FILE *fp = fopen(file, "r");
    if (!fp) return 0;

    fscanf(fp, "ID:%d\n", &c->id);
    fgets(c->emissor, 100, fp);
    fgets(c->beneficiario, 100, fp);
    fscanf(fp, "VALOR:%lf\n", &c->valor);
    fscanf(fp, "DATA:%s\n", c->data);

    fclose(fp);
    return 1;
}
