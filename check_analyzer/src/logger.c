#include <stdio.h>
#include <time.h>
#include "../include/logger.h"

static FILE *log_file = NULL;

int logger_init(const char *file) {
    log_file = fopen(file, "a");
    if (!log_file) return 0;
    return 1;
}

void logger_close() {
    if (log_file) fclose(log_file);
}

static void log_write(const char *level, const char *msg) {
    time_t now = time(NULL);
    fprintf(log_file, "[%s] %s - %s\n", level, ctime(&now), msg);
}

void log_info(const char *msg) {
    log_write("INFO", msg);
}

void log_warn(const char *msg) {
    log_write("WARN", msg);
}

void log_error(const char *msg) {
    log_write("ERROR", msg);
}
