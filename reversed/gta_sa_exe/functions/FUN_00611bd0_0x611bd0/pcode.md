# P-code Listing: `FUN_00611bd0`

> **Function:** `FUN_00611bd0` | **Entry:** `0x611bd0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611bd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x611be0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 2 | `0x611be0` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x611be0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x611be0` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x611be0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x611be0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x611be4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x611be6` | **CBRANCH** | `` | `(ram, 0x611bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x611be8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x611bec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 11 | `0x611bec` | **CBRANCH** | `` | `(ram, 0x611be0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x611bef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x611bf5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 14 | `0x611bf5` | **CBRANCH** | `` | `(ram, 0x611c09, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x611bf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x611bf8` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 17 | `0x611bf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x611c00` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000024, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x611c03` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x16, 4), (register, 0x0, 4)` | Integer subtraction |
| 20 | `0x611c03` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x611c05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x611c05` | **CBRANCH** | `` | `(ram, 0x611c08, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x611c05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x611c05` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x611c05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x13b00, 2)` | Store value to memory address |
| 26 | `0x611c05` | **BRANCH** | `` | `(ram, 0x611c05, 1)` | Unconditional jump to target address |
| 27 | `0x611c05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x611c05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x611c05` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x611c05` | **PTRADD** | `(unique, 0x15e00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x611c05` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x15e00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x611c09` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 33 | `0x611c09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x611c09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x611c10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |