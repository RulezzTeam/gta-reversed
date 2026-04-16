# P-code Listing: `thunk_FUN_0156e770`

> **Function:** `thunk_FUN_0156e770` | **Entry:** `0x459400` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e774` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x156e77c` | **LOAD** | `(unique, 0x10000021, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x156e77c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x156e77c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156e77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x156e780` | **CBRANCH** | `` | `(ram, 0x156e79d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156e783` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x156e783` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 8 | `0x156e79d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156e7a7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000025, 4), (const, 0x97f634, 4)` | Signed integer less-than (<) |
| 10 | `0x156e7a7` | **CBRANCH** | `` | `(ram, 0x156e77c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x156e7a7` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156e7ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |