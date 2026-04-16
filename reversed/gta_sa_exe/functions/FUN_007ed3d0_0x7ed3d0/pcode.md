# P-code Listing: `FUN_007ed3d0`

> **Function:** `FUN_007ed3d0` | **Entry:** `0x7ed3d0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecb30` | `0x7ecb30` | — | [method.md](../FUN_007ecb30_0x7ecb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed3e0` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7ed3e3` | **CBRANCH** | `` | `(ram, 0x7ed43f, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ed3e3` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(stack, 0xc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x7ed3e3` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7ed3e5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000004a, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x7ed3eb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7ed3f0` | **CBRANCH** | `` | `(ram, 0x7ed3f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7ed3f0` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7ed3f2` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x1000004a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7ed3f4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7ed3ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7ed403` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7ed403` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x1000004e, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ed403` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7ed406` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7ed406` | **CBRANCH** | `` | `(ram, 0x7ed408, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7ed406` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x7ed406` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x7ed406` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x7ed406` | **BRANCH** | `` | `(ram, 0x7ed406, 1)` | Unconditional jump to target address |
| 20 | `0x7ed406` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7ed406` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ed406` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7ed406` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ed406` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7ed406` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 26 | `0x7ed406` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7ed411` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x7ed414` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 29 | `0x7ed414` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7ed415` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7ed415` | **CBRANCH** | `` | `(ram, 0x7ed417, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7ed415` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x7ed415` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x7ed415` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x7ed415` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4)` | Load value from memory address |
| 36 | `0x7ed415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (unique, 0x12...` | Store value to memory address |
| 37 | `0x7ed415` | **BRANCH** | `` | `(ram, 0x7ed415, 1)` | Unconditional jump to target address |
| 38 | `0x7ed415` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7ed415` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7ed415` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7ed415` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ed415` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ed415` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 44 | `0x7ed415` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| 45 | `0x7ed415` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 46 | `0x7ed415` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| 47 | `0x7ed415` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 48 | `0x7ed415` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7ed417` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x7ed41d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecb30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 51 | `0x7ed425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7ed427` | **CBRANCH** | `` | `(ram, 0x7ed451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7ed430` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000004a, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 54 | `0x7ed432` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (register, 0xc, 4)` | Integer addition |
| 55 | `0x7ed432` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| 56 | `0x7ed432` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7ed43f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7ed450` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x7ed454` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7ed45d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |