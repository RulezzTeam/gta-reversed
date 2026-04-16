# P-code Listing: `FUN_014c4acc`

> **Function:** `FUN_014c4acc` | **Entry:** `0x14c4acc` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c4cc1` | `0x14c4cc1` | — | [method.md](../FUN_014c4cc1_0x14c4cc1/method.md) | No |
| `FUN_014c1e17` | `0x14c1e17` | — | [method.md](../FUN_014c1e17_0x14c1e17/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c4acc` | **COPY** | `(unique, 0x100000b4, 4)` | `(ram, 0x10009dd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c4ad5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x14c4ad7` | **CBRANCH** | `` | `(ram, 0x14c4bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x14c4ad7` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14c4ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14c4aed` | **CBRANCH** | `` | `(ram, 0x14c4b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c4af8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x14c4af8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14c4af8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14c4af8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14c4afa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14c4afc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 12 | `0x14c4afc` | **PIECE** | `(unique, 0x1000008d, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x14c4afe` | **CBRANCH** | `` | `(ram, 0x14c4b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14c4b00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x14c4b00` | **INT_ZEXT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000093, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x14c4b00` | **PIECE** | `(unique, 0x10000093, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 17 | `0x14c4b02` | **CBRANCH** | `` | `(ram, 0x14c4b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14c4b04` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x14c4b05` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x14c4b06` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14c4b08` | **CBRANCH** | `` | `(ram, 0x14c4b10, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14c4b0c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 23 | `0x14c4b0c` | **CBRANCH** | `` | `(ram, 0x14c4b10, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14c4b0e` | **INT_ADD** | `(register, 0x1, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| 25 | `0x14c4b0e` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 26 | `0x14c4b0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x14c4b10` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 28 | `0x14c4b10` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x14c4b10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008f, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c4b10` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x14c4b12` | **CBRANCH** | `` | `(ram, 0x14c4b1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14c4b16` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 33 | `0x14c4b16` | **CBRANCH** | `` | `(ram, 0x14c4b1a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14c4b18` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer addition |
| 35 | `0x14c4b18` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x14c4b18` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 37 | `0x14c4b18` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x14c4b18` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x14c4b1a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 40 | `0x14c4b1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x14c4b1a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x14c4b1a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x14c4b1a` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14c4b1a` | **INT_RIGHT** | `(unique, 0x100000a8, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x14c4b1c` | **CBRANCH** | `` | `(ram, 0x14c4b2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14c4b1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x14c4b1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x14c4b1f` | **CBRANCH** | `` | `(ram, 0x14c4af8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14c4b21` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x14c4b21` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000008d, 2), (unique, 0x10000093, 2), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x14c4b23` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 52 | `0x14c4b23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x14c4b23` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x14c4b23` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x14c4b23` | **INT_RIGHT** | `(unique, 0x100000aa, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x14c4b25` | **CBRANCH** | `` | `(ram, 0x14c4bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x14c4b2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x14c4b2b` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c4b30` | **CBRANCH** | `` | `(ram, 0x14c4bc6, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 60 | `0x14c4b30` | **BOOL_NEGATE** | `(unique, 0x1000009d, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 61 | `0x14c4b36` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x14c4b38` | **BRANCH** | `` | `(ram, 0x14c4bc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x14c4b3d` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 64 | `0x14c4b3d` | **INT_ADD** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x14c4b3d` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 66 | `0x14c4b4b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (ram, 0x10009dd4, 4)` | Signed integer less-than (<) |
| 67 | `0x14c4b4b` | **CBRANCH** | `` | `(ram, 0x14c4b51, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14c4b51` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 69 | `0x14c4b51` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 70 | `0x14c4b5c` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x13, 4)` | Direct function call |
| 71 | `0x14c4b5c` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c4b5c` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c4b5c` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(unique, 0x100000b8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c4b5c` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x14c4b6a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x14c4b6a` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c4b6a` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c4b6a` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c4b6a` | **INT_ZEXT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x14c4b6c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x14c4b70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 82 | `0x14c4b70` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x14c4b70` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 84 | `0x14c4b70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14c4b70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14c4b70` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14c4b70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14c4b70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14c4b70` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14c4b70` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c4b70` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14c4b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c4b70` | **INT_RIGHT** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x14c4b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x14c4b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 96 | `0x14c4b74` | **SUBPIECE** | `(register, 0xd, 3)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x14c4b74` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xd, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 98 | `0x14c4b74` | **INT_RIGHT** | `(unique, 0x100000b0, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 99 | `0x14c4b76` | **CBRANCH** | `` | `(ram, 0x14c4b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x14c4b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x14c4b7a` | **CBRANCH** | `` | `(ram, 0x14c4b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x14c4b7c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x14c4b7d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x14c4b81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4cc1, 8), (register, 0xc, 4), (register, 0x0, 4)` | Direct function call |
| 105 | `0x14c4b81` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c4b81` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c4b81` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c4b81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x14c4b8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4cc1, 8)` | Direct function call |
| 110 | `0x14c4b8b` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c4b8b` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c4b8b` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c4b8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x14c4b94` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 115 | `0x14c4b94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x14c4b96` | **CBRANCH** | `` | `(ram, 0x14c4ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x14c4b98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x14c4b98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x14c4b99` | **CBRANCH** | `` | `(ram, 0x14c4b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x14c4b9b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x14c4b9b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c4b9b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c4b9b` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14c4b9b` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c4b9b` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14c4b9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x14c4b9d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 128 | `0x14c4b9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x14c4b9f` | **CBRANCH** | `` | `(ram, 0x14c4baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14c4ba1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 131 | `0x14c4ba1` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x14c4ba1` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x14c4ba1` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x14c4ba1` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14c4ba1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x14c4ba6` | **CBRANCH** | `` | `(ram, 0x14c4baa, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 137 | `0x14c4ba6` | **BOOL_NEGATE** | `(unique, 0x1000009f, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 138 | `0x14c4ba8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x14c4baa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14c4baa` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14c4baa` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x14c4baa` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14c4baa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x14c4bab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x14c4bad` | **CBRANCH** | `` | `(ram, 0x14c4bb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x14c4baf` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 147 | `0x14c4baf` | **INT_ADD** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x14c4baf` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 149 | `0x14c4bb6` | **BRANCH** | `` | `(ram, 0x14c4bc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x14c4bbc` | **CALL** | `` | `(ram, 0x14c1e17, 8), (const, 0x13, 4)` | Direct function call |
| 151 | `0x14c4bbc` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c4bbc` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c4bbc` | **INDIRECT** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x14c4bc6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 155 | `0x14c4bc6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000a0, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c4bc6` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14c4bc6` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14c4bc6` | **MULTIEQUAL** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4), (ram, 0x10009dd8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x14c4bcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x14c4bcc` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 161 | `0x14c4bcc` | **COPY** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4)` | Direct copy/assignment of a value |
| 162 | `0x14c4bcc` | **COPY** | `(ram, 0x10009dd8, 4)` | `(ram, 0x10009dd8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |