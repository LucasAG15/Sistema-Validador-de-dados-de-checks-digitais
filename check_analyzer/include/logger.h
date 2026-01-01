#ifndef LOGGER_H
#define LOGGER_H

int logger_init(const char *file);
void logger_close(void);

void log_info(const char *msg);
void log_warn(const char *msg);
void log_error(const char *msg);

#endif
