# P-code Listing: `FUN_005df290`

> **Function:** `FUN_005df290` | **Entry:** `0x5df290` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df29a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5df29f` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5df29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5df29f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5df2a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5df2a8` | **CBRANCH** | `` | `(ram, 0x5df2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5df2ae` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x5df2b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5df2b9` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 9 | `0x5df2b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 10 | `0x5df2b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5df2bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1869e, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 12 | `0x5df2bf` | **CBRANCH** | `` | `(ram, 0x5df2c6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5df2c1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5df2c6` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4), (const, 0x5a8, 4)` | Integer addition |
| 15 | `0x5df2c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5df2c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5df2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5df2ce` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 19 | `0x5df2ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 20 | `0x5df2ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5df2d4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 22 | `0x5df2d4` | **CBRANCH** | `` | `(ram, 0x5df2d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5df2d4` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5df2d6` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5df2d8` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x5a8, 4)` | Integer addition |
| 26 | `0x5df2d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 27 | `0x5df2d8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5df2d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5df2de` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 30 | `0x5df2de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5df2de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 32 | `0x5df2de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5df2e5` | **CBRANCH** | `` | `(ram, 0x5df2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5df2e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 35 | `0x5df2e9` | **CBRANCH** | `` | `(ram, 0x5df2f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5df2eb` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 37 | `0x5df2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x5df2eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5df2f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |