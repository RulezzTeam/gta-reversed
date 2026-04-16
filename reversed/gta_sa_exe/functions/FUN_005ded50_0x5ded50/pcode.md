# P-code Listing: `FUN_005ded50`

> **Function:** `FUN_005ded50` | **Entry:** `0x5ded50` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_004d6ab0` | `0x4d6ab0` | — | [method.md](../FUN_004d6ab0_0x4d6ab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ded50` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5ded50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5ded50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5ded54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5ded5c` | **INT_NOTEQUAL** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5ded5e` | **CBRANCH** | `` | `(ram, 0x5ded84, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ded5e` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5ded62` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x1000001d, 4), (const, 0x2e, 4)` | Integer addition |
| 8 | `0x5ded62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5ded62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5ded66` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x5ded68` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x5ded6b` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5ded6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5ded6e` | **CBRANCH** | `` | `(ram, 0x5ded77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5ded70` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 16 | `0x5ded73` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x1000001d, 4), (const, 0x2e, 4)` | Integer addition |
| 17 | `0x5ded73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 18 | `0x5ded73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5ded78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ab0, 8), (unique, 0x1000001d, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5ded84` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |