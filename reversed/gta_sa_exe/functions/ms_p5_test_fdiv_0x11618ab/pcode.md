# P-code Listing: `__ms_p5_test_fdiv`

> **Function:** `__ms_p5_test_fdiv` | **Entry:** `0x11618ab` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11618c6` | **FLOAT_DIV** | `(unique, 0x1000000c, 8)` | `(ram, 0x15464f0, 8), (ram, 0x15464f8, 8)` | Floating-point division |
| | | | | | |
| 1 | `0x11618c9` | **FLOAT_MULT** | `(unique, 0x10000014, 8)` | `(unique, 0x1000000c, 8), (ram, 0x15464f8, 8)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x11618cc` | **FLOAT_SUB** | `(unique, 0x1000001c, 8)` | `(ram, 0x15464f0, 8), (unique, 0x10000014, 8)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x11618dd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x1543280, 8), (unique, 0x1000001c, 8)` | Floating-point less-than |
| | | | | | |
| 4 | `0x11618e0` | **CBRANCH** | `` | `(ram, 0x11618e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11618e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11618e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x11618e6` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 8 | `0x11618e6` | **COPY** | `(ram, 0x15464f0, 8)` | `(ram, 0x15464f0, 8)` | Direct copy/assignment of a value |
| 9 | `0x11618e6` | **COPY** | `(ram, 0x15464f8, 8)` | `(ram, 0x15464f8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11618e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11618ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x11618ea` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 13 | `0x11618ea` | **COPY** | `(ram, 0x15464f0, 8)` | `(ram, 0x15464f0, 8)` | Direct copy/assignment of a value |
| 14 | `0x11618ea` | **COPY** | `(ram, 0x15464f8, 8)` | `(ram, 0x15464f8, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |