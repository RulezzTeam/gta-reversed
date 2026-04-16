# P-code Listing: `FUN_007c1d80`

> **Function:** `FUN_007c1d80` | **Entry:** `0x7c1d80` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076626b` | `0x76626b` | — | [method.md](../FUN_0076626b_0x76626b/method.md) | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulonglong * | ulonglong | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1d9c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x7c1d9c` | **CBRANCH** | `` | `(ram, 0x7c1dbf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c1d9c` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7c1d9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c1da1` | **CBRANCH** | `` | `(ram, 0x7c1e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c1db5` | **CALL** | `` | `(ram, 0x76626b, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 6 | `0x7c1db5` | **INDIRECT** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7c1db5` | **INDIRECT** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7c1db5` | **INDIRECT** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c1db5` | **INDIRECT** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7c1db5` | **INDIRECT** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7c1dba` | **BRANCH** | `` | `(ram, 0x7c1e92, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x7c1dbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (unique, 0x6600, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7c1dbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7c1dbf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7c1dbf` | **MULTIEQUAL** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8), (ram, 0x8de580, 8), (ram, 0x8de580, 8)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7c1dbf` | **MULTIEQUAL** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8), (ram, 0x8de590, 8), (ram, 0x8de590, 8)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7c1dbf` | **MULTIEQUAL** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8), (ram, 0x8de5a0, 8), (ram, 0x8de5a0, 8)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7c1dbf` | **MULTIEQUAL** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8), (ram, 0x8de5b0, 8), (ram, 0x8de5b0, 8)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7c1dbf` | **MULTIEQUAL** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8), (ram, 0x8de5c0, 8), (ram, 0x8de5c0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7c1dc2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 21 | `0x7c1dc2` | **CBRANCH** | `` | `(ram, 0x7c1e72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7c1dc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7c1dcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7c1dcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7c1dd9` | **SUBPIECE** | `(register, 0x1102, 2)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7c1dd9` | **INT_AND** | `(register, 0x1100, 8)` | `(unique, 0x10000041, 8), (const, 0xffffffff0000ffff, 8)` | Bitwise AND |
| 27 | `0x7c1dd9` | **INT_ZEXT** | `(unique, 0x10000041, 8)` | `(unique, 0x10000053, 6)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7c1dd9` | **PIECE** | `(unique, 0x10000053, 6)` | `(register, 0x1102, 2), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 29 | `0x7c1dd9` | **INT_RIGHT** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000cf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7c1dd9` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7c1ddc` | **SUBPIECE** | `(register, 0x1112, 2)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x7c1ddc` | **INT_AND** | `(register, 0x1110, 8)` | `(unique, 0x10000039, 8), (const, 0xffffffff0000ffff, 8)` | Bitwise AND |
| 33 | `0x7c1ddc` | **INT_ZEXT** | `(unique, 0x10000039, 8)` | `(unique, 0x1000004b, 6)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7c1ddc` | **PIECE** | `(unique, 0x1000004b, 6)` | `(register, 0x1112, 2), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 35 | `0x7c1ddc` | **INT_RIGHT** | `(unique, 0x1000006f, 4)` | `(unique, 0x100000d3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7c1ddc` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7c1deb` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (ram, 0x8de580, 8)` | Bitwise AND |
| | | | | | |
| 38 | `0x7c1dee` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (ram, 0x8de580, 8)` | Bitwise AND |
| | | | | | |
| 39 | `0x7c1df8` | **INT_EQUAL** | `(unique, 0xfcd00, 1)` | `(register, 0x1100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x7c1df8` | **INT_ZEXT** | `(unique, 0xfce00, 4)` | `(unique, 0xfcd00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7c1df8` | **INT_2COMP** | `(register, 0x1100, 4)` | `(unique, 0xfce00, 4)` | Two's complement negation (unary minus) |
| 42 | `0x7c1df8` | **INT_EQUAL** | `(unique, 0xfd000, 1)` | `(register, 0x1104, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x7c1df8` | **INT_ZEXT** | `(unique, 0xfd100, 4)` | `(unique, 0xfd000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7c1df8` | **INT_2COMP** | `(register, 0x1104, 4)` | `(unique, 0xfd100, 4)` | Two's complement negation (unary minus) |
| 45 | `0x7c1df8` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7c1df8` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x10000073, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7c1df8` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1104, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| 48 | `0x7c1df8` | **INT_RIGHT** | `(unique, 0x10000073, 8)` | `(register, 0x1100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x7c1dfb` | **INT_EQUAL** | `(unique, 0xfcd00, 1)` | `(register, 0x1110, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x7c1dfb` | **INT_ZEXT** | `(unique, 0xfce00, 4)` | `(unique, 0xfcd00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7c1dfb` | **INT_2COMP** | `(register, 0x1110, 4)` | `(unique, 0xfce00, 4)` | Two's complement negation (unary minus) |
| 52 | `0x7c1dfb` | **INT_EQUAL** | `(unique, 0xfd000, 1)` | `(register, 0x1114, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7c1dfb` | **INT_ZEXT** | `(unique, 0xfd100, 4)` | `(unique, 0xfd000, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x7c1dfb` | **INT_2COMP** | `(register, 0x1114, 4)` | `(unique, 0xfd100, 4)` | Two's complement negation (unary minus) |
| 55 | `0x7c1dfb` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7c1dfb` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x1000007b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7c1dfb` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1114, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| 58 | `0x7c1dfb` | **INT_RIGHT** | `(unique, 0x1000007b, 8)` | `(register, 0x1110, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x7c1e05` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1100, 8), (ram, 0x8de5a0, 8)` | Bitwise AND |
| | | | | | |
| 60 | `0x7c1e08` | **INT_AND** | `(register, 0x1140, 8)` | `(register, 0x1110, 8), (ram, 0x8de5a0, 8)` | Bitwise AND |
| | | | | | |
| 61 | `0x7c1e0b` | **INT_XOR** | `(register, 0x1130, 8)` | `(register, 0x1100, 8), (register, 0x1120, 8)` | Bitwise exclusive OR |
| | | | | | |
| 62 | `0x7c1e0e` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1110, 8), (register, 0x1140, 8)` | Bitwise exclusive OR |
| | | | | | |
| 63 | `0x7c1e11` | **INT_ADD** | `(register, 0x1130, 4)` | `(register, 0x1130, 4), (register, 0x1170, 4)` | Integer addition |
| 64 | `0x7c1e11` | **INT_ADD** | `(register, 0x1134, 4)` | `(register, 0x1134, 4), (register, 0x1174, 4)` | Integer addition |
| 65 | `0x7c1e11` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x7c1e11` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x10000083, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x7c1e11` | **SUBPIECE** | `(register, 0x1170, 4)` | `(ram, 0x8de590, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x7c1e11` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x7c1e11` | **INT_RIGHT** | `(unique, 0x10000083, 8)` | `(register, 0x1130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x7c1e11` | **INT_RIGHT** | `(unique, 0x1000008b, 8)` | `(unique, 0x100000d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x7c1e11` | **CAST** | `(unique, 0x100000d7, 8)` | `(ram, 0x8de590, 8)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7c1e14` | **INT_ADD** | `(register, 0x1150, 4)` | `(register, 0x1150, 4), (register, 0x1170, 4)` | Integer addition |
| 73 | `0x7c1e14` | **INT_ADD** | `(register, 0x1154, 4)` | `(register, 0x1154, 4), (register, 0x1174, 4)` | Integer addition |
| 74 | `0x7c1e14` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x7c1e14` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000093, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x7c1e14` | **INT_RIGHT** | `(unique, 0x10000093, 8)` | `(register, 0x1150, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x7c1e1d` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (ram, 0x8de5b0, 8)` | Bitwise AND |
| | | | | | |
| 78 | `0x7c1e24` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (ram, 0x8de5b0, 8)` | Bitwise AND |
| | | | | | |
| 79 | `0x7c1e2b` | **INT_ADD** | `(register, 0x1130, 4)` | `(register, 0x1130, 4), (register, 0x1100, 4)` | Integer addition |
| 80 | `0x7c1e2b` | **INT_ADD** | `(register, 0x1134, 4)` | `(register, 0x1134, 4), (register, 0x1104, 4)` | Integer addition |
| 81 | `0x7c1e2b` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x7c1e2b` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x1000009b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x7c1e2b` | **INT_RIGHT** | `(unique, 0x1000009b, 8)` | `(register, 0x1100, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x7c1e2e` | **INT_ADD** | `(register, 0x1150, 4)` | `(register, 0x1150, 4), (register, 0x1110, 4)` | Integer addition |
| 85 | `0x7c1e2e` | **INT_ADD** | `(register, 0x1154, 4)` | `(register, 0x1154, 4), (register, 0x1114, 4)` | Integer addition |
| 86 | `0x7c1e2e` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x7c1e2e` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x100000a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x7c1e2e` | **INT_RIGHT** | `(unique, 0x100000a3, 8)` | `(register, 0x1110, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 89 | `0x7c1e31` | **INT_AND** | `(register, 0x1160, 8)` | `(register, 0x1100, 8), (ram, 0x8de5c0, 8)` | Bitwise AND |
| | | | | | |
| 90 | `0x7c1e38` | **INT_AND** | `(register, 0x1170, 8)` | `(register, 0x1110, 8), (ram, 0x8de5c0, 8)` | Bitwise AND |
| | | | | | |
| 91 | `0x7c1e3f` | **INT_LEFT** | `(register, 0x1120, 4)` | `(register, 0x1120, 4), (const, 0x10, 4)` | Left bit shift |
| 92 | `0x7c1e3f` | **INT_LEFT** | `(register, 0x1124, 4)` | `(register, 0x1124, 4), (const, 0x10, 4)` | Left bit shift |
| 93 | `0x7c1e3f` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7c1e3f` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x7c1e3f` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| 96 | `0x7c1e3f` | **INT_RIGHT** | `(unique, 0x100000ab, 8)` | `(register, 0x1120, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 97 | `0x7c1e43` | **INT_LEFT** | `(register, 0x1140, 4)` | `(register, 0x1140, 4), (const, 0x10, 4)` | Left bit shift |
| 98 | `0x7c1e43` | **INT_LEFT** | `(register, 0x1144, 4)` | `(register, 0x1144, 4), (const, 0x10, 4)` | Left bit shift |
| 99 | `0x7c1e43` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x7c1e43` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x7c1e43` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| 102 | `0x7c1e43` | **INT_RIGHT** | `(unique, 0x100000b3, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 103 | `0x7c1e47` | **INT_MULT** | `(register, 0x1130, 4)` | `(register, 0x1130, 4), (const, 0x2000, 4)` | Integer multiplication |
| 104 | `0x7c1e47` | **INT_MULT** | `(register, 0x1134, 4)` | `(register, 0x1134, 4), (const, 0x2000, 4)` | Integer multiplication |
| 105 | `0x7c1e47` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 106 | `0x7c1e4b` | **INT_MULT** | `(register, 0x1150, 4)` | `(register, 0x1150, 4), (const, 0x2000, 4)` | Integer multiplication |
| 107 | `0x7c1e4b` | **INT_MULT** | `(register, 0x1154, 4)` | `(register, 0x1154, 4), (const, 0x2000, 4)` | Integer multiplication |
| 108 | `0x7c1e4b` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1154, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x7c1e4f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1130, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 110 | `0x7c1e53` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 111 | `0x7c1e57` | **INT_OR** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (register, 0x1120, 8)` | Bitwise OR |
| | | | | | |
| 112 | `0x7c1e5a` | **INT_OR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (register, 0x1140, 8)` | Bitwise OR |
| | | | | | |
| 113 | `0x7c1e5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1130, 8)` | Store value to memory address |
| 114 | `0x7c1e5d` | **INDIRECT** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7c1e5d` | **INDIRECT** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7c1e5d` | **INDIRECT** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7c1e5d` | **INDIRECT** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7c1e5d` | **INDIRECT** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7c1e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 120 | `0x7c1e60` | **INDIRECT** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7c1e60` | **INDIRECT** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7c1e60` | **INDIRECT** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c1e60` | **INDIRECT** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7c1e60` | **INDIRECT** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7c1e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7c1e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7c1e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7c1e6a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 129 | `0x7c1e6d` | **BRANCH** | `` | `(ram, 0x7c1dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x7c1e72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x7c1e75` | **CBRANCH** | `` | `(ram, 0x7c1e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7c1e77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 133 | `0x7c1e7e` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x7c1e81` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x7c1e84` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (register, 0x18, 4)` | Integer addition |
| 136 | `0x7c1e84` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 137 | `0x7c1e84` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7c1e86` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (register, 0x1c, 4)` | Integer addition |
| 139 | `0x7c1e86` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 140 | `0x7c1e86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7c1e88` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7c1e8d` | **BRANCH** | `` | `(ram, 0x7c1dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x7c1e92` | **MULTIEQUAL** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8), (ram, 0x8de580, 8), (ram, 0x8de580, 8)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7c1e92` | **MULTIEQUAL** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8), (ram, 0x8de590, 8), (ram, 0x8de590, 8)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7c1e92` | **MULTIEQUAL** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8), (ram, 0x8de5a0, 8), (ram, 0x8de5a0, 8)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7c1e92` | **MULTIEQUAL** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8), (ram, 0x8de5b0, 8), (ram, 0x8de5b0, 8)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7c1e92` | **MULTIEQUAL** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8), (ram, 0x8de5c0, 8), (ram, 0x8de5c0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x7c1e94` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7c1ea5` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 150 | `0x7c1ea7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x7c1ea7` | **COPY** | `(ram, 0x8de580, 8)` | `(ram, 0x8de580, 8)` | Direct copy/assignment of a value |
| 152 | `0x7c1ea7` | **COPY** | `(ram, 0x8de590, 8)` | `(ram, 0x8de590, 8)` | Direct copy/assignment of a value |
| 153 | `0x7c1ea7` | **COPY** | `(ram, 0x8de5a0, 8)` | `(ram, 0x8de5a0, 8)` | Direct copy/assignment of a value |
| 154 | `0x7c1ea7` | **COPY** | `(ram, 0x8de5b0, 8)` | `(ram, 0x8de5b0, 8)` | Direct copy/assignment of a value |
| 155 | `0x7c1ea7` | **COPY** | `(ram, 0x8de5c0, 8)` | `(ram, 0x8de5c0, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |