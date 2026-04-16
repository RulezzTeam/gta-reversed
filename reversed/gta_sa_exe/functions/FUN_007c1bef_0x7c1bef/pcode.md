# P-code Listing: `FUN_007c1bef`

> **Function:** `FUN_007c1bef` | **Entry:** `0x7c1bef` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007bd3e1` | `0x7bd3e1` | — | [method.md](../FUN_007bd3e1_0x7bd3e1/method.md) | No |
| `FUN_007c1675` | `0x7c1675` | — | [method.md](../FUN_007c1675_0x7c1675/method.md) | No |
| `FUN_007c045d` | `0x7c045d` | — | [method.md](../FUN_007c045d_0x7c045d/method.md) | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `?` | `(const, 0xde, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `FUN_007c15ea` | `0x7c15ea` | — | [method.md](../FUN_007c15ea_0x7c15ea/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined1 * | undefined1 | — |
| ulonglong | ulonglong | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1c01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7c1c0c` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 2 | `0x7c1c0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7c1c13` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 4 | `0x7c1c17` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 5 | `0x7c1c19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7c1c1e` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x206, 1)` | Bitwise OR |
| | | | | | |
| 7 | `0x7c1c25` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8 | `0x7c1c2c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7c1c30` | **CALL** | `` | `(ram, 0x7bd3e1, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x7c1c30` | **INDIRECT** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7c1c30` | **INDIRECT** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7c1c35` | **BRANCH** | `` | `(ram, 0x7c1c72, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x7c1c38` | **BRANCH** | `` | `(ram, 0x7c1c68, 1)` | Unconditional jump to target address |
| 14 | `0x7c1c38` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7c1c3b` | **BRANCH** | `` | `(ram, 0x7c1c68, 1)` | Unconditional jump to target address |
| 16 | `0x7c1c3b` | **COPY** | `(unique, 0x10000106, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7c1c3f` | **BRANCH** | `` | `(ram, 0x7c1c5b, 1)` | Unconditional jump to target address |
| 18 | `0x7c1c3f` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7c1c42` | **BRANCH** | `` | `(ram, 0x7c1c68, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7c1c45` | **BRANCH** | `` | `(ram, 0x7c1c48, 1)` | Unconditional jump to target address |
| 21 | `0x7c1c45` | **COPY** | `(unique, 0x100000fa, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7c1c47` | **COPY** | `(unique, 0x100000f6, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c1c47` | **COPY** | `(unique, 0x1000010e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7c1c4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7c1c51` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0x18, 4)...` | Direct function call |
| 26 | `0x7c1c51` | **INDIRECT** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c1c51` | **INDIRECT** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7c1c57` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7c1c5a` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7c1c5b` | **MULTIEQUAL** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (register, 0x1150, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7c1c5b` | **MULTIEQUAL** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7c1c5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7c1c5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (unique, 0x1000010e, ...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7c1c5b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x7c1c5f` | **CALL** | `` | `(ram, 0x7c1675, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 36 | `0x7c1c5f` | **INDIRECT** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7c1c5f` | **INDIRECT** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7c1c64` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7c1c68` | **MULTIEQUAL** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (register, 0x1150, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7c1c68` | **MULTIEQUAL** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7c1c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x6600, 4), (stack, 0x18, 4), (unique, 0x1000010...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7c1c68` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x7c1c6d` | **CALL** | `` | `(ram, 0x7c045d, 8), (unique, 0x6600, 4), (const, 0x0, 4),...` | Direct function call |
| 44 | `0x7c1c6d` | **INDIRECT** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c1c6d` | **INDIRECT** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7c1c72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x7c1c72` | **MULTIEQUAL** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (register, 0x1150, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7c1c72` | **MULTIEQUAL** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1160, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7c1c78` | **CBRANCH** | `` | `(ram, 0x7c1d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7c1c78` | **COPY** | `(unique, 0x10000112, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7c1c7e` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 52 | `0x7c1c89` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7c1c8c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7c1c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7c1c90` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x7c1c93` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x7c1c97` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7c1c97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7c1c9b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xde, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 60 | `0x7c1ca2` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x7c1ca2` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 62 | `0x7c1ca2` | **INT_RIGHT** | `(unique, 0x100000de, 8)` | `(unique, 0x1000011e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x7c1ca2` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7c1ca5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xea, 4), (register, 0x1150, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 65 | `0x7c1ca9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xea, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 66 | `0x7c1cad` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 67 | `0x7c1cb1` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x7c1cb1` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x7c1cb1` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x7c1cb4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xec, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 71 | `0x7c1cb8` | **LOAD** | `(unique, 0x100000e6, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7c1cb8` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7c1cb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7c1cb8` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x7c1cbc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xee, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 76 | `0x7c1cc0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (const, 0x400000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 77 | `0x7c1ccb` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 78 | `0x7c1ccf` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x7c1ccf` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1154, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 80 | `0x7c1ccf` | **INT_RIGHT** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000126, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7c1ccf` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7c1cd2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 83 | `0x7c1cda` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 84 | `0x7c1cde` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xea, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 85 | `0x7c1ce2` | **INT_XOR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 86 | `0x7c1ce9` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xec, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 87 | `0x7c1ced` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xee, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 88 | `0x7c1cf1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x7c1cf5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 90 | `0x7c1cf9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 91 | `0x7c1cfc` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 92 | `0x7c1cfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4), (unique, 0x17...` | Store value to memory address |
| 93 | `0x7c1cfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7c1cfc` | **CAST** | `(unique, 0x1000012e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7c1d00` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 96 | `0x7c1d02` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x7c1d09` | **BRANCH** | `` | `(ram, 0x7c1d12, 1)` | Unconditional jump to target address |
| 98 | `0x7c1d09` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7c1d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000116, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7c1d15` | **CALL** | `` | `(ram, 0x7c15ea, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 101 | `0x7c1d1a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7c1d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |