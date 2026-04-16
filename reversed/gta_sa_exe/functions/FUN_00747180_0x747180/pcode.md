# P-code Listing: `FUN_00747180`

> **Function:** `FUN_00747180` | **Entry:** `0x747180` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `0x7f9d50` | — | [method.md](../FUN_007f9d50_0x7f9d50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74718a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x747190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 2 | `0x747190` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x747197` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 4 | `0x747197` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x74719e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x447a000...` | Store value to memory address |
| 6 | `0x74719e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7471a5` | **CALL** | `(unique, 0x10000044, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 8 | `0x7471a5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7471a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7471aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7471ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7471b4` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7471b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7471b4` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 15 | `0x7471b4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7471b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7471b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| 18 | `0x7471b7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7471bc` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 20 | `0x7471bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7471bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7471c2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 23 | `0x7471c2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x7471c4` | **CBRANCH** | `` | `(ram, 0x7471d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7471c6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x7471cc` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 27 | `0x7471cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 28 | `0x7471cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7471d6` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20000, 4)` | Bitwise AND |
| 30 | `0x7471d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7471e2` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x100000, 4)` | Bitwise AND |
| 32 | `0x7471e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7471e7` | **CBRANCH** | `` | `(ram, 0x7471ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7471e9` | **INT_ADD** | `(register, 0x1c, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 35 | `0x7471ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x7471ea` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(register, 0x206, 1), (register, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7471ec` | **CBRANCH** | `` | `(ram, 0x7471f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7471ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x7471f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |