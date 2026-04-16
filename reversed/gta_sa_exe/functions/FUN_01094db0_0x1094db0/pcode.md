# P-code Listing: `FUN_01094db0`

> **Function:** `FUN_01094db0` | **Entry:** `0x1094db0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010948f0` | `0x10948f0` | — | [method.md](../FUN_010948f0_0x10948f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094db9` | **CALL** | `` | `(ram, 0x10948f0, 8), (stack, 0x4, 4), (const, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1094dc4` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x1094dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 3 | `0x1094dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1094dcb` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000034, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x1094dcb` | **CAST** | `(unique, 0x10000034, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1094dcc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x1094dd2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1094dda` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 9 | `0x1094dda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x1094dda` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1094dda` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x1094dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1094de0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x8000ffff, 4)` | Bitwise AND |
| 14 | `0x1094de0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x1094de0` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1094de5` | **CBRANCH** | `` | `(ram, 0x1094dee, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1094de7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x1094de8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x1094ded` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x1094dee` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000040, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x1094dee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1094dee` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1094def` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x1094df5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 25 | `0x1094dfd` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 26 | `0x1094dfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x1094dfd` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x1094dfd` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x1094dfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1094e26` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 31 | `0x1094e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x1094e26` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x1094e26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1094e2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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