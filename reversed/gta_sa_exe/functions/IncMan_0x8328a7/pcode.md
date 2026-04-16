# P-code Listing: `__IncMan`

> **Function:** `__IncMan` | **Entry:** `0x8328a7` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___addl` | `0x835daf` | — | [method.md](../addl_0x835daf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8328b1` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer division |
| 1 | `0x8328b1` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 2 | `0x8328b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x8328b9` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x8328b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x8328c0` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x1f, 1), (unique, 0x10000034, 1)` | Integer subtraction |
| | | | | | |
| 6 | `0x8328c5` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 7 | `0x8328c5` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 8 | `0x8328c5` | **SUBPIECE** | `(unique, 0x10000034, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x8328c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x8328ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835daf, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| | | | | | |
| 11 | `0x8328d2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x8328d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x8328d3` | **CBRANCH** | `` | `(ram, 0x8328f1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8328d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x8328d5` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x8328d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x8328d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x8328d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8328d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8328d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x8328da` | **CBRANCH** | `` | `(ram, 0x8328f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8328df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x8328e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835daf, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| | | | | | |
| 24 | `0x8328e9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x8328ea` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x8328ed` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x8328ef` | **CBRANCH** | `` | `(ram, 0x8328d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x8328f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x8328f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |