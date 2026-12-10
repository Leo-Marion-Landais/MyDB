# MyDB — Custom Database Engine

## Version 0.1 — In-Memory Prototype

MyDB is a custom database engine written in C, developed to explore database architecture, systems programming, data structures, algorithms, and dynamic memory management.

## Current Features

- In-memory record storage
- Create, Read, Update, and Delete (CRUD) operations
- Dynamic memory allocation using `malloc()` and `realloc()`
- Automatic unique record IDs
- Linear search by record ID
- Explicit memory management and cleanup
- Interactive command-line interface
- Modular C architecture

## Project Structure

| File | Description |
|---|---|
| `main.c` | Command-line interface and user interaction |
| `Record_functions.c` | Database operations and memory management |
| `Record_functions.h` | Struct definitions and function declarations |

## Compilation

Requirements: GCC and C17.

```bash
gcc -std=c17 -Wall -Wextra -g main.c Record_functions.c -o MyDB.exe
```

Run on Windows:

```powershell
.\MyDB.exe
```

## Known Limitations

- Data is lost when the application terminates.
- Input validation is limited.
- Names containing spaces are not currently supported.
- Search operations use linear search.
- Memory capacity increases in fixed increments.

## Development Roadmap

- [x] In-memory database prototype
- [x] CRUD operations
- [x] Dynamic memory management
- [x] Automatic record IDs
- [x] Command-line interface
- [ ] Improved input validation
- [ ] Automated testing
- [ ] Memory allocation optimization
- [ ] Persistent storage
- [ ] Hash table indexing
- [ ] B+ tree indexing
- [ ] Query processing
- [ ] SQL-inspired interface
- [ ] Query optimization

## Project Status

Early-stage prototype under active development.

The long-term objective is to build a database engine from scratch while exploring the internal mechanisms used by modern database management systems.