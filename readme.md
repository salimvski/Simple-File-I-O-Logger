
# **Project Title:** Simple File I/O Logger

**Author:** Salim El Rhilani
**Date:** 2025-10-26

---

## **Project Overview**

The **Simple File I/O Logger** is a C program that allows users to log messages into a persistent text file with timestamps. This project demonstrates **file handling, time functions, and user input processing** in C.

---

## **Functions**

1. **`char* get_timestamp()`**

   * Returns the current system time as a formatted string `[YYYY-MM-DD HH:MM:SS]`.

2. **`void write_log(const char *message)`**

   * Opens `log.txt` in append mode.
   * Writes `[timestamp] message` to the file.
   * Closes the file.

3. **`void read_logs()`** *(optional)*

   * Reads and prints all entries from `log.txt`.

4. **`void handle_user_input()`**

   * Reads input from the user.
   * Calls `write_log()` for each entry.

---

## **Example Usage**

```
$ ./file_logger
Enter log message: Program started
Log saved successfully.

Enter log message: User logged in
Log saved successfully.

Enter log message: exit
Exiting program...
```

---

## **Sample Output (`log.txt`)**

```
[2025-10-26 22:35:12] Program started
[2025-10-26 22:36:00] User logged in
```

---

## **Notes**

* Logs are appended, so previous entries are preserved.
* Program exits when the user types `exit`.
* Can be extended to filter logs or add log levels (INFO, ERROR).

---