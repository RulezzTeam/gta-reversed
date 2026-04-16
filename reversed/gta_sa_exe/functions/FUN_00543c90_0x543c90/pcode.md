# P-code Listing: `FUN_00543c90`

> **Function:** `FUN_00543c90` | **Entry:** `0x543c90` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543c99` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x543c9e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2 | `0x543c9e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3 | `0x543ca6` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x543ca9` | **CBRANCH** | `` | `(ram, 0x543cb6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x543cad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x543cb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x543cb3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x543cbc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x543cc7` | **CBRANCH** | `` | `(ram, 0x543cd1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x543cc7` | **COPY** | `(unique, 0x1000009a, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x543cd1` | **COPY** | `(unique, 0x10000060, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 12 | `0x543cd1` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x543cd7` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x543cdd` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 15 | `0x543cdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x543cdd` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 17 | `0x543cdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x543cec` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x543cf0` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x543cf6` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x543cf8` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x543d00` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000038, 4)` | Store value to memory address |
| 23 | `0x543d00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x543d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x543d08` | **FLOAT_NEG** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 26 | `0x543d0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 27 | `0x543d0c` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x543d14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x543d14` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x543d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x543d1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x543d1b` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x543d1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x543d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x543d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x543d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x543d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x543d4b` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x10000040, 4), (unique, 0x1...` | Direct function call |
| 39 | `0x543d4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x543d50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x543d56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x543d56` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |