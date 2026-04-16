# P-code Listing: `FUN_005f6ae0`

> **Function:** `FUN_005f6ae0` | **Entry:** `0x5f6ae0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6aed` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x5f6aed` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000046, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5f6aed` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0x5f6af4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (stack, 0x4, 4)` | Store value to memory address |
| 4 | `0x5f6af4` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f6af6` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7400, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5f6afb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x1000003e, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5f6afb` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xc09928, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5f6b01` | **CBRANCH** | `` | `(ram, 0x5f6b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5f6b03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5f6b05` | **CBRANCH** | `` | `(ram, 0x5f6b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5f6b07` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc0992c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5f6b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x5f6b10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x5f6b10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5f6b12` | **CBRANCH** | `` | `(ram, 0x5f6b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5f6b14` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5f6b1c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004e, 4), (const, 0xc09948, 4)` | Signed integer less-than (<) |
| 18 | `0x5f6b1c` | **CBRANCH** | `` | `(ram, 0x5f6b10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f6b1c` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f6b20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5f6b25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5f6b27` | **CBRANCH** | `` | `(ram, 0x5f6b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5f6b33` | **CALL** | `` | `(ram, 0x600b50, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5f6b3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |