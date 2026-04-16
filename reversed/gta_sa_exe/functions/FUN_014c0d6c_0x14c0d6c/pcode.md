# P-code Listing: `FUN_014c0d6c`

> **Function:** `FUN_014c0d6c` | **Entry:** `0x14c0d6c` | **Total ops:** 124

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c0e7a` | `0x14c0e7a` | — | [method.md](../FUN_014c0e7a_0x14c0e7a/method.md) | No |
| `FUN_014c0e62` | `0x14c0e62` | — | [method.md](../FUN_014c0e62_0x14c0e62/method.md) | No |
| `FUN_014c0e5c` | `0x14c0e5c` | — | [method.md](../FUN_014c0e5c_0x14c0e5c/method.md) | No |
| `?` | `(ram, 0x10006008, 4)` | — | — | Yes |
| `?` | `(ram, 0x10009dc0, 4)` | — | — | Yes |
| `FUN_014c0e74` | `0x14c0e74` | — | [method.md](../FUN_014c0e74_0x14c0e74/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| ushort | ushort | — |
| char[4] | char[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0d7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e7a, 8), (const, 0x40, 4), (const, 0x930, 4)` | Direct function call |
| 1 | `0x14c0d7c` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c0d7c` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c0d7c` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14c0d81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c0d86` | **CBRANCH** | `` | `(ram, 0x14c0d9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c0d8e` | **CALL** | `` | `(ram, 0x14c0e62, 8), (ram, 0x10009dd0, 4)` | Direct function call |
| 7 | `0x14c0d8e` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c0d8e` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c0d8e` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c0d93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c0d9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x14c0d9c` | **COPY** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4)` | Direct copy/assignment of a value |
| 13 | `0x14c0d9c` | **COPY** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4)` | Direct copy/assignment of a value |
| 14 | `0x14c0d9c` | **COPY** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c0da9` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 16 | `0x14c0db0` | **CALL** | `(unique, 0x100000c3, 4)` | `(ram, 0x14c0e5c, 8), (register, 0x18, 4), (const, 0x0, 4)...` | Direct function call |
| 17 | `0x14c0db0` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c0db0` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c0db0` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c0db0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14c0db8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14c0dba` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | Integer subtraction |
| 23 | `0x14c0dba` | **CAST** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x14c0dba` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14c0dc1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c0dc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c0dc1` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c0dc1` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14c0dc1` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x14c0dc3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x14c0dc6` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000005f, 1), (const, 0x41, 1)` | Integer addition |
| 32 | `0x14c0dc6` | **SUBPIECE** | `(unique, 0x1000005f, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x14c0dcd` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x3a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14c0dd1` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14c0dd5` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14c0dd9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006008, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x14c0dd9` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c0dd9` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c0dd9` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c0dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c0dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c0dd9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c0dd9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x14c0ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14c0de2` | **CBRANCH** | `` | `(ram, 0x14c0dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14c0de7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x14c0de7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x14c0dea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 49 | `0x14c0dea` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c0dea` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c0dea` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x14c0dec` | **BRANCH** | `` | `(ram, 0x14c0df1, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x14c0dee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x14c0dee` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c0dee` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c0dee` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14c0df1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x14c0df1` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14c0df1` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14c0df1` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14c0df2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x14c0df6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 63 | `0x14c0df6` | **CBRANCH** | `` | `(ram, 0x14c0dc1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14c0e04` | **CALLIND** | `(register, 0x0, 2)` | `(ram, 0x10009dc0, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x14c0e04` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c0e04` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c0e04` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c0e04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c0e04` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c0e04` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c0e04` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x14c0e19` | **CALL** | `(unique, 0x100000cf, 4)` | `(ram, 0x14c0e5c, 8), (register, 0x18, 4), (const, 0x0, 4)...` | Direct function call |
| 73 | `0x14c0e19` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c0e19` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c0e19` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c0e19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c0e19` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c0e19` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c0e19` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c0e19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x14c0e21` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14c0e28` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x14c0e28` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14c0e2b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x14c0e2b` | **CBRANCH** | `` | `(ram, 0x14c0e2d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x14c0e2b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x14c0e2b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x14c0e2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 89 | `0x14c0e2b` | **BRANCH** | `` | `(ram, 0x14c0e2b, 1)` | Unconditional jump to target address |
| 90 | `0x14c0e2b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c0e2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c0e2b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c0e2b` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c0e2b` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c0e2b` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c0e2b` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c0e2b` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c0e2b` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14c0e2b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x14c0e2b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x14c0e2b` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 102 | `0x14c0e2b` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x14c0e2e` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 104 | `0x14c0e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4), (unique, 0x13...` | Store value to memory address |
| 105 | `0x14c0e2e` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c0e2e` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c0e2e` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c0e2e` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 109 | `0x14c0e2e` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x14c0e30` | **CALL** | `` | `(ram, 0x14c0e74, 8), (register, 0x0, 4)` | Direct function call |
| 111 | `0x14c0e30` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c0e30` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c0e30` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c0e30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c0e30` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c0e30` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c0e30` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x14c0e3a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| 119 | `0x14c0e3a` | **INT_ZEXT** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 120 | `0x14c0e43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x14c0e43` | **COPY** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4)` | Direct copy/assignment of a value |
| 122 | `0x14c0e43` | **COPY** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4)` | Direct copy/assignment of a value |
| 123 | `0x14c0e43` | **COPY** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |