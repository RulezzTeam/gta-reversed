# P-code Listing: `FUN_004cce60`

> **Function:** `FUN_004cce60` | **Entry:** `0x4cce60` | **Total ops:** 455

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cc5c0` | `0x4cc5c0` | — | [method.md](../FUN_004cc5c0_0x4cc5c0/method.md) | No |
| `FUN_004cb7c0` | `0x4cb7c0` | — | [method.md](../FUN_004cb7c0_0x4cb7c0/method.md) | No |
| `FUN_004cb9c0` | `0x4cb9c0` | — | [method.md](../FUN_004cb9c0_0x4cb9c0/method.md) | No |
| `FUN_004ccd70` | `0x4ccd70` | — | [method.md](../FUN_004ccd70_0x4ccd70/method.md) | No |
| `?` | `0x858304` | — | — | No |
| `FUN_004cb530` | `0x4cb530` | — | [method.md](../FUN_004cb530_0x4cb530/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4... | /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4   LONG   4   top   ""    8   LONG   4   right   ""    12   LONG   4   bottom   "" } Length: 16 Alignment: 4 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cce6f` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(ram, 0xb4e9e0, 4), (stack, 0x8, 4)` | Integer addition |
| 1 | `0x4cce6f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4cce78` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4cce78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4cce78` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4cce78` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cce78` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4cce78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4cce78` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4cce78` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4cce78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4cce7b` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x4cce7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4cce7b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4cce7b` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4cce7b` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4cce7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4cce7b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cce7b` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cce7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4cce82` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xc, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0x4cce85` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x4cce85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 23 | `0x4cce85` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4cce85` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4cce85` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4cce85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4cce85` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4cce85` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4cce85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4cce88` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xc, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x4cce8b` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 32 | `0x4cce8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 33 | `0x4cce8b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4cce8b` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4cce8b` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4cce8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4cce8b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4cce8b` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4cce8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4cce8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4cce8e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4cce8e` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4cce8e` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4cce8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4cce8e` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4cce8e` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4cce90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x4cce90` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4cce90` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4cce90` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4cce90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4cce90` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4cce90` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4cce90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4cce93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x4cce93` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cce93` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4cce93` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4cce93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4cce93` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4cce93` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4cce93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4cce93` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4cce96` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0xa, 4)` | Integer addition |
| 65 | `0x4cce96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x4cce96` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4cce96` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4cce96` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4cce96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4cce96` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4cce96` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4cce96` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 73 | `0x4cce96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4cce99` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x9, 4)` | Integer addition |
| 75 | `0x4cce99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x4cce99` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cce99` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4cce99` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4cce99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4cce99` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4cce99` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4cce99` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 83 | `0x4cce99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4cce9c` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0xb, 4)` | Integer addition |
| 85 | `0x4cce9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 86 | `0x4cce9c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4cce9c` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4cce9c` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4cce9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4cce9c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4cce9c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4cce9c` | **CAST** | `(unique, 0x10000112, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 93 | `0x4cce9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4ccea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x4ccea0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ccea0` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ccea0` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4ccea0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4ccea0` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4ccea0` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ccea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x4ccea3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x4ccea3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4ccea3` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4ccea3` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4ccea3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4ccea3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4ccea3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4ccea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x4ccea6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc5c0, 8)` | Direct function call |
| 111 | `0x4ccea6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4ccea6` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4ccea6` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4ccea6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4ccea6` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ccea6` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4ccea6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4ccea6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4cceab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4ccead` | **CBRANCH** | `` | `(ram, 0x4ccf39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4cceb3` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x4cceb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4cceb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x4cceb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4cceb6` | **CBRANCH** | `` | `(ram, 0x4ccfd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4ccebc` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 127 | `0x4ccebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4ccebc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x4ccebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4ccebf` | **CBRANCH** | `` | `(ram, 0x4ccfd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4ccec5` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x4ccec5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4ccec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4cced2` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 135 | `0x4cced2` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4cced9` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 137 | `0x4cced9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4cced9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4ccedc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x4ccede` | **CBRANCH** | `` | `(ram, 0x4cd01d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4ccee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cb7c0, 8), (stack, 0x8, 4)` | Direct function call |
| 142 | `0x4ccee7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4ccee7` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4ccee7` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4ccee7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4ccee7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4ccee7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4cceef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x4ccef1` | **CBRANCH** | `` | `(ram, 0x4cd01d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4ccefd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x4ccefd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x4ccefd` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 153 | `0x4ccefd` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 154 | `0x4ccefd` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 155 | `0x4ccefd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 156 | `0x4ccefd` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 157 | `0x4ccefd` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4ccefe` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 159 | `0x4ccefe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4ccefe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4ccf01` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 162 | `0x4ccf03` | **CBRANCH** | `` | `(ram, 0x4cd01d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4ccf0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cb9c0, 8), (stack, 0x8, 4)` | Direct function call |
| 164 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ccf0a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x4ccf12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x4ccf14` | **CBRANCH** | `` | `(ram, 0x4ccfc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4ccf20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x4ccf20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x4ccf20` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 175 | `0x4ccf20` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 176 | `0x4ccf20` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 177 | `0x4ccf20` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 178 | `0x4ccf20` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 179 | `0x4ccf20` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x4ccf21` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 181 | `0x4ccf21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4ccf21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4ccf24` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 184 | `0x4ccf26` | **CBRANCH** | `` | `(ram, 0x4cd01d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4ccf2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ccd70, 8)` | Direct function call |
| 186 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4ccf2c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x4ccf31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x4ccf33` | **CBRANCH** | `` | `(ram, 0x4ccfc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4ccf3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x4ccf3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x4ccf3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x4ccf41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 198 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 199 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 200 | `0x4ccf41` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 201 | `0x4ccf41` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 202 | `0x4ccf41` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 203 | `0x4ccf41` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 204 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 205 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 206 | `0x4ccf41` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 207 | `0x4ccf41` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 208 | `0x4ccf41` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 209 | `0x4ccf41` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 210 | `0x4ccf41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 211 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 212 | `0x4ccf41` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 213 | `0x4ccf41` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 214 | `0x4ccf41` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 215 | `0x4ccf41` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 216 | `0x4ccf41` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 217 | `0x4ccf41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 218 | `0x4ccf48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x4ccf4e` | **CALL** | `` | `(ram, 0x858304, 8), (ram, 0xc97c1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 220 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4ccf4e` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4ccf4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4ccf4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x4ccf54` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 229 | `0x4ccf54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x4ccf54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4ccf59` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 232 | `0x4ccf59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x4ccf5b` | **CBRANCH** | `` | `(ram, 0x4ccf6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x4ccf61` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 235 | `0x4ccf61` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4ccf61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4ccf64` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 238 | `0x4ccf64` | **CBRANCH** | `` | `(ram, 0x4ccf39, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4ccf6a` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 240 | `0x4ccf6a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4ccf6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4ccf6d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 243 | `0x4ccf6d` | **CBRANCH** | `` | `(ram, 0x4ccf39, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4ccf74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x4ccf77` | **CBRANCH** | `` | `(ram, 0x4ccfa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4ccf79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x4ccf7c` | **CBRANCH** | `` | `(ram, 0x4ccfa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x4ccf7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x4ccf81` | **CBRANCH** | `` | `(ram, 0x4ccfa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4ccf83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x4ccf86` | **CBRANCH** | `` | `(ram, 0x4ccf97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4ccf88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x4ccf8b` | **CBRANCH** | `` | `(ram, 0x4ccf97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4ccf8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c048, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x4ccf90` | **CBRANCH** | `` | `(ram, 0x4ccf97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x4ccf92` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x4ccf92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x4ccf92` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4ccf92` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4ccf92` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4ccf92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4ccf92` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4ccf92` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4ccf92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4ccf95` | **BRANCH** | `` | `(ram, 0x4ccfa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x4ccf97` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x4ccf97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 268 | `0x4ccf97` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ccf97` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ccf97` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ccf97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4ccf97` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4ccf97` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4ccf97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4ccf9e` | **BRANCH** | `` | `(ram, 0x4ccfa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x4ccfa0` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x4ccfa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 4)` | Store value to memory address |
| 278 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ccfa0` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ccfa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4ccfa7` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 286 | `0x4ccfa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4ccfa7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4ccfa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x4ccfaa` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 295 | `0x4ccfaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 1)` | Store value to memory address |
| 296 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4ccfaa` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4ccfaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x4ccfad` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 304 | `0x4ccfad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x4ccfad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4ccfb0` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 307 | `0x4ccfb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4ccfb0` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4ccfb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4ccfb3` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x4ccfb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4ccfb3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4ccfb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x4ccfb6` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 325 | `0x4ccfb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 326 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4ccfb6` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4ccfb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4ccfb9` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 334 | `0x4ccfb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 335 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4ccfb9` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4ccfb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x4ccfc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c048, 4)` | Store value to memory address |
| 343 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4ccfc1` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4ccfc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4ccfc4` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x4ccfc5` | **CALL** | `` | `(ram, 0x4cb530, 8), (stack, 0x8, 4)` | Direct function call |
| 357 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4ccfc5` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x4ccfcf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x4ccfd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 365 | `0x4ccfd8` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 366 | `0x4ccfd8` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 367 | `0x4ccfd8` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 368 | `0x4ccfd8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 369 | `0x4ccfd8` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 370 | `0x4ccfd8` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x4ccfd9` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x4ccfd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x4ccfd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 374 | `0x4ccfd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4ccfdc` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer addition |
| 376 | `0x4ccfdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 1)` | Store value to memory address |
| 377 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4ccfdc` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4ccfdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x4ccfe0` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 385 | `0x4ccfe0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 386 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4ccfe0` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4ccfe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4ccfe3` | **CBRANCH** | `` | `(ram, 0x4ccfec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x4ccfe5` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 395 | `0x4ccfe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 396 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4ccfe5` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4ccfe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4ccfec` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 404 | `0x4ccfec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x4ccfec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 406 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4ccfec` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4ccfec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x4ccff0` | **CBRANCH** | `` | `(ram, 0x4cd01d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 414 | `0x4ccff0` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x4cd004` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 416 | `0x4cd004` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x4cd004` | **CALLIND** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (ram, 0xb4ea00, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 418 | `0x4cd004` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4cd004` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4cd004` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4cd004` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4cd004` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4cd004` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4cd004` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| 425 | `0x4cd004` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4cd013` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| 427 | `0x4cd013` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4cd013` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4cd013` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4cd013` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4cd013` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x4cd015` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 433 | `0x4cd015` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4cd015` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4cd015` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4cd015` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4cd015` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4cd015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x4cd015` | **CAST** | `(unique, 0x1000013e, 4)` | `(ram, 0xb4e9fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x4cd018` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4cd01d` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x4cd01f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x4cd028` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 449 | `0x4cd028` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 450 | `0x4cd028` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 451 | `0x4cd028` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 452 | `0x4cd028` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 453 | `0x4cd028` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 454 | `0x4cd028` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |