# P-code Listing: `FUN_006f5cf0`

> **Function:** `FUN_006f5cf0` | **Entry:** `0x6f5cf0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00406e85` | `0x406e85` | — | [method.md](../FUN_00406e85_0x406e85/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5cf5` | **LOAD** | `(unique, 0x10000022, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x6f5cf5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x6f5cf7` | **INT_EQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6f5cf9` | **CBRANCH** | `` | `(ram, 0x6f5d70, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f5cf9` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x6f5d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x6f5d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6f5d05` | **LOAD** | `(unique, 0x10000026, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6f5d05` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f5d05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6f5d08` | **CBRANCH** | `` | `(ram, 0x6f5d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f5d10` | **CALL** | `` | `(ram, 0x406e85, 8)` | Direct function call |
| 12 | `0x6f5d10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 13 | `0x6f5d71` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |