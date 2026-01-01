#include "../include/integrity.h"
#include "../include/logger.h"

int integrity_check(Cheque *c) {
    if (c->id <= 0) {
        log_warn("ID suspeito");
        return 0;
    }

    return 1;
}
