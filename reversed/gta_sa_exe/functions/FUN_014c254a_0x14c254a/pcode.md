# P-code Listing: `FUN_014c254a`

> **Function:** `FUN_014c254a` | **Entry:** `0x14c254a` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060a8, 4)` | — | — | Yes |
| `FUN_014c42a3` | `0x14c42a3` | — | [method.md](../FUN_014c42a3_0x14c42a3/method.md) | No |
| `FUN_014c4054` | `0x14c4054` | — | [method.md](../FUN_014c4054_0x14c4054/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort * | ushort | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| byte * | byte | — |
| undefined4[64] | undefined4[64 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2553` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14c255e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060a8, 4), (ram, 0x10009df8, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 2 | `0x14c255e` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c255e` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c255e` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c255e` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14c2564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14c2567` | **CBRANCH** | `` | `(ram, 0x14c2683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c256d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14c2574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 10 | `0x14c2574` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14c2574` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14c2574` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x14c2574` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (register, 0x0, 4)` | Integer addition |
| 14 | `0x14c2574` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 15 | `0x14c2574` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14c257b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x14c257c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x14c257e` | **CBRANCH** | `` | `(ram, 0x14c2574, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c2583` | **COPY** | `(stack, 0xfffffffffffffee8, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14c258a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x14c258c` | **CBRANCH** | `` | `(ram, 0x14c25c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14c2590` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x14c2590` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14c2593` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 25 | `0x14c2593` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x14c2593` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c2593` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffee, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x14c2596` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x14c259b` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x14c259b` | **CBRANCH** | `` | `(ram, 0x14c25ba, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14c259d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x14c259f` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x14c259f` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (register, 0x0, 4)` | Integer addition |
| 34 | `0x14c259f` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| 35 | `0x14c259f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14c25a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x14c25ae` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x14c25ae` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14c25b1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x14c25b1` | **CBRANCH** | `` | `(ram, 0x14c25b3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x14c25b1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x14c25b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 43 | `0x14c25b1` | **BRANCH** | `` | `(ram, 0x14c25b1, 1)` | Unconditional jump to target address |
| 44 | `0x14c25b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c25b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000150, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14c25b1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x14c25b1` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14c25b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 49 | `0x14c25b5` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14c25b8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x14c25b8` | **CBRANCH** | `` | `(ram, 0x14c25ba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x14c25b8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 53 | `0x14c25b8` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x14c25b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4), (const, 0x20, 1)` | Store value to memory address |
| 55 | `0x14c25b8` | **BRANCH** | `` | `(ram, 0x14c25b8, 1)` | Unconditional jump to target address |
| 56 | `0x14c25b8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c25b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c25b8` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 59 | `0x14c25b8` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 60 | `0x14c25b8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| 61 | `0x14c25b8` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14c25bb` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x14c25bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x14c25bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x14c25bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x14c25c1` | **CBRANCH** | `` | `(ram, 0x14c2593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x14c25c1` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14c25c7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x14c25da` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x14c25e4` | **CALL** | `` | `(ram, 0x14c42a3, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 71 | `0x14c25e4` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c25e4` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c25e4` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c25e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x14c25eb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x14c25f9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x14c2608` | **CALL** | `` | `(ram, 0x14c4054, 8), (ram, 0x1000a024, 4), (const, 0x100,...` | Direct function call |
| 78 | `0x14c2608` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14c2608` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c2608` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c2608` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14c260f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x14c261d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x14c2630` | **CALL** | `` | `(ram, 0x14c4054, 8), (ram, 0x1000a024, 4), (const, 0x200,...` | Direct function call |
| 85 | `0x14c2630` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c2630` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c2630` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c2630` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 1)` | `(stack, 0xfffffffffffffee8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x14c2638` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x14c263a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x14c2640` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 92 | `0x14c2640` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14c2640` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14c2640` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c2640` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c2640` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x14c2643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 98 | `0x14c2643` | **INT_AND** | `(unique, 0x100000b8, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 99 | `0x14c2646` | **CBRANCH** | `` | `(ram, 0x14c265e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x14c2648` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 101 | `0x14c2648` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x14c2648` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 103 | `0x14c2648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 104 | `0x14c2648` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c2648` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c2648` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c2648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14c264f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 109 | `0x14c264f` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x14c264f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000120, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x14c2656` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x10009e20, 4)` | Integer addition |
| 112 | `0x14c2656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 113 | `0x14c2656` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14c2656` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c2656` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14c2656` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c2656` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c2656` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c2656` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x14c2656` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x14c265c` | **BRANCH** | `` | `(ram, 0x14c267a, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x14c265e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ba, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 123 | `0x14c265e` | **INT_AND** | `(unique, 0x100000ba, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 124 | `0x14c2661` | **CBRANCH** | `` | `(ram, 0x14c2673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x14c2663` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 126 | `0x14c2663` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x14c2663` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 128 | `0x14c2663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 129 | `0x14c2663` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c2663` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c2663` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c2663` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x14c266a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 134 | `0x14c266a` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(register, 0x10, 4), (const, 0xfffffce8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x14c266a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000130, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x14c2671` | **BRANCH** | `` | `(ram, 0x14c2656, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x14c2673` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x10009e20, 4)` | Integer addition |
| 138 | `0x14c2673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x14c2673` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c2673` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c2673` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c2673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x14c267a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x14c267a` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14c267a` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14c267a` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x14c267c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x14c267d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 149 | `0x14c267f` | **CBRANCH** | `` | `(ram, 0x14c2640, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x14c2683` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x14c268a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 152 | `0x14c268a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14c268a` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14c268a` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14c268a` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x14c268d` | **CBRANCH** | `` | `(ram, 0x14c26a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 157 | `0x14c268d` | **SUBPIECE** | `(unique, 0x100000c0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 158 | `0x14c2692` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 159 | `0x14c2692` | **CBRANCH** | `` | `(ram, 0x14c26a8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x14c2694` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 161 | `0x14c2694` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x14c2694` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 163 | `0x14c2694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 164 | `0x14c2694` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14c2694` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c2694` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c2694` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x14c269d` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100000c0, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 169 | `0x14c26a0` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4), (const, 0x10009e20, 4)` | Integer addition |
| 170 | `0x14c26a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 171 | `0x14c26a0` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14c26a0` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c26a0` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14c26a0` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c26a0` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14c26a0` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c26a0` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14c26a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14c26a6` | **BRANCH** | `` | `(ram, 0x14c26c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x14c26a8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 181 | `0x14c26ab` | **CBRANCH** | `` | `(ram, 0x14c26c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x14c26b0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 183 | `0x14c26b0` | **CBRANCH** | `` | `(ram, 0x14c26c0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x14c26b2` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x10009f21, 4)` | Integer addition |
| 185 | `0x14c26b2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x14c26b2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 187 | `0x14c26b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 188 | `0x14c26b2` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c26b2` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c26b2` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c26b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x14c26bb` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x100000c0, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 193 | `0x14c26be` | **BRANCH** | `` | `(ram, 0x14c26a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x14c26c0` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4), (const, 0x10009e20, 4)` | Integer addition |
| 195 | `0x14c26c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x14c26c0` | **INDIRECT** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14c26c0` | **INDIRECT** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14c26c0` | **INDIRECT** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14c26c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x14c26c7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x14c26c7` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c26c7` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c26c7` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x14c26c8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 205 | `0x14c26ca` | **CBRANCH** | `` | `(ram, 0x14c268a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x14c26cc` | **MULTIEQUAL** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4), (ram, 0x100060a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14c26cc` | **MULTIEQUAL** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4), (ram, 0x10009df8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14c26cc` | **MULTIEQUAL** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4), (ram, 0x1000a024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x14c26ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 210 | `0x14c26ce` | **COPY** | `(ram, 0x100060a8, 4)` | `(ram, 0x100060a8, 4)` | Direct copy/assignment of a value |
| 211 | `0x14c26ce` | **COPY** | `(ram, 0x10009df8, 4)` | `(ram, 0x10009df8, 4)` | Direct copy/assignment of a value |
| 212 | `0x14c26ce` | **COPY** | `(ram, 0x1000a024, 4)` | `(ram, 0x1000a024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |