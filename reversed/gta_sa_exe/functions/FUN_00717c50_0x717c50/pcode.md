# P-code Listing: `FUN_00717c50`

> **Function:** `FUN_00717c50` | **Entry:** `0x717c50` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00717860` | `0x717860` | — | [method.md](../FUN_00717860_0x717860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717c51` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc6ea20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x717c56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x717c59` | **CALL** | `` | `(ram, 0x717860, 8)` | Direct function call |
| | | | | | |
| 3 | `0x717c5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x717c61` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x717c6d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001e, 4), (const, 0xc71420, 4)` | Signed integer less-than (<) |
| 6 | `0x717c6d` | **CBRANCH** | `` | `(ram, 0x717c56, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x717c6d` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x717c6f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc6e9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x717c74` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x717c76` | **CALL** | `` | `(ram, 0x717860, 8)` | Direct function call |
| | | | | | |
| 11 | `0x717c7b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x717c87` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000022, 4), (const, 0xc713a8, 4)` | Signed integer less-than (<) |
| 13 | `0x717c87` | **CBRANCH** | `` | `(ram, 0x717c74, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x717c87` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x717c8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |