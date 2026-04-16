# P-code Listing: `thunk_FUN_01561650`

> **Function:** `thunk_FUN_01561650` | **Entry:** `0x46ab20` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `0x46aa30` | — | [method.md](../thunk_FUN_01569100_0x46aa30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156165a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46aa30, 8), (stack, 0x4, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 1 | `0x156165f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2 | `0x156165f` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x1561662` | **CBRANCH** | `` | `(ram, 0x156167e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1561664` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x156166a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 6 | `0x156166a` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 7 | `0x156166a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 8 | `0x156166a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x156166a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1561671` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 11 | `0x1561671` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x1561671` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x1561671` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x964e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1561678` | **INT_SEXT** | `(register, 0x1, 3)` | `(unique, 0x1000001d, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x1561678` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 16 | `0x1561678` | **SUBPIECE** | `(unique, 0x1000001d, 1)` | `(unique, 0x1000002c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1561678` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x10000032, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x1561678` | **CAST** | `(unique, 0x10000032, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156167a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x156167c` | **CBRANCH** | `` | `(ram, 0x1561680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x156167e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 22 | `0x156167e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1561680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1561681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |