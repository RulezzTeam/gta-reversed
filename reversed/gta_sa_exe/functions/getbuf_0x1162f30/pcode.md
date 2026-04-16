# P-code Listing: `__getbuf`

> **Function:** `__getbuf` | **Entry:** `0x1162f30` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1162f30` | **INT_ADD** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1162f3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x1000, 4)` | Direct function call |
| 2 | `0x1162f3b` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1162f40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1162f47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x1162f47` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1162f47` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1162f4a` | **CBRANCH** | `` | `(ram, 0x1162f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1162f4c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x1162f4c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 10 | `0x1162f4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 11 | `0x1162f4c` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1162f4c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1162f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 14 | `0x1162f50` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1162f50` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1162f57` | **BRANCH** | `` | `(ram, 0x1162f6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1162f59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1162f59` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 19 | `0x1162f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 20 | `0x1162f59` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1162f59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1162f5d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1162f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x1162f60` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1162f60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x1162f60` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1162f63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 28 | `0x1162f63` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1162f63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1162f6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x1162f6a` | **MULTIEQUAL** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (ram, 0x1422848, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1162f6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1162f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x1162f6d` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1162f6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1162f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (unique, 0x17...` | Store value to memory address |
| 37 | `0x1162f71` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1162f71` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x1162f73` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x1162f73` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |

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