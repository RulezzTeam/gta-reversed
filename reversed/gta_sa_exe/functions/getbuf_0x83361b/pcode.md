# P-code Listing: `__getbuf`

> **Function:** `__getbuf` | **Entry:** `0x83361b` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83361b` | **INT_ADD** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x833626` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x1000, 4)` | Direct function call |
| 2 | `0x833626` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x83362b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x833632` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x833632` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x833632` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x833635` | **CBRANCH** | `` | `(ram, 0x833644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x833637` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x833637` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 10 | `0x833637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 11 | `0x833637` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x833637` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x83363b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 14 | `0x83363b` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x83363b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x833642` | **BRANCH** | `` | `(ram, 0x833655, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x833644` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x833644` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 19 | `0x833644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 20 | `0x833644` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x833644` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x833648` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x83364b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x83364b` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x83364b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x83364b` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x83364e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 28 | `0x83364e` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x83364e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x833655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x833655` | **MULTIEQUAL** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (ram, 0xc9ac4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x833655` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x833658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x833658` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x833658` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x83365c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (unique, 0x17...` | Store value to memory address |
| 37 | `0x83365c` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x83365c` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x83365e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x83365e` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |