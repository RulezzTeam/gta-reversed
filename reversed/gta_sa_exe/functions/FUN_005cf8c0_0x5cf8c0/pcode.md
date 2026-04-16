# P-code Listing: `FUN_005cf8c0`

> **Function:** `FUN_005cf8c0` | **Entry:** `0x5cf8c0` | **Total ops:** 59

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
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cf8d3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x5cf8d3` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x5cf8d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cf8da` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x5cf8da` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x5cf8da` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5cf8dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 7 | `0x5cf8dd` | **CBRANCH** | `` | `(ram, 0x5cf904, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5cf8e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5cf8e2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5cf8e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x5cf8e6` | **LOAD** | `(unique, 0x10000067, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x5cf8e6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cf8e8` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 14 | `0x5cf8e8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5cf8ec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x5cf8ec` | **COPY** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 17 | `0x5cf8ec` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5cf8ef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5cf8ef` | **CBRANCH** | `` | `(ram, 0x5cf8f1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5cf8ef` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x5cf8ef` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 22 | `0x5cf8ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 23 | `0x5cf8ef` | **BRANCH** | `` | `(ram, 0x5cf8ef, 1)` | Unconditional jump to target address |
| 24 | `0x5cf8ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5cf8ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5cf8ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5cf8ef` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5cf8ef` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5cf8ef` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 30 | `0x5cf8ef` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5cf8f3` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x5cf8f6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5cf8f9` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5cf8fc` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x5cf8fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5cf8fc` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 37 | `0x5cf8fc` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5cf8fd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5cf8fd` | **CBRANCH** | `` | `(ram, 0x5cf8ff, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5cf8fd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x5cf8fd` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x5cf8fd` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x5cf8fd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4)` | Load value from memory address |
| 44 | `0x5cf8fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000083, 4), (unique, 0x12...` | Store value to memory address |
| 45 | `0x5cf8fd` | **BRANCH** | `` | `(ram, 0x5cf8fd, 1)` | Unconditional jump to target address |
| 46 | `0x5cf8fd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5cf8fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5cf8fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5cf8fd` | **COPY** | `(unique, 0x10000043, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 50 | `0x5cf8fd` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 51 | `0x5cf8fd` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 52 | `0x5cf8fd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| 53 | `0x5cf8fd` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 54 | `0x5cf8fd` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 55 | `0x5cf8fd` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 56 | `0x5cf8fd` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5cf8ff` | **CBRANCH** | `` | `(ram, 0x5cf8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5cf905` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |