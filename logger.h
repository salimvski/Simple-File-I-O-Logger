#ifndef LOGGER_H
#define LOGGER_H

// Returns current timestamp as string
char* get_timestamp();

// Writes a message with timestamp to log.txt
void write_log(const char *message);

// Reads and prints all log entries from log.txt (optional)
void read_logs();

#endif
