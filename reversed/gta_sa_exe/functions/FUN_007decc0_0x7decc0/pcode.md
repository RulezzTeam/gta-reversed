# P-code Listing: `FUN_007decc0`

> **Function:** `FUN_007decc0` | **Entry:** `0x7decc0` | **Total ops:** 40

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7decd2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x7decd2` | **COPY** | `(unique, 0x10000032, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 2 | `0x7decd2` | **COPY** | `(unique, 0x10000042, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7decd5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7decd5` | **CBRANCH** | `` | `(ram, 0x7decd7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7decd5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x7decd5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x7decd5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 8 | `0x7decd5` | **BRANCH** | `` | `(ram, 0x7decd5, 1)` | Unconditional jump to target address |
| 9 | `0x7decd5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7decd5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7decd5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7decd5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7decd5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7decd5` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 15 | `0x7decd5` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7decd9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7decdb` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Bitwise AND |
| 18 | `0x7decdb` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 19 | `0x7decdb` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7decde` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7decde` | **CBRANCH** | `` | `(ram, 0x7dece0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7decde` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x7decde` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x7decde` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x7decde` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 26 | `0x7decde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4), (unique, 0x12...` | Store value to memory address |
| 27 | `0x7decde` | **BRANCH** | `` | `(ram, 0x7decde, 1)` | Unconditional jump to target address |
| 28 | `0x7decde` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7decde` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7decde` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7decde` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 32 | `0x7decde` | **COPY** | `(unique, 0x1000003e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 33 | `0x7decde` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 34 | `0x7decde` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| 35 | `0x7decde` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 36 | `0x7decde` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| 37 | `0x7decde` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x7decde` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7dece2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |