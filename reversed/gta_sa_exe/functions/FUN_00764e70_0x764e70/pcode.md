# P-code Listing: `FUN_00764e70`

> **Function:** `FUN_00764e70` | **Entry:** `0x764e70` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00764890` | `0x764890` | — | [method.md](../FUN_00764890_0x764890/method.md) | No |
| `thunk_FUN_00766a25` | `0x766a32` | — | [method.md](../thunk_FUN_00766a25_0x766a32/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764e79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x764e7b` | **CBRANCH** | `` | `(ram, 0x764f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x764e86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x764e88` | **CBRANCH** | `` | `(ram, 0x764f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x764e8e` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x764e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x764e8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x764e93` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x764e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x764e9f` | **CBRANCH** | `` | `(ram, 0x764f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x764ea4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x1000002e, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x764eac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 12 | `0x764eac` | **SUBPIECE** | `(unique, 0x1000002e, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x764eaf` | **CBRANCH** | `` | `(ram, 0x764ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x764eb1` | **CALL** | `` | `(ram, 0x764890, 8)` | Direct function call |
| 15 | `0x764eb1` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x764eb1` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x764eb1` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x764eb1` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x764eb1` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x764eb1` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x764ec1` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x764ecc` | **CALL** | `` | `(ram, 0x766a32, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 23 | `0x764ecc` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x764ecc` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x764ecc` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x764ecc` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x764ecc` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x764ecc` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x764ecc` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x764ed3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x764ed3` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 32 | `0x764ed3` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 33 | `0x764ed3` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 34 | `0x764ed3` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 35 | `0x764ed3` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 36 | `0x764ed3` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x764ed4` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x10000074, 4), (ram, 0xc94c...` | Direct function call |
| 38 | `0x764ed4` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x764ed4` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x764ed4` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x764ed4` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x764ed4` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x764ed4` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x764ed4` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x764ee4` | **COPY** | `(ram, 0x8d73dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x764eee` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x764ef7` | **COPY** | `(ram, 0x8d73ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x764f03` | **COPY** | `(ram, 0x8d73fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x764f0d` | **COPY** | `(ram, 0x8d740c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x764f17` | **CALL** | `` | `(ram, 0x766a32, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 51 | `0x764f17` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x764f17` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x764f17` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x764f17` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x764f17` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x764f17` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x764f17` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x764f1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x764f1e` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 60 | `0x764f1e` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 61 | `0x764f1e` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 62 | `0x764f1e` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 63 | `0x764f1e` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 64 | `0x764f1e` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x764f1f` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x764f29` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x764f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x764f32` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 69 | `0x764f32` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x764f32` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x764f32` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x764f32` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x764f32` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x764f32` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x764f34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x764f34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x764f37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x764f37` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x764f37` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x764f37` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x764f37` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x764f37` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x764f37` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x764f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x764f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x764f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x764f3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x764f3d` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x764f3d` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x764f3d` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x764f3d` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x764f3d` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x764f3d` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x764f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x764f41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x764f41` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 97 | `0x764f41` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 98 | `0x764f41` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 99 | `0x764f41` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 100 | `0x764f41` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 101 | `0x764f41` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x764f42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (unique, 0x10000070, 4)` | Integer inequality comparison (!=) |
| 103 | `0x764f42` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x8753d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x764f47` | **CBRANCH** | `` | `(ram, 0x764f29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x764f52` | **CALL** | `` | `(ram, 0x766a32, 8), (stack, 0x8, 4), (stack, 0x4, 4), (ra...` | Direct function call |
| 106 | `0x764f52` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x764f52` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x764f52` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x764f52` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x764f52` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x764f52` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x764f59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x764f59` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 114 | `0x764f59` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 115 | `0x764f59` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 116 | `0x764f59` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 117 | `0x764f59` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 118 | `0x764f59` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |