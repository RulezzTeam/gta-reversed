# P-code Listing: `FUN_005003a0`

> **Function:** `FUN_005003a0` | **Entry:** `0x5003a0` | **Total ops:** 367

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_004f9e90` | `0x4f9e90` | — | [method.md](../FUN_004f9e90_0x4f9e90/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 | undefined2 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5003a6` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x5003a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5003a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x5003a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5003ae` | **CBRANCH** | `` | `(ram, 0x5003d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5003b2` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x5003b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5003b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5003ba` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x5003ba` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5003ba` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5003ba` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5003ba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5003c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5003c6` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 15 | `0x5003c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 16 | `0x5003c6` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5003c6` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5003c6` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5003c6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5003c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5003cd` | **CBRANCH** | `` | `(ram, 0x500705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5003d3` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5003d3` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5003d3` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5003d3` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5003d5` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 27 | `0x5003d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5003d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5003de` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 30 | `0x5003de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5003de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5003ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 33 | `0x5003ec` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5003ec` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5003ec` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5003ec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5003f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5003f3` | **CBRANCH** | `` | `(ram, 0x500448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5003f5` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 40 | `0x5003f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5003f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5003fc` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 43 | `0x500400` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x500403` | **CBRANCH** | `` | `(ram, 0x500428, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x500409` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 46 | `0x500409` | **CBRANCH** | `` | `(ram, 0x500428, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x50040b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x50040e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x50040e` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x50040e` | **INT_MULT** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 51 | `0x50040e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000269, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x500416` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 53 | `0x500416` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x500416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 55 | `0x500416` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x500422` | **CBRANCH** | `` | `(ram, 0x500705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x50042a` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 58 | `0x50042a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x50042a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x500432` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 61 | `0x500432` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x500432` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x500432` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x500432` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x50043a` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 66 | `0x50043a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 67 | `0x50043a` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50043a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50043a` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50043a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50043a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x500445` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x500445` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 74 | `0x500445` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 75 | `0x500445` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 76 | `0x500445` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x50044e` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x50044e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x50044e` | **CAST** | `(unique, 0x100002b6, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 80 | `0x50044e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x500451` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 82 | `0x500451` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x500451` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 84 | `0x500451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x500451` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x500458` | **CBRANCH** | `` | `(ram, 0x5006bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x50045e` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 88 | `0x50045e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x50045e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x500464` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x500466` | **CBRANCH** | `` | `(ram, 0x5006bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x500471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b990, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x500473` | **CBRANCH** | `` | `(ram, 0x500487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x500475` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 95 | `0x500475` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x500475` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x50047b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x50047d` | **CBRANCH** | `` | `(ram, 0x500487, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x500482` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 100 | `0x500482` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x500482` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x500482` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x500482` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x500482` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x500487` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (const, 0x10, 4)` | Integer addition |
| 106 | `0x500487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x500487` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x500487` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x500487` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x500487` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x500487` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x500487` | **CAST** | `(unique, 0x100002da, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 113 | `0x500487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x50048a` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x50048a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x50048a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x50048d` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 118 | `0x50048d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x50048d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x500490` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x500490` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x500493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 123 | `0x500493` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x500495` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x50049b` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 126 | `0x50049b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x50049b` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 128 | `0x50049b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x50049e` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000081, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x5004a4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000085, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 131 | `0x5004af` | **CBRANCH** | `` | `(ram, 0x5004b7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5004b9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5004c1` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 134 | `0x5004c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x5004c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5004c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5004c7` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x5004d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001f0, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x5004da` | **CBRANCH** | `` | `(ram, 0x5004f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5004ea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x5004ed` | **CBRANCH** | `` | `(ram, 0x5004f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5004f1` | **COPY** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5004f7` | **BRANCH** | `` | `(ram, 0x500510, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x5004ff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001f0, 4)` | Floating-point less-than |
| | | | | | |
| 145 | `0x500506` | **CBRANCH** | `` | `(ram, 0x500510, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x50050a` | **COPY** | `(unique, 0x10000240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x500510` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (const, 0x5ac, 4)` | Integer addition |
| 148 | `0x500510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x500510` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 150 | `0x500510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x500510` | **MULTIEQUAL** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000244, 4), (unique, 0x100001f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x500510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x500517` | **CBRANCH** | `` | `(ram, 0x500521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x500517` | **COPY** | `(unique, 0x1000028e, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x500519` | **COPY** | `(unique, 0x10000224, 4)` | `(const, 0x3ecccccc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x50051f` | **BRANCH** | `` | `(ram, 0x500527, 1)` | Unconditional jump to target address |
| 157 | `0x50051f` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000224, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x500527` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x1000021c, 4), (unique, 0x100001f4, 4)` | Floating-point multiplication |
| 159 | `0x500527` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x500529` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x500535` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(ram, 0x8cbed4, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x500539` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000204, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x500541` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f4, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x500547` | **FLOAT_SUB** | `(unique, 0x10000228, 4)` | `(unique, 0x100001fc, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x500551` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 166 | `0x500551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x500551` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x500557` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x500562` | **CBRANCH** | `` | `(ram, 0x50056e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x500568` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 171 | `0x500568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 172 | `0x500568` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x500568` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x500568` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x500568` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x500568` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x50056e` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 178 | `0x50056e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x50056e` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x50056e` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x50056e` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x50056e` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x50056e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x500574` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 185 | `0x50057f` | **CBRANCH** | `` | `(ram, 0x500587, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x500581` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 187 | `0x500581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 188 | `0x500581` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x500581` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x500581` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x500581` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x500581` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x500587` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x500587` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x500587` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x500587` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x50058b` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 198 | `0x50058b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x50058b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x500591` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 201 | `0x500591` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x500591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x500599` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000208, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 204 | `0x50059c` | **CBRANCH** | `` | `(ram, 0x5005b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x50059e` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| | | | | | |
| 206 | `0x5005a8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c1, 4), (unique, 0x10000208, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x5005af` | **CBRANCH** | `` | `(ram, 0x5005d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5005b7` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x5005c5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000208, 4), (unique, 0x100000bd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 210 | `0x5005c8` | **CBRANCH** | `` | `(ram, 0x5005d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5005d0` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x10000208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x5005d2` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 213 | `0x5005d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x5005d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000286, 4), (unique, 0x100000bd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5005d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5005d8` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 217 | `0x5005d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x5005d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5005e0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000228, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 220 | `0x5005e3` | **CBRANCH** | `` | `(ram, 0x500604, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5005e5` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x5005ef` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f5, 4), (unique, 0x10000228, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 223 | `0x5005f8` | **CBRANCH** | `` | `(ram, 0x500621, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5005f8` | **COPY** | `(unique, 0x10000276, 4)` | `(unique, 0x10000228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x500602` | **BRANCH** | `` | `(ram, 0x500621, 1)` | Unconditional jump to target address |
| 226 | `0x500602` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x100000f5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x500604` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x500614` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000228, 4), (unique, 0x100000f1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 229 | `0x500617` | **CBRANCH** | `` | `(ram, 0x500621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x500617` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x50061d` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x100000f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x500621` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x500627` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 234 | `0x500632` | **CBRANCH** | `` | `(ram, 0x500668, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x500636` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 236 | `0x500636` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x500636` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x500636` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x500642` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x50064e` | **CALL** | `` | `(ram, 0x4f9e90, 8), (const, 0x2, 4), (register, 0x4, 4), ...` | Direct function call |
| 241 | `0x50064e` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x50064e` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x50064e` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x50064e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x50064e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x50064e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x50064e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x500657` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x500666` | **BRANCH** | `` | `(ram, 0x500691, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x500672` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 251 | `0x500672` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x500672` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 253 | `0x500672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x500682` | **CALL** | `` | `(ram, 0x4f9e90, 8), (const, 0x2, 4), (register, 0x8, 4), ...` | Direct function call |
| 255 | `0x500682` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x500682` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x500682` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x500682` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x500682` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x500687` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x50068c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x500691` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x500691` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x500691` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x500691` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x500691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x500691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000012d, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x500691` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x500699` | **CALL** | `` | `(ram, 0x4f9e90, 8), (const, 0x3, 4), (const, 0x13, 4), (c...` | Direct function call |
| 270 | `0x500699` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x500699` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x500699` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x500699` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x500699` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x500699` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x5006a8` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 277 | `0x5006a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 278 | `0x5006a8` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5006a8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5006a8` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5006a8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5006a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5006ae` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4), (const, 0x234, 4)` | Integer addition |
| 284 | `0x5006ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 285 | `0x5006ae` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5006ae` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5006ae` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5006ae` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5006ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5006b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 291 | `0x5006b8` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 292 | `0x5006b8` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 293 | `0x5006b8` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 294 | `0x5006b8` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x5006bb` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 296 | `0x5006bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x5006bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5006c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x5006c5` | **CBRANCH** | `` | `(ram, 0x5006e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x5006ca` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 301 | `0x5006ca` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5006ca` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5006ca` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5006ca` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x5006d5` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 306 | `0x5006d5` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5006d5` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5006d5` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5006d5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x5006da` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 311 | `0x5006da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x5006da` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5006da` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5006da` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5006da` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5006da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x5006e0` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 318 | `0x5006e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x5006e0` | **MULTIEQUAL** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (ram, 0x8cbed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5006e0` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5006e0` | **MULTIEQUAL** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (ram, 0xb6ba74, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5006e0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5006e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5006e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x5006e8` | **CBRANCH** | `` | `(ram, 0x500703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x5006ed` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 327 | `0x5006ed` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5006ed` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5006ed` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5006ed` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5006f8` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 332 | `0x5006f8` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5006f8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5006f8` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5006f8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x5006fd` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 337 | `0x5006fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x5006fd` | **INDIRECT** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5006fd` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5006fd` | **INDIRECT** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5006fd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5006fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x500705` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 344 | `0x500705` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 345 | `0x500705` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 346 | `0x500705` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x500709` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x500709` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 349 | `0x500709` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 350 | `0x500709` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 351 | `0x500709` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 352 | `0x500709` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 353 | `0x500709` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 354 | `0x500709` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 355 | `0x500709` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 356 | `0x500709` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 357 | `0x500709` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 358 | `0x500709` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 359 | `0x500709` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 360 | `0x500709` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 361 | `0x500709` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 362 | `0x500709` | **COPY** | `(ram, 0x8cbed4, 4)` | `(ram, 0x8cbed4, 4)` | Direct copy/assignment of a value |
| 363 | `0x500709` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 364 | `0x500709` | **COPY** | `(ram, 0xb6ba74, 4)` | `(ram, 0xb6ba74, 4)` | Direct copy/assignment of a value |
| 365 | `0x500709` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 366 | `0x500709` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |