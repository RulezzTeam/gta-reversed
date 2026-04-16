# P-code Listing: `FUN_0058888a`

> **Function:** `FUN_0058888a` | **Entry:** `0x58888a` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58888a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x58888a` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| 2 | `0x58888a` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x58888f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x58888f` | **CBRANCH** | `` | `(ram, 0x588891, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x58888f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x58888f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x58888f` | **BRANCH** | `` | `(ram, 0x58888f, 1)` | Unconditional jump to target address |
| 8 | `0x58888f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x58888f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x58888f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58888f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x58888f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x58888f` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x588891` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x588896` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x588896` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x58889b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x58889b` | **CBRANCH** | `` | `(ram, 0x58889d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58889b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x58889b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x58889b` | **BRANCH** | `` | `(ram, 0x58889b, 1)` | Unconditional jump to target address |
| 22 | `0x58889b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x58889b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x58889b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58889b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x58889b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x58889b` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x58889d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5888a2` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5888a2` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| 31 | `0x5888a2` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5888a7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5888a7` | **CBRANCH** | `` | `(ram, 0x5888a9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5888a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x5888a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x5888a7` | **BRANCH** | `` | `(ram, 0x5888a7, 1)` | Unconditional jump to target address |
| 37 | `0x5888a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5888a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5888a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5888a7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5888a7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5888a7` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5888a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5888ae` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5888ae` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| 46 | `0x5888ae` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5888b3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5888b3` | **CBRANCH** | `` | `(ram, 0x5888b5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5888b3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x5888b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x5888b3` | **BRANCH** | `` | `(ram, 0x5888b3, 1)` | Unconditional jump to target address |
| 52 | `0x5888b3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5888b3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5888b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5888b3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5888b3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5888b3` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5888b5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5888ba` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5888ba` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| 61 | `0x5888ba` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5888bf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5888bf` | **CBRANCH** | `` | `(ram, 0x5888c1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5888bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 65 | `0x5888bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x5888bf` | **BRANCH** | `` | `(ram, 0x5888bf, 1)` | Unconditional jump to target address |
| 67 | `0x5888bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5888bf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5888bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5888bf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5888bf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5888bf` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5888c6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5888cb` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa3dc, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x5888cb` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 76 | `0x5888cb` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5888d0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x5888d0` | **CBRANCH** | `` | `(ram, 0x5888d2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5888d0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x5888d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 81 | `0x5888d0` | **BRANCH** | `` | `(ram, 0x5888d0, 1)` | Unconditional jump to target address |
| 82 | `0x5888d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5888d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5888d0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5888d0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5888d0` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5888d0` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(unique, 0x1000008e, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5888d0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5888d0` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5888d2` | **COPY** | `(ram, 0xbaa38c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5888d7` | **COPY** | `(ram, 0xbaa390, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5888dc` | **COPY** | `(ram, 0xbaa39c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5888e1` | **COPY** | `(ram, 0xbaa398, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5888e6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x5888ed` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x5888f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5888f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 98 | `0x5888f3` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xb7ce7c, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x5888f3` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5888f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5888f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| 102 | `0x5888f9` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0xb7ce54, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x5888f9` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5888ff` | **COPY** | `(ram, 0xbaa440, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x58890a` | **COPY** | `(ram, 0xbaa45d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x588911` | **COPY** | `(ram, 0xbaa45c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x588918` | **COPY** | `(ram, 0xbaa938, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x58891e` | **COPY** | `(ram, 0xbab1d8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x588924` | **COPY** | `(ram, 0xbab1d4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x58892a` | **COPY** | `(ram, 0xbaa930, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x588930` | **COPY** | `(ram, 0xbaa47c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x588936` | **COPY** | `(ram, 0xbaa478, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x58893c` | **COPY** | `(ram, 0xbaa474, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x588942` | **COPY** | `(ram, 0xbaa472, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| 115 | `0x588942` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 116 | `0x588948` | **COPY** | `(ram, 0xbaa470, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 117 | `0x588948` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 118 | `0x58894f` | **COPY** | `(ram, 0xbaa46c, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x588958` | **COPY** | `(ram, 0xbaa464, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x58895e` | **COPY** | `(ram, 0xbaa460, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x588968` | **COPY** | `(ram, 0x8d0934, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x588972` | **COPY** | `(ram, 0xbaa458, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x588978` | **COPY** | `(ram, 0xbaa454, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x58897e` | **COPY** | `(ram, 0xbaa444, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x588984` | **COPY** | `(ram, 0xbaa450, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x58898a` | **COPY** | `(ram, 0xbaa44c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x588990` | **COPY** | `(ram, 0xbaa448, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x588996` | **COPY** | `(ram, 0xbaa394, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x58899c` | **COPY** | `(ram, 0xbaa38a, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5889a2` | **COPY** | `(ram, 0xbaa388, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5889a9` | **COPY** | `(ram, 0xbaa3fb, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5889af` | **COPY** | `(ram, 0xbaa3fa, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5889b5` | **COPY** | `(ram, 0xbaa3f9, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5889bb` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5889c1` | **COPY** | `(ram, 0xbab1dc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5889ca` | **COPY** | `(ram, 0x8d0938, 4)` | `(const, 0x43160000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5889d4` | **COPY** | `(ram, 0xbab1e0, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5889db` | **COPY** | `(ram, 0xbaa3a0, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5889e2` | **COPY** | `(ram, 0xbaa43c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5889e8` | **COPY** | `(ram, 0xbaa438, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5889ee` | **COPY** | `(ram, 0xbaa434, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5889f4` | **COPY** | `(ram, 0xbaa430, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5889f9` | **COPY** | `(ram, 0xbaa42c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5889ff` | **COPY** | `(ram, 0xbaa428, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x588a05` | **COPY** | `(ram, 0xbaa424, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x588a0b` | **COPY** | `(ram, 0xbaa420, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x588a11` | **COPY** | `(ram, 0xbaa41c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x588a17` | **COPY** | `(ram, 0xbaa418, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x588a1d` | **COPY** | `(ram, 0xbaa414, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x588a23` | **COPY** | `(ram, 0xbaa410, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x588a29` | **COPY** | `(ram, 0xbaa40c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x588a2f` | **COPY** | `(ram, 0xbaa408, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x588a35` | **COPY** | `(ram, 0xbaa404, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x588a3b` | **COPY** | `(ram, 0xbaa400, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x588a45` | **COPY** | `(ram, 0xbaa3fc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x588a4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x588a4c` | **COPY** | `(ram, 0x8d0934, 4)` | `(ram, 0x8d0934, 4)` | Direct copy/assignment of a value |
| 158 | `0x588a4c` | **COPY** | `(ram, 0x8d0938, 4)` | `(ram, 0x8d0938, 4)` | Direct copy/assignment of a value |
| 159 | `0x588a4c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 160 | `0x588a4c` | **COPY** | `(ram, 0xbaa388, 2)` | `(ram, 0xbaa388, 2)` | Direct copy/assignment of a value |
| 161 | `0x588a4c` | **COPY** | `(ram, 0xbaa38a, 1)` | `(ram, 0xbaa38a, 1)` | Direct copy/assignment of a value |
| 162 | `0x588a4c` | **COPY** | `(ram, 0xbaa38c, 4)` | `(ram, 0xbaa38c, 4)` | Direct copy/assignment of a value |
| 163 | `0x588a4c` | **COPY** | `(ram, 0xbaa390, 4)` | `(ram, 0xbaa390, 4)` | Direct copy/assignment of a value |
| 164 | `0x588a4c` | **COPY** | `(ram, 0xbaa394, 4)` | `(ram, 0xbaa394, 4)` | Direct copy/assignment of a value |
| 165 | `0x588a4c` | **COPY** | `(ram, 0xbaa398, 4)` | `(ram, 0xbaa398, 4)` | Direct copy/assignment of a value |
| 166 | `0x588a4c` | **COPY** | `(ram, 0xbaa39c, 4)` | `(ram, 0xbaa39c, 4)` | Direct copy/assignment of a value |
| 167 | `0x588a4c` | **COPY** | `(ram, 0xbaa3a0, 2)` | `(ram, 0xbaa3a0, 2)` | Direct copy/assignment of a value |
| 168 | `0x588a4c` | **COPY** | `(ram, 0xbaa3f8, 1)` | `(ram, 0xbaa3f8, 1)` | Direct copy/assignment of a value |
| 169 | `0x588a4c` | **COPY** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1)` | Direct copy/assignment of a value |
| 170 | `0x588a4c` | **COPY** | `(ram, 0xbaa3fa, 1)` | `(ram, 0xbaa3fa, 1)` | Direct copy/assignment of a value |
| 171 | `0x588a4c` | **COPY** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1)` | Direct copy/assignment of a value |
| 172 | `0x588a4c` | **COPY** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4)` | Direct copy/assignment of a value |
| 173 | `0x588a4c` | **COPY** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4)` | Direct copy/assignment of a value |
| 174 | `0x588a4c` | **COPY** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4)` | Direct copy/assignment of a value |
| 175 | `0x588a4c` | **COPY** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4)` | Direct copy/assignment of a value |
| 176 | `0x588a4c` | **COPY** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4)` | Direct copy/assignment of a value |
| 177 | `0x588a4c` | **COPY** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4)` | Direct copy/assignment of a value |
| 178 | `0x588a4c` | **COPY** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4)` | Direct copy/assignment of a value |
| 179 | `0x588a4c` | **COPY** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4)` | Direct copy/assignment of a value |
| 180 | `0x588a4c` | **COPY** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4)` | Direct copy/assignment of a value |
| 181 | `0x588a4c` | **COPY** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4)` | Direct copy/assignment of a value |
| 182 | `0x588a4c` | **COPY** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 183 | `0x588a4c` | **COPY** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| 184 | `0x588a4c` | **COPY** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4)` | Direct copy/assignment of a value |
| 185 | `0x588a4c` | **COPY** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4)` | Direct copy/assignment of a value |
| 186 | `0x588a4c` | **COPY** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4)` | Direct copy/assignment of a value |
| 187 | `0x588a4c` | **COPY** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4)` | Direct copy/assignment of a value |
| 188 | `0x588a4c` | **COPY** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4)` | Direct copy/assignment of a value |
| 189 | `0x588a4c` | **COPY** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4)` | Direct copy/assignment of a value |
| 190 | `0x588a4c` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4)` | Direct copy/assignment of a value |
| 191 | `0x588a4c` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 192 | `0x588a4c` | **COPY** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4)` | Direct copy/assignment of a value |
| 193 | `0x588a4c` | **COPY** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4)` | Direct copy/assignment of a value |
| 194 | `0x588a4c` | **COPY** | `(ram, 0xbaa454, 4)` | `(ram, 0xbaa454, 4)` | Direct copy/assignment of a value |
| 195 | `0x588a4c` | **COPY** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| 196 | `0x588a4c` | **COPY** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1)` | Direct copy/assignment of a value |
| 197 | `0x588a4c` | **COPY** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1)` | Direct copy/assignment of a value |
| 198 | `0x588a4c` | **COPY** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4)` | Direct copy/assignment of a value |
| 199 | `0x588a4c` | **COPY** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1)` | Direct copy/assignment of a value |
| 200 | `0x588a4c` | **COPY** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4)` | Direct copy/assignment of a value |
| 201 | `0x588a4c` | **COPY** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2)` | Direct copy/assignment of a value |
| 202 | `0x588a4c` | **COPY** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2)` | Direct copy/assignment of a value |
| 203 | `0x588a4c` | **COPY** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1)` | Direct copy/assignment of a value |
| 204 | `0x588a4c` | **COPY** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4)` | Direct copy/assignment of a value |
| 205 | `0x588a4c` | **COPY** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4)` | Direct copy/assignment of a value |
| 206 | `0x588a4c` | **COPY** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4)` | Direct copy/assignment of a value |
| 207 | `0x588a4c` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 208 | `0x588a4c` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 209 | `0x588a4c` | **COPY** | `(ram, 0xbab1d4, 4)` | `(ram, 0xbab1d4, 4)` | Direct copy/assignment of a value |
| 210 | `0x588a4c` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |
| 211 | `0x588a4c` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |
| 212 | `0x588a4c` | **COPY** | `(ram, 0xbab1e0, 2)` | `(ram, 0xbab1e0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |