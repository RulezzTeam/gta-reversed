# P-code Listing: `FUN_0071c1a0`

> **Function:** `FUN_0071c1a0` | **Entry:** `0x71c1a0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071bc40` | `0x71bc40` | — | [method.md](../FUN_0071bc40_0x71bc40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c1a4` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x71c1a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x71c1a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x71c1aa` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x71c1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x71c1ad` | **CBRANCH** | `` | `(ram, 0x71c2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x71c1b3` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x71c1b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x71c1b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x71c1b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x71c1b8` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x71c1b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x71c1bb` | **CBRANCH** | `` | `(ram, 0x71c1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x71c1bd` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x71c1bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x71c1c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x71c1c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x71c1c2` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x71c1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x71c1ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x71c1cd` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x71c1d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x71c1d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x71c1dc` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x71c1f8` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000029, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x71c204` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000001d, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x71c208` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x1000009d, 4), (unique, 0x10000035, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x71c20e` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x71c212` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000091, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x71c214` | **FLOAT_SQRT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000049, 4)` | Floating-point square root |
| | | | | | |
| 30 | `0x71c216` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000051, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x71c221` | **CBRANCH** | `` | `(ram, 0x71c296, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x71c223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x71c225` | **FLOAT_DIV** | `(unique, 0x10000055, 4)` | `(const, 0x3e99999a, 4), (unique, 0x10000051, 4)` | Floating-point division |
| | | | | | |
| 34 | `0x71c22b` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 35 | `0x71c22b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x71c232` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x71c23c` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x71c246` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x71c24e` | **CBRANCH** | `` | `(ram, 0x71c253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x71c250` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x71c250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x71c253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x71c253` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x71c25e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x71c25e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x71c261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x71c261` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x71c289` | **CALL** | `` | `(ram, 0x71bc40, 8), (stack, 0x4, 4), (const, 0x461c4000, ...` | Direct function call |
| | | | | | |
| 49 | `0x71c295` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x71c296` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000051, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x71c2a1` | **CBRANCH** | `` | `(ram, 0x71c2aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x71c2a3` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 53 | `0x71c2a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x71c2a3` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 55 | `0x71c2a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x71c2a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x71c2ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |