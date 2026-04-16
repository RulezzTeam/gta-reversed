# P-code Listing: `FUN_014c0c9c`

> **Function:** `FUN_014c0c9c` | **Entry:** `0x14c0c9c` | **Total ops:** 120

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
| ushort | ushort | — |
| char[4] | char[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0cac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e7a, 8), (const, 0x40, 4), (const, 0x930, 4)` | Direct function call |
| 1 | `0x14c0cac` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c0cac` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c0cac` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14c0cb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c0cb6` | **CBRANCH** | `` | `(ram, 0x14c0ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c0cbe` | **CALL** | `` | `(ram, 0x14c0e62, 8), (ram, 0x10009dd0, 4)` | Direct function call |
| 7 | `0x14c0cbe` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c0cbe` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c0cbe` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14c0cc3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c0ccc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x14c0ccc` | **COPY** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4)` | Direct copy/assignment of a value |
| 13 | `0x14c0ccc` | **COPY** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4)` | Direct copy/assignment of a value |
| 14 | `0x14c0ccc` | **COPY** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c0cd9` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 16 | `0x14c0ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c0e5c, 8), (register, 0x18, 4), (const, 0x0, 4)...` | Direct function call |
| 17 | `0x14c0ce0` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c0ce0` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c0ce0` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14c0ce7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14c0ce9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14c0ce9` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c0ce9` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c0ce9` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14c0ceb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x14c0cee` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000005b, 1), (const, 0x41, 1)` | Integer addition |
| 27 | `0x14c0cee` | **SUBPIECE** | `(unique, 0x1000005b, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x14c0cf5` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x3a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14c0cf9` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c0cfd` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14c0d01` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006008, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x14c0d01` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c0d01` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c0d01` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c0d01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c0d01` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c0d01` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c0d01` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x14c0d07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x14c0d0a` | **CBRANCH** | `` | `(ram, 0x14c0d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14c0d0c` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| 42 | `0x14c0d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x14c0d0c` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c0d0c` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c0d0c` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c0d0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x14c0d10` | **BRANCH** | `` | `(ram, 0x14c0d16, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x14c0d12` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| 49 | `0x14c0d12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x14c0d12` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c0d12` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c0d12` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c0d12` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14c0d16` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x14c0d16` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c0d16` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c0d16` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x14c0d1a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 59 | `0x14c0d1a` | **CBRANCH** | `` | `(ram, 0x14c0ce9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14c0d28` | **CALLIND** | `(register, 0x0, 2)` | `(ram, 0x10009dc0, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x14c0d28` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c0d28` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c0d28` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c0d28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c0d28` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14c0d28` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14c0d28` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x14c0d3d` | **CALL** | `(unique, 0x100000c7, 4)` | `(ram, 0x14c0e5c, 8), (register, 0x18, 4), (const, 0x0, 4)...` | Direct function call |
| 69 | `0x14c0d3d` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c0d3d` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c0d3d` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c0d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c0d3d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c0d3d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c0d3d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c0d3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x14c0d45` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14c0d4c` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x14c0d4c` | **COPY** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x14c0d4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x14c0d4f` | **CBRANCH** | `` | `(ram, 0x14c0d51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x14c0d4f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 83 | `0x14c0d4f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x14c0d4f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 85 | `0x14c0d4f` | **BRANCH** | `` | `(ram, 0x14c0d4f, 1)` | Unconditional jump to target address |
| 86 | `0x14c0d4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c0d4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c0d4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14c0d4f` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c0d4f` | **MULTIEQUAL** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (ram, 0x10006008, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c0d4f` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c0d4f` | **MULTIEQUAL** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (ram, 0x10009dc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c0d4f` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c0d4f` | **MULTIEQUAL** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (ram, 0x10009dd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c0d4f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x14c0d4f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x14c0d4f` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 98 | `0x14c0d4f` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x14c0d52` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 100 | `0x14c0d52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4), (unique, 0x13...` | Store value to memory address |
| 101 | `0x14c0d52` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c0d52` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c0d52` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c0d52` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 105 | `0x14c0d52` | **CAST** | `(unique, 0x100000cf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14c0d54` | **CALL** | `` | `(ram, 0x14c0e74, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x14c0d54` | **INDIRECT** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c0d54` | **INDIRECT** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c0d54` | **INDIRECT** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c0d54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c0d54` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c0d54` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c0d54` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x14c0d5e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 115 | `0x14c0d5e` | **INT_ZEXT** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x14c0d67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x14c0d67` | **COPY** | `(ram, 0x10006008, 4)` | `(ram, 0x10006008, 4)` | Direct copy/assignment of a value |
| 118 | `0x14c0d67` | **COPY** | `(ram, 0x10009dc0, 4)` | `(ram, 0x10009dc0, 4)` | Direct copy/assignment of a value |
| 119 | `0x14c0d67` | **COPY** | `(ram, 0x10009dd0, 4)` | `(ram, 0x10009dd0, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |