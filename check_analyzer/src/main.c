#include <stdio.h>
#include <stdlib.h>

#include "../include/parser.h"
#include "../include/validator.h"
#include "../include/integrity.h"
#include "../include/rules_engine.h"
#include "../include/report.h"
#include "../include/logger.h"

int main() {
    Cheque cheque;

    logger_init("logs/system.log");
    log_info("Sistema iniciado");

    if (!parser_load("data/cheque.txt", &cheque)) {
        log_error("Erro ao carregar cheque");
        return EXIT_FAILURE;
    }

    if (!validator_validate(&cheque)) {
        log_warn("Cheque inválido");
    }

    if (!integrity_check(&cheque)) {
        log_warn("Falha de integridade detectada");
    }

    rules_analyze(&cheque);

    report_generate(&cheque, "reports/relatorio.txt");

    log_info("Processamento finalizado");
    logger_close();

    return EXIT_SUCCESS;
}
