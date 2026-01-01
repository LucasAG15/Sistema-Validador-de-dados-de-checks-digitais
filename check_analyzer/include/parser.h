#ifndef PARSER_H
#define PARSER_H

#include "Cheque.h"

/*
 Carrega um cheque digital a partir de um arquivo texto
 Retorna 1 se sucesso, 0 se erro
*/
int parser_load(const char *file, Cheque *c);

#endif
