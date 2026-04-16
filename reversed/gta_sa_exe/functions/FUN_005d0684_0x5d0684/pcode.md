# P-code Listing: `FUN_005d0684`

> **Function:** `FUN_005d0684` | **Entry:** `0x5d0684` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_005c8690` | `0x5c8690` | — | [method.md](../FUN_005c8690_0x5c8690/method.md) | No |
| `FUN_005d0570` | `0x5d0570` | — | [method.md](../FUN_005d0570_0x5d0570/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_005d0110` | `0x5d0110` | — | [method.md](../FUN_005d0110_0x5d0110/method.md) | No |
| `thunk_FUN_005c6b90` | `0x5cfe00` | — | [method.md](../thunk_FUN_005c6b90_0x5cfe00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0687` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x5d0687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d0687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d068f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d0691` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d0693` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 6 | `0x5d0693` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x5d0698` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x14, 4), (const, 0xfffffec4, 4)` | Integer addition |
| 8 | `0x5d0698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5d0698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d06a3` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x14, 4), (const, 0xfffffeac, 4)` | Integer addition |
| 11 | `0x5d06a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5d06a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d06ac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x5d06ae` | **CBRANCH** | `` | `(ram, 0x5d06f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5d06b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5d06b0` | **MULTIEQUAL** | `(ram, 0xbd0160, 4)` | `(register, 0x0, 4), (ram, 0xbd0160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5d06b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5d06b6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffe4c, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5d06bd` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 20 | `0x5d06bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x5d06bd` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d06bd` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xbd0170, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d06bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5d06c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c8690, 8), (unique, 0x6800, 4), (unique, 0x6600,...` | Direct function call |
| 25 | `0x5d06c4` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5d06cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5d06cf` | **CBRANCH** | `` | `(ram, 0x5d06f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d06da` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d06dc` | **CALL** | `` | `(ram, 0x5d0570, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 30 | `0x5d06dc` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5d06e1` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x14, 4), (const, 0xfffffec4, 4)` | Integer addition |
| 32 | `0x5d06e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5d06e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5d06e7` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x14, 4), (const, 0xfffffeac, 4)` | Integer addition |
| 35 | `0x5d06e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x5d06e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d06f0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5d06f1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x5d06f3` | **CBRANCH** | `` | `(ram, 0x5d06b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5d06f7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5d06f9` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d06f9` | **MULTIEQUAL** | `(ram, 0xbd0160, 4)` | `(register, 0x0, 4), (ram, 0xbd0160, 4), (ram, 0xbd0160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5d06fa` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x5d06fa` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5d0702` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x5d0704` | **COPY** | `(ram, 0xbd0160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5d070e` | **CBRANCH** | `` | `(ram, 0x5d071f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5d0710` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffe4c, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5d0717` | **CALL** | `` | `(ram, 0x5d0110, 8), (unique, 0x6800, 4)` | Direct function call |
| 50 | `0x5d0717` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5d071f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffe4c, 4)` | Integer addition |
| 52 | `0x5d071f` | **MULTIEQUAL** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (ram, 0xbd0160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5d0726` | **CALL** | `` | `(ram, 0x5cfe00, 8), (unique, 0x6800, 4)` | Direct function call |
| 54 | `0x5d0726` | **INDIRECT** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5d0730` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5d0736` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 57 | `0x5d0736` | **COPY** | `(ram, 0xbd0160, 4)` | `(ram, 0xbd0160, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |