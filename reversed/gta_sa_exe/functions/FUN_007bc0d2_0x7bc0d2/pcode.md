# P-code Listing: `FUN_007bc0d2`

> **Function:** `FUN_007bc0d2` | **Entry:** `0x7bc0d2` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `?` | `(const, 0xe0, 4)` | — | — | No |
| `FUN_007c3b40` | `0x7c3b40` | — | [method.md](../FUN_007c3b40_0x7c3b40/method.md) | No |
| `FUN_007c4220` | `0x7c4220` | — | [method.md](../FUN_007c4220_0x7c4220/method.md) | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulonglong | ulonglong | — |
| undefined4 | undefined4 | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc0d5` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7bc0df` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7bc0e2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7bc0e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7bc0e9` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x10000024, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7bc0e9` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 6 | `0x7bc0e9` | **INT_RIGHT** | `(unique, 0x10000024, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x7bc0ef` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7bc0f7` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x7bc0fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7bc0fc` | **CBRANCH** | `` | `(ram, 0x7bc163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7bc0fe` | **CALL** | `(register, 0x1100, 4)` | `(ram, 0x7c3b40, 8)` | Direct function call |
| 12 | `0x7bc0fe` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x7bc10f` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4220, 8)` | Direct function call |
| 14 | `0x7bc10f` | **INDIRECT** | `(register, 0x1140, 8)` | `(register, 0x1140, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7bc11f` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (const, 0x7fffffff7fffffff, 8)` | Bitwise AND |
| | | | | | |
| 16 | `0x7bc12e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe0, 4), (register, 0x1130, 8), (const, 0x340000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7bc136` | **SUBPIECE** | `(register, 0x4, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x7bc139` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7bc13c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7bc13c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7bc140` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7bc142` | **CBRANCH** | `` | `(ram, 0x7bc163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7bc148` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7bc14c` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x7bc14f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7bc153` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x7bc157` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x7bc15b` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1130, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7bc15f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1130, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7bc163` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x7bc163` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (unique, 0xa400, 8), (register, 0x11...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7bc163` | **MULTIEQUAL** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (unique, 0xa400, 8), (register, 0x11...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7bc16a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1110, 8)` | Store value to memory address |
| | | | | | |
| 34 | `0x7bc16d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 35 | `0x7bc16d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7bc171` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7bc176` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |