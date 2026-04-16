# P-code Listing: `FUN_007cb2b0`

> **Function:** `FUN_007cb2b0` | **Entry:** `0x7cb2b0` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |
| `FUN_008057b0` | `0x8057b0` | — | [method.md](../FUN_008057b0_0x8057b0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb2b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| 1 | `0x7cb2b0` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7cb2b0` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7cb2b0` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7cb2b0` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7cb2b5` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 6 | `0x7cb2b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7cb2b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7cb2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7cb2b8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x7cb2b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x7cb2b8` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x7cb2c1` | **CBRANCH** | `` | `(ram, 0x7cb314, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7cb2c3` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (const, 0xc4, 4)` | Integer addition |
| 14 | `0x7cb2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7cb2c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7cb2c9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x7cb2cf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x7cb2d5` | **CBRANCH** | `` | `(ram, 0x7cb314, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7cb2d7` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Integer addition |
| 20 | `0x7cb2d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7cb2d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7cb2dd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x7cb2e3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x7cb2e9` | **CBRANCH** | `` | `(ram, 0x7cb314, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7cb2eb` | **COPY** | `(ram, 0xc978e4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7cb2f5` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Integer addition |
| 27 | `0x7cb2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7cb2f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7cb300` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x7cb30a` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 31 | `0x7cb312` | **BRANCH** | `` | `(ram, 0x7cb332, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7cb314` | **COPY** | `(ram, 0xc978e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7cb31e` | **COPY** | `(ram, 0xc978e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7cb328` | **COPY** | `(ram, 0xc978ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7cb332` | **MULTIEQUAL** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (ram, 0xc978e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7cb332` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(register, 0x8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7cb332` | **MULTIEQUAL** | `(ram, 0xc978ec, 4)` | `(unique, 0x17200, 4), (ram, 0xc978ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x7cb333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| 39 | `0x7cb333` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(register, 0x4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7cb333` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7cb333` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7cb333` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7cb33a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7cb33c` | **CBRANCH** | `` | `(ram, 0x7cb380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7cb33f` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x7cb33f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x116, 4)` | Store value to memory address |
| 47 | `0x7cb33f` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7cb33f` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7cb33f` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7cb33f` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7cb33f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7cb346` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x7cb346` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 54 | `0x7cb346` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7cb346` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7cb346` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cb346` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7cb346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7cb34d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x7cb34d` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7cb34d` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7cb34d` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7cb34d` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7cb355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7cb357` | **CBRANCH** | `` | `(ram, 0x7cb375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7cb363` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 67 | `0x7cb363` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7cb363` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7cb363` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7cb363` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7cb363` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x8ded08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x7cb369` | **CALL** | `` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| 73 | `0x7cb369` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7cb369` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7cb369` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7cb369` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7cb371` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7cb374` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x7cb374` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7cb374` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 81 | `0x7cb374` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x7cb374` | **COPY** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7cb376` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x7cb376` | **INDIRECT** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7cb376` | **INDIRECT** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7cb376` | **INDIRECT** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7cb376` | **INDIRECT** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7cb380` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7cb380` | **MULTIEQUAL** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4), (ram, 0xc978e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7cb380` | **MULTIEQUAL** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4), (ram, 0xc978e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7cb380` | **MULTIEQUAL** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4), (ram, 0xc978e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7cb380` | **MULTIEQUAL** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4), (ram, 0xc978ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x7cb383` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x7cb383` | **COPY** | `(ram, 0xc978e0, 4)` | `(ram, 0xc978e0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7cb383` | **COPY** | `(ram, 0xc978e4, 4)` | `(ram, 0xc978e4, 4)` | Direct copy/assignment of a value |
| 96 | `0x7cb383` | **COPY** | `(ram, 0xc978e8, 4)` | `(ram, 0xc978e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x7cb383` | **COPY** | `(ram, 0xc978ec, 4)` | `(ram, 0xc978ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |