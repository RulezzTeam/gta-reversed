# P-code Listing: `FUN_0053ce30`

> **Function:** `FUN_0053ce30` | **Entry:** `0x53ce30` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ce34` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x53ce3c` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x53ce40` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000080, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x53ce46` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000078, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x53ce48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x53ce53` | **CBRANCH** | `` | `(ram, 0x53ce5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x53ce55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x53ce59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x53ce5a` | **FLOAT_SQRT** | `(unique, 0x10000014, 4)` | `(unique, 0x1000000c, 4)` | Floating-point square root |
| | | | | | |
| 9 | `0x53ce6a` | **FLOAT_DIV** | `(unique, 0x10000060, 4)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point division |
| | | | | | |
| 10 | `0x53ce70` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0x10000014, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x53ce74` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x53ce76` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x53ce7c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000004c, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x53ce7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x53ce84` | **FLOAT_NEG** | `(unique, 0x1000006c, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 16 | `0x53ce86` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000014, 4)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x53ce88` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x53ce8a` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x53ce90` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000034, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x53ce96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |