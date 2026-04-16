# P-code Listing: `FUN_004d86b0`

> **Function:** `FUN_004d86b0` | **Entry:** `0x4d86b0` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e0280` | `0x4e0280` | — | [method.md](../FUN_004e0280_0x4e0280/method.md) | No |
| `FUN_004e0380` | `0x4e0380` | — | [method.md](../FUN_004e0380_0x4e0380/method.md) | No |
| `FUN_004f0c40` | `0x4f0c40` | — | [method.md](../FUN_004f0c40_0x4f0c40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00406ce0` | `0x406ce0` | — | [method.md](../FUN_00406ce0_0x406ce0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d7b50` | `0x4d7b50` | — | [method.md](../FUN_004d7b50_0x4d7b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d86b0` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1 | `0x4d86b0` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4d86b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x10000103, 2)` | Signed integer less-than (<) |
| 3 | `0x4d86b7` | **CAST** | `(unique, 0x10000103, 2)` | `(stack, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d86bc` | **CBRANCH** | `` | `(ram, 0x4d8802, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d86c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000105, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d86c7` | **CAST** | `(unique, 0x10000105, 2)` | `(stack, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d86ca` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 8 | `0x4d86ca` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 9 | `0x4d86ca` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x4d86ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x4d86ca` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 12 | `0x4d86ca` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d86d6` | **CBRANCH** | `` | `(ram, 0x4d8802, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d86ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4d86f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x4d86f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e0280, 8), (stack, 0xc, 4), (stack, 0x10, 4), (u...` | Direct function call |
| 17 | `0x4d86f8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d86f8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d86f8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4d86f8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d86f8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4d86fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4d8703` | **CBRANCH** | `` | `(ram, 0x4d8800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d8711` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e0380, 8), (unique, 0x100000eb, 4), (unique, 0x1...` | Direct function call |
| 25 | `0x4d8711` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d8711` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d8711` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d8711` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d8711` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4d871a` | **INT_ADD** | `(register, 0x4, 2)` | `(stack, 0x8, 2), (stack, 0x4, 2)` | Integer addition |
| | | | | | |
| 31 | `0x4d8720` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000010b, 2), (const, 0x41, 2)` | Unsigned integer less-than (<) |
| 32 | `0x4d8720` | **CBRANCH** | `` | `(ram, 0x4d8800, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d8720` | **CAST** | `(unique, 0x1000010b, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d8726` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4d8726` | **CAST** | `(unique, 0x1000010d, 2)` | `(register, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4d873b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe64, 4)` | Integer addition |
| 37 | `0x4d873b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x4d873b` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x4d873b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4d8749` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f0c40, 8), (register, 0x0, 4), (stack, 0xc, 4), ...` | Direct function call |
| 41 | `0x4d8749` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d8749` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d8749` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d8749` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d8749` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4d874e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4d8750` | **CBRANCH** | `` | `(ram, 0x4d8800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4d875a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 49 | `0x4d875a` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x4d875d` | **CBRANCH** | `` | `(ram, 0x4d8761, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d875d` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4d875f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4d8761` | **LOAD** | `(unique, 0x10000113, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 54 | `0x4d8761` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000ff, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4d8761` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4d8763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x4d8765` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x4d8765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4d8765` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x4d8765` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d8765` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d8765` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d8765` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d8765` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d8765` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 66 | `0x4d8765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4d876c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x4d876c` | **INT_AND** | `(unique, 0x10000082, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x4d8773` | **CBRANCH** | `` | `(ram, 0x4d87a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4d8775` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x4d8778` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 72 | `0x4d8778` | **CBRANCH** | `` | `(ram, 0x4d87a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4d877a` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x4d8782` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 75 | `0x4d8786` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000009a, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4d878c` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| 77 | `0x4d878c` | **INT2FLOAT** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 78 | `0x4d8793` | **CALL** | `` | `(ram, 0x406ce0, 8), (unique, 0x10000092, 4)` | Direct function call |
| 79 | `0x4d8793` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d8793` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d8793` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d8793` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d8793` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4d879b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x4d879b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d879b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d879b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d879b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4d879b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x4d87a6` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4d87a6` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 92 | `0x4d87a6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4d87a6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4d87a6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4d87a6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4d87a6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4d87a6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4d87ab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 99 | `0x4d87ab` | **CBRANCH** | `` | `(ram, 0x4d87af, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4d87ab` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d87ad` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4d87af` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0xda8, 4)` | Integer addition |
| 103 | `0x4d87af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x4d87af` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4d87af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4d87b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x4d87b7` | **CBRANCH** | `` | `(ram, 0x4d87dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4d87bb` | **INT_AND** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000f3, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x4d87c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x4d87d7` | **CALL** | `` | `(ram, 0x4d7b50, 8), (register, 0x206, 1)` | Direct function call |
| 111 | `0x4d87d7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d87d7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d87d7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d87d7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d87d7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4d87dc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4d87dc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4d87dc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4d87dc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4d87dc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x4d87e0` | **LOAD** | `(unique, 0x1000011f, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 122 | `0x4d87e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4d87e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x4d87e7` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x4d87e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4d87e7` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x14, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 127 | `0x4d87e7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d87e7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d87e7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d87e7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d87e7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4d87e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4d87ea` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x4d87ef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 135 | `0x4d87f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 136 | `0x4d87f3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 137 | `0x4d87f3` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 138 | `0x4d87f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 2)` | Store value to memory address |
| 139 | `0x4d87f3` | **SUBPIECE** | `(register, 0xc, 2)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x4d87f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4d87f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x4d87fa` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 143 | `0x4d87fd` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 144 | `0x4d87fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 145 | `0x4d87fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4d8805` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |