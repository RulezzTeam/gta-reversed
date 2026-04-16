# P-code Listing: `FUN_005d3500`

> **Function:** `FUN_005d3500` | **Entry:** `0x5d3500` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3505` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0x3568, 4)` | Integer addition |
| 1 | `0x5d3505` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5d350e` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6800, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x5d3513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x5d3518` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d351c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 6 | `0x5d351c` | **CBRANCH** | `` | `(ram, 0x5d3539, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d351e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x356c, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5d3524` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d3524` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5d3527` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0xc, 4), (const, 0x1c, 4)` | Direct function call |
| | | | | | |
| 11 | `0x5d352c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5d3531` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5d3532` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5d3537` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 15 | `0x5d3537` | **CBRANCH** | `` | `(ram, 0x5d3524, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d3539` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5d353b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x5d353b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 19 | `0x5d353b` | **INT_RIGHT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000003b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5d353b` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5d353e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |