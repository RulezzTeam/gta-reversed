# P-code Listing: `thunk_FUN_01562550`

> **Function:** `thunk_FUN_01562550` | **Entry:** `0x4588b0` | **Total ops:** 189

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00417470` | `0x417470` | — | [method.md](../FUN_00417470_0x417470/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |
| `FUN_004556c0` | `0x4556c0` | — | [method.md](../FUN_004556c0_0x4556c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156255e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| 1 | `0x156255e` | **CAST** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x156255f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1562564` | **CALL** | `` | `(ram, 0x40ef50, 8)` | Direct function call |
| 4 | `0x1562564` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1562564` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1562564` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1562564` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1562564` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1562564` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1562564` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1562564` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1562564` | **INDIRECT** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1562564` | **INDIRECT** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1562564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1562564` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1562569` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x1562569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1562569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x156256c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x156256e` | **CBRANCH** | `` | `(ram, 0x1562625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1562574` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x1562574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1562574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1562577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1562579` | **CBRANCH** | `` | `(ram, 0x1562580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x156257b` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x156257b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156257e` | **BRANCH** | `` | `(ram, 0x1562583, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1562580` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x1562580` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1562583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x1562583` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1562589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x1562589` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1562590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x1562590` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1562593` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1562598` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x15625a1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x15625a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417470, 8)` | Direct function call |
| 41 | `0x15625a9` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x15625a9` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x15625a9` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x15625a9` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x15625a9` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x15625a9` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x15625a9` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x15625a9` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x15625a9` | **INDIRECT** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x15625a9` | **INDIRECT** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x7600, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x15625a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x15625b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x15625b3` | **CBRANCH** | `` | `(ram, 0x1562625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x15625b5` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x15625b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x15625b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x15625b8` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x15625b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x15625b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x15625bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 66 | `0x15625bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x15625bb` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x10000039, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x15625bb` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 69 | `0x15625bb` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x15625bb` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x15625bb` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x15625bd` | **CBRANCH** | `` | `(ram, 0x15625c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x15625bf` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x15625bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x15625c2` | **BRANCH** | `` | `(ram, 0x15625c7, 1)` | Unconditional jump to target address |
| 76 | `0x15625c2` | **COPY** | `(unique, 0x1000007b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x15625c2` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x15625c4` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x15625c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x15625c4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffffffb, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 81 | `0x15625c4` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Produce signed overflow (carry) flag from addition |
| 82 | `0x15625c4` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x100000c0, 4)` | Direct copy/assignment of a value |
| 83 | `0x15625c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 84 | `0x15625c4` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x15625c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x15625c7` | **BOOL_AND** | `(register, 0x200, 1)` | `(register, 0x206, 1), (register, 0x200, 1)` | Boolean AND |
| 87 | `0x15625c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x15625c7` | **BOOL_AND** | `(register, 0x20b, 1)` | `(register, 0x206, 1), (register, 0x20b, 1)` | Boolean AND |
| 89 | `0x15625c7` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x15625cb` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x15625cb` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 93 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x15625cb` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 95 | `0x15625cb` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 96 | `0x15625cb` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x15625cb` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 99 | `0x15625cb` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 100 | `0x15625cb` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x15625cb` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 103 | `0x15625cb` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 104 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x15625cb` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 106 | `0x15625cb` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 107 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x15625cb` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 109 | `0x15625cb` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 110 | `0x15625cb` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x15625cb` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 113 | `0x15625cb` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 114 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x15625cb` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0x15625cb` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 117 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x15625cb` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 119 | `0x15625cb` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 120 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x15625cb` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 122 | `0x15625cb` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 123 | `0x15625cb` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x15625cb` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 126 | `0x15625cb` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 127 | `0x15625cb` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x15625cb` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 130 | `0x15625cb` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 131 | `0x15625cb` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 132 | `0x15625cb` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x15625cb` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 134 | `0x15625cb` | **INT_OR** | `(unique, 0x100000cc, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 135 | `0x15625cb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x15625cb` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x15625dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x1000007c, 4), (register, 0...` | Direct function call |
| 138 | `0x15625dc` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x15625dc` | **INDIRECT** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x15625dc` | **INDIRECT** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x280, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x15625dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x15625dc` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x155ff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x15625e3` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 149 | `0x15625e3` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 150 | `0x15625ef` | **INT_ADD** | `(unique, 0x48500, 4)` | `(ram, 0x1560490, 4), (ram, 0x682cb3, 4)` | Integer addition |
| 151 | `0x15625ef` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x48500, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x15625ef` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x15625f6` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 154 | `0x15625f6` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 155 | `0x1562604` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x4, 4)` | Integer addition |
| 156 | `0x1562604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x1562604` | **CAST** | `(unique, 0x100000d4, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 158 | `0x1562604` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x1562607` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x1562607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x1562607` | **CAST** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 162 | `0x1562607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1562616` | **CALL** | `` | `(ram, 0x736a50, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 164 | `0x1562616` | **INDIRECT** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1562616` | **INDIRECT** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000009c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1562616` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1562616` | **COPY** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 173 | `0x1562616` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x1562620` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1562625, 4)` | Direct copy/assignment of a value |
| 175 | `0x1562620` | **CALL** | `` | `(ram, 0x4556c0, 8)` | Direct function call |
| 176 | `0x1562620` | **INDIRECT** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1562620` | **INDIRECT** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1562620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x1562625` | **MULTIEQUAL** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4), (ram, 0x682cb3, 4), (ram, 0x682cb3, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1562625` | **MULTIEQUAL** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4), (ram, 0x1560490, 4), (ram, 0x1560490...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x1562629` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 187 | `0x1562629` | **COPY** | `(ram, 0x682cb3, 4)` | `(ram, 0x682cb3, 4)` | Direct copy/assignment of a value |
| 188 | `0x1562629` | **COPY** | `(ram, 0x1560490, 4)` | `(ram, 0x1560490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **BOOL_AND** | Boolean AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |