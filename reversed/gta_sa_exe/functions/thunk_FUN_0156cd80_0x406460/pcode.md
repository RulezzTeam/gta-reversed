# P-code Listing: `thunk_FUN_0156cd80`

> **Function:** `thunk_FUN_0156cd80` | **Entry:** `0x406460` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858088` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_01141980` | `0x1141980` | — | [method.md](../FUN_01141980_0x1141980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156cd8d` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156cd91` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x8e3ffc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2 | `0x156cd99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x156cd9b` | **CBRANCH** | `` | `(ram, 0x156cdbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156cd9d` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x156cd9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x156cd9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x156cda0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x156cda2` | **CBRANCH** | `` | `(ram, 0x156cdb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156cda4` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x6c00, 4), (const, 0xd, 4)` | Integer addition |
| 10 | `0x156cda4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x156cda4` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156cda4` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156cda4` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156cda4` | **INDIRECT** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156cda4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156cda8` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x156cda8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x156cda8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156cdae` | **CALL** | `` | `(ram, 0x858088, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 20 | `0x156cdae` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156cdae` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156cdae` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156cdae` | **INDIRECT** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156cdae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x156cdb4` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x6c00, 4), (const, 0xe, 4)` | Integer addition |
| 26 | `0x156cdb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x156cdb4` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156cdb4` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156cdb4` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156cdb4` | **MULTIEQUAL** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (ram, 0x8e3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x156cdb4` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156cdb4` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x156cdb4` | **INDIRECT** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156cdb4` | **MULTIEQUAL** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4), (ram, 0x1560588, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x156cdb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x156cdb8` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x156cdb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x156cdb8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x156cdb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156cdbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x156cdbc` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 42 | `0x156cdbc` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 43 | `0x156cdbc` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 44 | `0x156cdbc` | **COPY** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x156cdc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x156cdc4` | **CBRANCH** | `` | `(ram, 0x156ce10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x156cdc6` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x156cdc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x156cdc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x156cdc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x156cdcb` | **CBRANCH** | `` | `(ram, 0x156ce10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156cdcd` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x156cdcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x156cdcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156cdd8` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x1560588, 4), (const, 0x14375317, 4)` | Integer addition |
| | | | | | |
| 56 | `0x156cddf` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 57 | `0x156cddf` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 58 | `0x156cde2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x156cde7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 60 | `0x156ce02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141980, 8), (unique, 0x10000193, 4), (unique, 0x...` | Direct function call |
| 61 | `0x156ce02` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156ce02` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156ce02` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156ce02` | **INDIRECT** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156ce02` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156ce02` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0x401009, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x156ce05` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x156ce07` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x156ce07` | **INT_2COMP** | `(unique, 0x1000004a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 70 | `0x156ce09` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (const, 0xfe, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x156ce0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x156ce0f` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 73 | `0x156ce0f` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 74 | `0x156ce0f` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 75 | `0x156ce0f` | **COPY** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x156ce10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x156ce13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x156ce13` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 79 | `0x156ce13` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 80 | `0x156ce13` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 81 | `0x156ce13` | **COPY** | `(ram, 0x1560588, 4)` | `(ram, 0x1560588, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |