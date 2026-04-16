# P-code Listing: `FUN_0050d090`

> **Function:** `FUN_0050d090` | **Entry:** `0x50d090` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50d0a0` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x50d0a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x50d0b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x50d0b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x50d0ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x50d0bc` | **CBRANCH** | `` | `(ram, 0x50d100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x50d0be` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 7 | `0x50d0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x50d0be` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 9 | `0x50d0be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x50d0be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50d0c8` | **CBRANCH** | `` | `(ram, 0x50d100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x50d0ca` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 13 | `0x50d0ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x50d0ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x50d0cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x50d0cf` | **CBRANCH** | `` | `(ram, 0x50d100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x50d0f6` | **COPY** | `(unique, 0x1000003a, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x50d0fe` | **BRANCH** | `` | `(ram, 0x50d104, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x50d100` | **COPY** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x50d104` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x50d108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x50d10a` | **CBRANCH** | `` | `(ram, 0x50d12e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x50d10c` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 24 | `0x50d10c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x50d10c` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x50d10c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x50d118` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e051eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x50d11e` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x50d120` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 30 | `0x50d120` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x50d120` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 32 | `0x50d120` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x50d126` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 34 | `0x50d126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x50d126` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x50d126` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x50d12c` | **BRANCH** | `` | `(ram, 0x50d130, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x50d130` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x50d134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x50d136` | **CBRANCH** | `` | `(ram, 0x50d144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x50d138` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 42 | `0x50d138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x50d138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x50d13e` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x50d13e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x50d13e` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 47 | `0x50d13e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x50d141` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x50d141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 50 | `0x50d141` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50d141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x50d144` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x50d148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x50d14a` | **CBRANCH** | `` | `(ram, 0x50d158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x50d14c` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0xc58, 4)` | Integer addition |
| 56 | `0x50d14c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x50d14c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x50d152` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x50d152` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x50d152` | **FLOAT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 61 | `0x50d152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x50d155` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x50d155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x50d155` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x50d155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x50d158` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x50d15a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x50d15a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |