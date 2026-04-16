# P-code Listing: `thunk_FUN_0156cc60`

> **Function:** `thunk_FUN_0156cc60` | **Entry:** `0x447b80` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| ushort | ushort | — |
| bool | bool | — |
| undefined3 | undefined3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447b80` | **COPY** | `(unique, 0x10000061, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156cc66` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96c014, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156cc6e` | **COPY** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156cc70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x156cc70` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x156cc70` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 6 | `0x156cc70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156cc70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000065, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x156cc70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x156cc70` | **INT_RIGHT** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000006d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x156cc70` | **CAST** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156cc72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x156cc76` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 13 | `0x156cc76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x156cc78` | **CBRANCH** | `` | `(ram, 0x156cc98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x156cc7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x156cc7c` | **CBRANCH** | `` | `(ram, 0x156cc94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156cc7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x156cc7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x156cc7e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0x156cc81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x156cc81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x156cc86` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 23 | `0x156cc86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x156cc88` | **CBRANCH** | `` | `(ram, 0x156cc98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x156cc8a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x156cc8d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156cc90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x156cc92` | **CBRANCH** | `` | `(ram, 0x156cc70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156cc94` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x156cc94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x156cc96` | **BRANCH** | `` | `(ram, 0x156cc9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x156cc98` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x156cc98` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x156cc98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x156cc98` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x156cc9a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x156cc9a` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 38 | `0x156cc9a` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x156cc9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x156cc9d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x156cc9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x156cca6` | **CBRANCH** | `` | `(ram, 0x156cce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x156ccae` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x96c020, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 44 | `0x156ccb0` | **CBRANCH** | `` | `(ram, 0x156cce7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x156ccb8` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(ram, 0xb7cb84, 4), (ram, 0x96c01c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x156ccb8` | **CBRANCH** | `` | `(ram, 0x156cce7, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x156ccbc` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96c020, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x156ccc4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x1f5, 4)` | Unsigned integer less-than (<) |
| 49 | `0x156ccc4` | **CBRANCH** | `` | `(ram, 0x156cd30, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x156ccc6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x156cccb` | **INT_SUB** | `(unique, 0x6800, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x156ccd9` | **INT_XOR** | `(unique, 0x10000075, 4)` | `(ram, 0x721dc6, 4), (ram, 0x1560584, 4)` | Bitwise exclusive OR |
| 53 | `0x156ccd9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x156ccdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 55 | `0x156ccdf` | **INDIRECT** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156ccdf` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156ccdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156ccdf` | **INDIRECT** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x156cce3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Integer addition |
| | | | | | |
| 60 | `0x156cce5` | **BRANCH** | `` | `(ram, 0x156cd15, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x156cce8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x156ccf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000055, 4), (register, 0...` | Direct function call |
| 63 | `0x156ccf0` | **INDIRECT** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156ccf0` | **INDIRECT** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156ccf0` | **INDIRECT** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156ccf0` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156ccf0` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156ccf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156ccf0` | **INDIRECT** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156ccf0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000069, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156ccf0` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x1560058, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x156ccf0` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x156ccfc` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000071, 4)` | Integer subtraction |
| 74 | `0x156ccfc` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x156ccfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x156ccfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x156ccfe` | **MULTIEQUAL** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4), (ram, 0x721dc6, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x156ccfe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x156ccfe` | **MULTIEQUAL** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4), (ram, 0x1560584, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x156cd00` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x156cd00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 82 | `0x156cd00` | **INDIRECT** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156cd00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156cd00` | **INDIRECT** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x156cd03` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x156cd04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x156cd06` | **CBRANCH** | `` | `(ram, 0x156ccfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x156cd08` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 89 | `0x156cd0d` | **COPY** | `(ram, 0x96c020, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x156cd13` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000061, 4)` | Integer addition |
| | | | | | |
| 91 | `0x156cd15` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x156cd15` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x156cd15` | **MULTIEQUAL** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4), (ram, 0x721dc6, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x156cd15` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x156cd15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x156cd15` | **MULTIEQUAL** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4), (ram, 0x1560584, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x156cd1a` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x10, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x156cd30` | **COPY** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4)` | Direct copy/assignment of a value |
| 99 | `0x156cd30` | **COPY** | `(ram, 0x96c00c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x156cd30` | **COPY** | `(ram, 0x96c010, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 101 | `0x156cd30` | **COPY** | `(ram, 0x96c01c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 102 | `0x156cd30` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 103 | `0x156cd30` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 104 | `0x156cd30` | **COPY** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x156cd32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x156cd32` | **COPY** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4)` | Direct copy/assignment of a value |
| 107 | `0x156cd32` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 108 | `0x156cd32` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 109 | `0x156cd32` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 110 | `0x156cd32` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 111 | `0x156cd32` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 112 | `0x156cd32` | **COPY** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4)` | Direct copy/assignment of a value |
| 113 | `0x156cd32` | **COPY** | `(ram, 0x721dc6, 4)` | `(ram, 0x721dc6, 4)` | Direct copy/assignment of a value |
| 114 | `0x156cd32` | **COPY** | `(ram, 0x96c00c, 4)` | `(ram, 0x96c00c, 4)` | Direct copy/assignment of a value |
| 115 | `0x156cd32` | **COPY** | `(ram, 0x96c010, 4)` | `(ram, 0x96c010, 4)` | Direct copy/assignment of a value |
| 116 | `0x156cd32` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 117 | `0x156cd32` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 118 | `0x156cd32` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 119 | `0x156cd32` | **COPY** | `(ram, 0x1560584, 4)` | `(ram, 0x1560584, 4)` | Direct copy/assignment of a value |
| 120 | `0x156cd32` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |