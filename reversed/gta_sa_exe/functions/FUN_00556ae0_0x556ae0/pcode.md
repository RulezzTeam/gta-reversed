# P-code Listing: `FUN_00556ae0`

> **Function:** `FUN_00556ae0` | **Entry:** `0x556ae0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556800` | `0x556800` | — | [method.md](../FUN_00556800_0x556800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556ae1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb768b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x556ae6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x325, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x556ae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x556ae6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x556aec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x556aee` | **CBRANCH** | `` | `(ram, 0x556af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x556af2` | **CALL** | `` | `(ram, 0x556800, 8)` | Direct function call |
| | | | | | |
| 7 | `0x556af7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x328, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x556b03` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000012, 4), (const, 0xb781f8, 4)` | Signed integer less-than (<) |
| 9 | `0x556b03` | **CBRANCH** | `` | `(ram, 0x556ae6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 10 | `0x556b03` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x556b06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |