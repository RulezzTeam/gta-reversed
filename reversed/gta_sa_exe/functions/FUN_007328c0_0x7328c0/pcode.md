# P-code Listing: `FUN_007328c0`

> **Function:** `FUN_007328c0` | **Entry:** `0x7328c0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7328ca` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(ram, 0xb6f118, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7328d0` | **COPY** | `(ram, 0xc8804c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7328d5` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7328d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7328d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7328d8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 6 | `0x7328dd` | **COPY** | `(ram, 0xc88050, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7328e2` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7328e4` | **COPY** | `(ram, 0xc8802c, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7328f2` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(ram, 0xb6f118, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7328fa` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x7328fc` | **COPY** | `(ram, 0xc88028, 4)` | `(unique, 0x10000018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x73290a` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(ram, 0xb6f11c, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x732912` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x732914` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000028, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x732916` | **COPY** | `(ram, 0xc88044, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x732924` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(ram, 0xb6f11c, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x73292c` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x73292e` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x732930` | **COPY** | `(ram, 0xc88040, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x73293e` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x732946` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x732948` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x73294a` | **COPY** | `(ram, 0xc8803c, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x732950` | **COPY** | `(ram, 0xc88038, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x73295c` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(ram, 0xb6f118, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x732964` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x732966` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x732968` | **COPY** | `(ram, 0xc88034, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x732976` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(ram, 0xb6f118, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x73297e` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x732980` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x732982` | **COPY** | `(ram, 0xc88030, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x73298a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x73298a` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 35 | `0x73298a` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 36 | `0x73298a` | **COPY** | `(ram, 0xc88028, 4)` | `(ram, 0xc88028, 4)` | Direct copy/assignment of a value |
| 37 | `0x73298a` | **COPY** | `(ram, 0xc8802c, 4)` | `(ram, 0xc8802c, 4)` | Direct copy/assignment of a value |
| 38 | `0x73298a` | **COPY** | `(ram, 0xc88030, 4)` | `(ram, 0xc88030, 4)` | Direct copy/assignment of a value |
| 39 | `0x73298a` | **COPY** | `(ram, 0xc88034, 4)` | `(ram, 0xc88034, 4)` | Direct copy/assignment of a value |
| 40 | `0x73298a` | **COPY** | `(ram, 0xc88038, 4)` | `(ram, 0xc88038, 4)` | Direct copy/assignment of a value |
| 41 | `0x73298a` | **COPY** | `(ram, 0xc8803c, 4)` | `(ram, 0xc8803c, 4)` | Direct copy/assignment of a value |
| 42 | `0x73298a` | **COPY** | `(ram, 0xc88040, 4)` | `(ram, 0xc88040, 4)` | Direct copy/assignment of a value |
| 43 | `0x73298a` | **COPY** | `(ram, 0xc88044, 4)` | `(ram, 0xc88044, 4)` | Direct copy/assignment of a value |
| 44 | `0x73298a` | **COPY** | `(ram, 0xc8804c, 4)` | `(ram, 0xc8804c, 4)` | Direct copy/assignment of a value |
| 45 | `0x73298a` | **COPY** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |