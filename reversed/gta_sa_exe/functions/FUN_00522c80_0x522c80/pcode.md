# P-code Listing: `FUN_00522c80`

> **Function:** `FUN_00522c80` | **Entry:** `0x522c80` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050a200` | `0x50a200` | — | [method.md](../FUN_0050a200_0x50a200/method.md) | No |
| `FUN_0050a160` | `0x50a160` | — | [method.md](../FUN_0050a160_0x50a160/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_00403961` | `0x50a280` | — | [method.md](../thunk_FUN_00403961_0x50a280/method.md) | No |
| `FUN_0051d3e0` | `0x51d3e0` | — | [method.md](../FUN_0051d3e0_0x51d3e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x522c84` | **CALL** | `` | `(ram, 0x50a200, 8)` | Direct function call |
| 1 | `0x522c84` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x522c84` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x522c84` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x522c84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x522c84` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x522c89` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 7 | `0x522c89` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x522c89` | **INT2FLOAT** | `(unique, 0x10000029, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 9 | `0x522c89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x522c8f` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 11 | `0x522c8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x522c8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x522c97` | **CBRANCH** | `` | `(ram, 0x522d30, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 14 | `0x522c97` | **FLOAT_LESS** | `(unique, 0x10000075, 1)` | `(unique, 0xa900, 4), (unique, 0x10000029, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x522ca2` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 16 | `0x522ca8` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x522caa` | **CBRANCH** | `` | `(ram, 0x522cb2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x522cac` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000085, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x522cb2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x522cb2` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x10000085, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x522cbd` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x522cbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x522cbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x522cc0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x522cc6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000008a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x522cc6` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x522ccc` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 28 | `0x522ccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 29 | `0x522ccc` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x522ccc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x522ccc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x522ccc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x522ccc` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x522ccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x522cd8` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x522cd9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x522cdb` | **CBRANCH** | `` | `(ram, 0x522d12, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x522ce3` | **INT_OR** | `(register, 0x8, 1)` | `(ram, 0xc0b184, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 39 | `0x522cf0` | **CALL** | `` | `(ram, 0x50a160, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x522cf0` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x522cf0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x522cf0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x522cf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x522cf0` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(register, 0x8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x522cfb` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x522cfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x522cfb` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x522cfb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x522cfb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x522cfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x522cfb` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x522cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x522cfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x522cfe` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x522cfe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x522cfe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x522cfe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x522cfe` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x522d09` | **CALL** | `` | `(ram, 0x50a280, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x522d09` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x522d09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x522d09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x522d09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x522d09` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x522d0e` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 66 | `0x522d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 67 | `0x522d0e` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x522d0e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x522d0e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x522d0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x522d0e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x522d0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x522d12` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x522d12` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x522d12` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x522d12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x522d12` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x522d18` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x522d18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 80 | `0x522d18` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x522d18` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x522d18` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x522d18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x522d18` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x522d18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x522d1d` | **CALL** | `` | `(ram, 0x51d3e0, 8)` | Direct function call |
| 87 | `0x522d1d` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x522d1d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x522d1d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x522d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x522d1d` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x522d22` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x522d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x522d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x522d25` | **COPY** | `(ram, 0xb6ec40, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x522d2b` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x522d2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 98 | `0x522d2f` | **COPY** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4)` | Direct copy/assignment of a value |
| 99 | `0x522d2f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 100 | `0x522d2f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 101 | `0x522d2f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 102 | `0x522d2f` | **COPY** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x522d30` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x522d34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 105 | `0x522d34` | **COPY** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4)` | Direct copy/assignment of a value |
| 106 | `0x522d34` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 107 | `0x522d34` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 108 | `0x522d34` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 109 | `0x522d34` | **COPY** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |