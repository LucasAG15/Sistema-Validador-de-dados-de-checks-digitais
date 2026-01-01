#ifndef INTEGRITY_H
#define INTEGRITY_H

#include "Cheque.h"

/*
 Verifica integridade do cheque:
 - hash
 - campos obrigatórios
*/
int integrity_check(Cheque *c);

#endif
