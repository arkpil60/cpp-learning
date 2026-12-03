# File Inspector

A command-line utility for inspecting files, written in C++23.

**Version:** 0.1.0

## Features

- File size inspection.
- Human-readable binary size units.
- Regular file validation.
- Command-line interface.
- Read-only operation.

## Build

```bash
g++ -std=c++23 -Wall -Wextra -Wpedantic main.cpp -o fileinspect
```

## Usage

```bash
./fileinspect <file>
./fileinspect --help
./fileinspect --version
```

## Environment

- C++23
- GCC
- Linux