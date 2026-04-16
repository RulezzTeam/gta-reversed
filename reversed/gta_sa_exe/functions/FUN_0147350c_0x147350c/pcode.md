# P-code Listing: `FUN_0147350c`

> **Function:** `FUN_0147350c` | **Entry:** `0x147350c` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1473519` | **COPY** | `(ram, 0x424178, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x147351e` | **COPY** | `(ram, 0x42417c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1473528` | **COPY** | `(ram, 0x424180, 4)` | `(const, 0x40ee40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x147353d` | **COPY** | `(ram, 0x424184, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1473543` | **COPY** | `(ram, 0x424188, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x147354d` | **PTRSUB** | `(ram, 0x42418c, 4)` | `(const, 0x0, 4), (const, 0x40ee70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1473562` | **COPY** | `(ram, 0x424190, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1473568` | **COPY** | `(ram, 0x424194, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1473572` | **PTRSUB** | `(ram, 0x424198, 4)` | `(const, 0x0, 4), (const, 0x40eea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1473586` | **COPY** | `(ram, 0x42419c, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x147358b` | **COPY** | `(ram, 0x4241a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1473596` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x1473596` | **COPY** | `(ram, 0x424178, 4)` | `(ram, 0x424178, 4)` | Direct copy/assignment of a value |
| 13 | `0x1473596` | **COPY** | `(ram, 0x42417c, 4)` | `(ram, 0x42417c, 4)` | Direct copy/assignment of a value |
| 14 | `0x1473596` | **COPY** | `(ram, 0x424180, 4)` | `(ram, 0x424180, 4)` | Direct copy/assignment of a value |
| 15 | `0x1473596` | **COPY** | `(ram, 0x424184, 4)` | `(ram, 0x424184, 4)` | Direct copy/assignment of a value |
| 16 | `0x1473596` | **COPY** | `(ram, 0x424188, 4)` | `(ram, 0x424188, 4)` | Direct copy/assignment of a value |
| 17 | `0x1473596` | **COPY** | `(ram, 0x42418c, 4)` | `(ram, 0x42418c, 4)` | Direct copy/assignment of a value |
| 18 | `0x1473596` | **COPY** | `(ram, 0x424190, 4)` | `(ram, 0x424190, 4)` | Direct copy/assignment of a value |
| 19 | `0x1473596` | **COPY** | `(ram, 0x424194, 4)` | `(ram, 0x424194, 4)` | Direct copy/assignment of a value |
| 20 | `0x1473596` | **COPY** | `(ram, 0x424198, 4)` | `(ram, 0x424198, 4)` | Direct copy/assignment of a value |
| 21 | `0x1473596` | **COPY** | `(ram, 0x42419c, 4)` | `(ram, 0x42419c, 4)` | Direct copy/assignment of a value |
| 22 | `0x1473596` | **COPY** | `(ram, 0x4241a0, 4)` | `(ram, 0x4241a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |