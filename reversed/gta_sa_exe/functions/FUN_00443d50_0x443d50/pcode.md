# P-code Listing: `FUN_00443d50`

> **Function:** `FUN_00443d50` | **Entry:** `0x443d50` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443d55` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x443d58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x443d5a` | **CBRANCH** | `` | `(ram, 0x443dac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x443d63` | **CALL** | `(unique, 0x1000004e, 4)` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 4 | `0x443d63` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x443d63` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x443d63` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x443d63` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x443d63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x443d68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x443d6a` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (ram, 0x96abc8, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x443d73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x443d73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x443d76` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (ram, 0x96abcc, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x443d7e` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x443d82` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000035, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x443d84` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000021, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x443d88` | **FLOAT_SQRT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4)` | Floating-point square root |
| | | | | | |
| 18 | `0x443d8c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000029, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x443d97` | **CBRANCH** | `` | `(ram, 0x443dac, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x443da8` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 21 | `0x443da8` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 22 | `0x443da8` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0x96ab84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x443daa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 24 | `0x443daa` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise OR |
| 25 | `0x443daa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 26 | `0x443daa` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x443daa` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x443daa` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x443daa` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x443dac` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x443dac` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x443dac` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x443dac` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x443daf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x443daf` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 36 | `0x443daf` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 37 | `0x443daf` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 38 | `0x443daf` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |