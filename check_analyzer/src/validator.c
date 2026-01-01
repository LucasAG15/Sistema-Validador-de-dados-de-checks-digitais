#include <string.h>
#include "../include/validator.h"
#include "../include/logger.h"

int validator_validate(const Cheque *c) {
    if (c->valor <= 0) {
        log_warn("Valor inválido");
        return 0;
    }
    return 1;
}

