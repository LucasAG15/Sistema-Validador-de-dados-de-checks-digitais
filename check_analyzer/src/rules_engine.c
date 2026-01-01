#include "../include/rules_engine.h"
#include "../include/logger.h"

void rules_analyze(const Cheque *c) {
    if (c->valor > 10000) {
        log_warn("Cheque de alto valor detectado");
    }
}
