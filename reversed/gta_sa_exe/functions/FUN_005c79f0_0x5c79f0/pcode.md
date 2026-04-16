# P-code Listing: `FUN_005c79f0`

> **Function:** `FUN_005c79f0` | **Entry:** `0x5c79f0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c79f9` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x5c79fd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000040, 4)` | Signed integer less-than (<) |
| 2 | `0x5c79fd` | **CBRANCH** | `` | `(ram, 0x5c7a46, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c79fd` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5c7a04` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5c7a08` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 6 | `0x5c7a08` | **CBRANCH** | `` | `(ram, 0x5c7a45, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5c7a10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5c7a14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x5c7a14` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x5c7a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x5c7a14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5c7a17` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| 13 | `0x5c7a17` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c7a1b` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x5c7a1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5c7a1b` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 17 | `0x5c7a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5c7a20` | **PIECE** | `(register, 0xc, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x5c7a26` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x5c7a2e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0xc, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| 21 | `0x5c7a2e` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5c7a31` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5c7a31` | **CBRANCH** | `` | `(ram, 0x5c7a33, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c7a31` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x5c7a31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x5c7a31` | **BRANCH** | `` | `(ram, 0x5c7a31, 1)` | Unconditional jump to target address |
| 27 | `0x5c7a31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5c7a31` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5c7a31` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5c7a31` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5c7a35` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 32 | `0x5c7a35` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5c7a38` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5c7a38` | **CBRANCH** | `` | `(ram, 0x5c7a3a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c7a38` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x5c7a38` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x5c7a38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (unique, 0x17...` | Store value to memory address |
| 38 | `0x5c7a38` | **BRANCH** | `` | `(ram, 0x5c7a38, 1)` | Unconditional jump to target address |
| 39 | `0x5c7a38` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5c7a38` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5c7a38` | **COPY** | `(unique, 0x10000034, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 42 | `0x5c7a38` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 43 | `0x5c7a38` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| 44 | `0x5c7a38` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5c7a3e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5c7a41` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 47 | `0x5c7a41` | **CBRANCH** | `` | `(ram, 0x5c7a10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5c7a47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |