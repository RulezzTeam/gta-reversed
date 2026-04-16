# P-code Listing: `FUN_005911e0`

> **Function:** `FUN_005911e0` | **Entry:** `0x5911e0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00590ee0` | `0x590ee0` | — | [method.md](../FUN_00590ee0_0x590ee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5911e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 1 | `0x5911e7` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x5911e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x5911e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5911ea` | **INT_EQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5911ec` | **CBRANCH** | `` | `(ram, 0x5911fe, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5911ec` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5911f2` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x1000001a, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x5911f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5911f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 10 | `0x5911f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5911f5` | **CBRANCH** | `` | `(ram, 0x591203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5911f7` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x1000001a, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x5911f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5911f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5911fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x591200` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x59120d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x590ee0, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 18 | `0x591212` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |