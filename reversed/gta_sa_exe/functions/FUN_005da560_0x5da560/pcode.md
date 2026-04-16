# P-code Listing: `FUN_005da560`

> **Function:** `FUN_005da560` | **Entry:** `0x5da560` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00812140` | `0x812140` | — | [method.md](../FUN_00812140_0x812140/method.md) | No |
| `FUN_005da230` | `0x5da230` | — | [method.md](../FUN_005da230_0x5da230/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da566` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x5da566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5da566` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5da566` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5da566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5da56d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x812140, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x5da56d` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5da56d` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5da575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5da578` | **CBRANCH** | `` | `(ram, 0x5da585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5da57d` | **CALL** | `` | `(ram, 0x5da230, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x5da57d` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5da57d` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5da585` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5da585` | **MULTIEQUAL** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (ram, 0x8d12cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5da58a` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(ram, 0x8d12c4, 4), (stack, 0x4, 4)` | Integer addition |
| 16 | `0x5da58a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x5da58a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5da58d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5da58f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5da591` | **CBRANCH** | `` | `(ram, 0x5da5cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5da593` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x5da593` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5da593` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5da593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5da59b` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 26 | `0x5da59f` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000032, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x5da5a5` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 28 | `0x5da5b0` | **CBRANCH** | `` | `(ram, 0x5da5cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5da5b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5da5b4` | **CBRANCH** | `` | `(ram, 0x5da5cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5da5b6` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x5da5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5da5b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5da5b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5da5bb` | **CBRANCH** | `` | `(ram, 0x5da5cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5da5bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5da5bf` | **CBRANCH** | `` | `(ram, 0x5da5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5da5bf` | **COPY** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5da5c1` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x5da5c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5da5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5da5c4` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x5da5c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5da5c4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000004d, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5da5c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5da5c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5da5cb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x5da5ce` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5da5cf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5da5d5` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(ram, 0x8d12cc, 4), (stack, 0x4, 4)` | Integer addition |
| 51 | `0x5da5d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 52 | `0x5da5d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5da5d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x5da5da` | **CBRANCH** | `` | `(ram, 0x5da5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5da5dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5da5de` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 57 | `0x5da5e9` | **CBRANCH** | `` | `(ram, 0x5da5f9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5da5eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x5da5ed` | **CBRANCH** | `` | `(ram, 0x5da5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5da5ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5da5ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5da5f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x5da5f4` | **CBRANCH** | `` | `(ram, 0x5da5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5da5f6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 65 | `0x5da5f9` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 66 | `0x5da5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5da5f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5da5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5da5fc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x5da5ff` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x5da601` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x5da601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0x5da601` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5da601` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5da601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5da604` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5da607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x5da607` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 79 | `0x5da607` | **COPY** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |