# P-code Listing: `FUN_00598090`

> **Function:** `FUN_00598090` | **Entry:** `0x598090` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005913b0` | `0x5913b0` | — | [method.md](../FUN_005913b0_0x5913b0/method.md) | No |
| `FUN_00593db0` | `0x593db0` | — | [method.md](../FUN_00593db0_0x593db0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598091` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x428c, 4)` | Integer addition |
| 1 | `0x598091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x598091` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x598097` | **INT_EQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x59809c` | **CBRANCH** | `` | `(ram, 0x5980c7, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 5 | `0x59809c` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x59809c` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5980a2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5980a4` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000040, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x5980a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5980a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x5980a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5980a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5980a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5980a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5980ab` | **CBRANCH** | `` | `(ram, 0x5980b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5980ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5913b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x5980b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5980b5` | **CBRANCH** | `` | `(ram, 0x5980d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5980b7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x5980b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5980b8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5980be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 23 | `0x5980be` | **CBRANCH** | `` | `(ram, 0x5980a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5980c0` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x10000040, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x5980c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5980c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5980ca` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000045, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x5980cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5980da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593db0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 30 | `0x5980e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |