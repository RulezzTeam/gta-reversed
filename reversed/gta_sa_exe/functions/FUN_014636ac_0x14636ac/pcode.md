# P-code Listing: `FUN_014636ac`

> **Function:** `FUN_014636ac` | **Entry:** `0x14636ac` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14636b5` | **CALL** | `` | `(ram, 0x14631ec, 8), (stack, 0x4, 4), (const, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14636c0` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x14636c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 3 | `0x14636c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14636c7` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000034, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x14636c7` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14636c8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x14636ce` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 8 | `0x14636d6` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 9 | `0x14636d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x14636d6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14636d6` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x14636d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14636dc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x8000ffff, 4)` | Bitwise AND |
| 14 | `0x14636dc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x14636dc` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14636e1` | **CBRANCH** | `` | `(ram, 0x14636ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14636e3` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x14636e4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x14636e9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x14636ea` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000040, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x14636ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14636ea` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14636eb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x14636f1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 25 | `0x14636f9` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 26 | `0x14636f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x14636f9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x14636f9` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x14636f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1463722` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 31 | `0x1463722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x1463722` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x1463722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1463726` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |