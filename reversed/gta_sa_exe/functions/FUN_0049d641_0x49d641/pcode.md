# P-code Listing: `FUN_0049d641`

> **Function:** `FUN_0049d641` | **Entry:** `0x49d641` | **Total ops:** 581

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01565640` | `0x420920` | — | [method.md](../thunk_FUN_01565640_0x420920/method.md) | No |
| `thunk_FUN_0156ab40` | `0x420950` | — | [method.md](../thunk_FUN_0156ab40_0x420950/method.md) | No |
| `thunk_FUN_0156e5b0` | `0x49d2d0` | — | [method.md](../thunk_FUN_0156e5b0_0x49d2d0/method.md) | No |
| `thunk_FUN_015620d0` | `0x49d310` | — | [method.md](../thunk_FUN_015620d0_0x49d310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| uint | uint | — |
| char | char | — |
| short * | short | — |
| undefined3 | undefined3 | — |
| int | int | — |
| ushort | ushort | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1 | `0x49d641` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x49d645` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49d64b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x49d64e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x49d651` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x49d651` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x49d651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039c, 4)` | Load value from memory address |
| 8 | `0x49d651` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d651` | **CAST** | `(unique, 0x1000039c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x49d658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x49d65a` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x49d660` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x49d665` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x49d66a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x49d66d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x49d670` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x49d670` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x49d670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4)` | Load value from memory address |
| 19 | `0x49d670` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 20 | `0x49d670` | **PTRSUB** | `(unique, 0x100002fe, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x49d670` | **CAST** | `(unique, 0x100003a0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 22 | `0x49d670` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x49d679` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003a8, 4)` | Load value from memory address |
| 24 | `0x49d679` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000355, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x49d679` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49d679` | **INT_RIGHT** | `(unique, 0x10000355, 4)` | `(unique, 0x100003ac, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x49d679` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 28 | `0x49d679` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x49d67c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 30 | `0x49d67c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x49d67c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| 32 | `0x49d67c` | **PIECE** | `(unique, 0x10000046, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x49d682` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x49d688` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b0, 4), (const, 0xb, 4)` | Integer addition |
| 35 | `0x49d688` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x49d688` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 37 | `0x49d688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x49d68b` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x49d68e` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x49d68e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x49d691` | **CBRANCH** | `` | `(ram, 0x49d6aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x49d693` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x390, 4)` | Integer addition |
| | | | | | |
| 43 | `0x49d69d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x6800, 4)` | Direct function call |
| 44 | `0x49d69d` | **INDIRECT** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x49d6a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x49d6a2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x49d6a4` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x49d6aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x49d6aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x49d6aa` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x49d6ac` | **CBRANCH** | `` | `(ram, 0x49d6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x49d6ae` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x390, 4)` | Integer addition |
| | | | | | |
| 53 | `0x49d6b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420950, 8), (unique, 0x6800, 4)` | Direct function call |
| 54 | `0x49d6b8` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x49d6bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x49d6bd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x49d6bf` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x49d6c5` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000359, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x49d6c5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0x1c, 1)` | Concatenate two values into a larger one |
| 60 | `0x49d6c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x49d6c5` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x49d6c5` | **INT_RIGHT** | `(unique, 0x10000359, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x49d6c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x49d6cb` | **CBRANCH** | `` | `(ram, 0x49d6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x49d6cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x49d6d2` | **CBRANCH** | `` | `(ram, 0x49d6dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x49d6d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d2d0, 8)` | Direct function call |
| 68 | `0x49d6d4` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x49d6d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x49d6d9` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 71 | `0x49d6db` | **CBRANCH** | `` | `(ram, 0x49d6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x49d6dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003b8, 4)` | Load value from memory address |
| 73 | `0x49d6dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x49d6dd` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x49d6dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x49d6dd` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x49d6e0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x49d6e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x49d6e6` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x49d6ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d310, 8)` | Direct function call |
| 81 | `0x49d6ec` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x49d6f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x49d6f1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x49d6f3` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x49d6f9` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x49d6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x49d6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x49d6fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x49d6fe` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x49d6fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x49d701` | **CBRANCH** | `` | `(ram, 0x49d78b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x49d707` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x49d707` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x49d70a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 95 | `0x49d70d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x49d70d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x49d70d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x49d70d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x49d70d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x49d715` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 101 | `0x49d715` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x49d718` | **INT2FLOAT** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 103 | `0x49d71c` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x100000d8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x49d722` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x49d722` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x49d722` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000068, 4)` | Floating-point subtraction |
| 107 | `0x49d722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x49d725` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003cc, 4), (const, 0x9, 4)` | Integer addition |
| 109 | `0x49d725` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x49d725` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x49d725` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x49d725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x49d72d` | **LOAD** | `(unique, 0x1000035d, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x49d72d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x49d72d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x49d72d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000035d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 117 | `0x49d731` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 118 | `0x49d739` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x49d73f` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x49d741` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 121 | `0x49d749` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4), (const, 0x3b5, 4)` | Integer addition |
| 122 | `0x49d749` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x49d749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 124 | `0x49d749` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x49d750` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x49d756` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 127 | `0x49d756` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ac, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x49d758` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 129 | `0x49d75c` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c4, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x49d762` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x49d764` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x49d766` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x49d76c` | **INT_SRIGHT** | `(unique, 0x100003d8, 2)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 134 | `0x49d76c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100002cb, 4), (const, 0x10, 4)` | Left bit shift |
| 135 | `0x49d76c` | **INT_ZEXT** | `(unique, 0x100002cb, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| 136 | `0x49d76c` | **CAST** | `(register, 0x2, 2)` | `(unique, 0x100003d8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x49d76e` | **CBRANCH** | `` | `(ram, 0x49d793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x49d770` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000088, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x49d773` | **CBRANCH** | `` | `(ram, 0x49d7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x49d775` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000088, 4)` | Test whether floating-point value is NaN |
| 141 | `0x49d775` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 142 | `0x49d775` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000088, 4), (const, 0x41400000, 4)` | Floating-point equality comparison |
| 143 | `0x49d775` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x49d775` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 145 | `0x49d775` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x49d775` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 147 | `0x49d775` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 148 | `0x49d775` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x49d775` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 150 | `0x49d775` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 151 | `0x49d77b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 152 | `0x49d780` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x49d784` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000035f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x49d784` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 155 | `0x49d784` | **INT_RIGHT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 156 | `0x49d78a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x49d78b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x49d78e` | **BRANCH** | `` | `(ram, 0x49d70d, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x49d796` | **CBRANCH** | `` | `(ram, 0x49d7ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x49d798` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000088, 4)` | Test whether floating-point value is NaN |
| 161 | `0x49d798` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0xc1400000, 4)` | Floating-point less-than |
| 162 | `0x49d798` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000088, 4), (const, 0xc1400000, 4)` | Floating-point equality comparison |
| 163 | `0x49d798` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x49d798` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 165 | `0x49d798` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x49d798` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 167 | `0x49d798` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 168 | `0x49d798` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x49d798` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 170 | `0x49d798` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 171 | `0x49d79e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 172 | `0x49d7a0` | **INT_EQUAL** | `(unique, 0x1000027f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 173 | `0x49d7a0` | **INT_EQUAL** | `(unique, 0x100002b6, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x49d7a3` | **CBRANCH** | `` | `(ram, 0x49d7b0, 1), (unique, 0x100002d0, 1)` | Conditional branch based on boolean condition |
| 175 | `0x49d7a3` | **BOOL_AND** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002b6, 1), (unique, 0x1000027f, 1)` | Boolean AND |
| | | | | | |
| 176 | `0x49d7a7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000363, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x49d7a7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 178 | `0x49d7a7` | **INT_RIGHT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 179 | `0x49d7ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 180 | `0x49d7b0` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x18, 4), (const, 0x3a6, 4)` | Integer addition |
| 181 | `0x49d7b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x49d7b0` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000367, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 183 | `0x49d7b0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 184 | `0x49d7b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x49d7b0` | **INT_RIGHT** | `(unique, 0x10000367, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x49d7b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x49d7b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x49d7bb` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x49d7c4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000ef, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x49d7c4` | **INT_RIGHT** | `(unique, 0x100000ef, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 191 | `0x49d7c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 192 | `0x49d7c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 193 | `0x49d7c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003de, 4)` | Load value from memory address |
| 194 | `0x49d7c7` | **PTRSUB** | `(unique, 0x100002f6, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x49d7c7` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x49d7ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x49d7d0` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x49d7d6` | **INT_ZEXT** | `(unique, 0x100000f1, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 199 | `0x49d7db` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x49d7e0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 201 | `0x49d7e3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002d5, 2)` | Zero-extend integer to a larger bit-width |
| 202 | `0x49d7e3` | **INT_RIGHT** | `(unique, 0x100002d5, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 203 | `0x49d7e6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 204 | `0x49d7e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000302, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 205 | `0x49d7e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003e2, 4)` | Load value from memory address |
| 206 | `0x49d7e6` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 207 | `0x49d7e6` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x49d7e6` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 209 | `0x49d7e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x49d7ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ea, 4)` | Load value from memory address |
| 211 | `0x49d7ef` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000036b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x49d7ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x49d7ef` | **INT_RIGHT** | `(unique, 0x1000036b, 4)` | `(unique, 0x100003ee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x49d7ef` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 215 | `0x49d7ef` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x49d7f2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 217 | `0x49d7f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x49d7f2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| 219 | `0x49d7f2` | **PIECE** | `(unique, 0x100000fd, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 220 | `0x49d7f8` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x49d7fe` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (const, 0xb, 4)` | Integer addition |
| 222 | `0x49d7fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x49d7fe` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 224 | `0x49d7fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x49d801` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 226 | `0x49d804` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 227 | `0x49d804` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x49d807` | **CBRANCH** | `` | `(ram, 0x49d820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x49d809` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x394, 4)` | Integer addition |
| | | | | | |
| 230 | `0x49d813` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x6800, 4)` | Direct function call |
| 231 | `0x49d813` | **INDIRECT** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x49d818` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 233 | `0x49d818` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 234 | `0x49d81a` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x49d820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 236 | `0x49d820` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x49d820` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x49d822` | **CBRANCH** | `` | `(ram, 0x49d83b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x49d824` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x394, 4)` | Integer addition |
| | | | | | |
| 240 | `0x49d82e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420950, 8), (unique, 0x6800, 4)` | Direct function call |
| 241 | `0x49d82e` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x49d833` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x49d833` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 244 | `0x49d835` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x49d83b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000036f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 246 | `0x49d83b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0x1c, 1)` | Concatenate two values into a larger one |
| 247 | `0x49d83b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x49d83b` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x49d83b` | **INT_RIGHT** | `(unique, 0x1000036f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 250 | `0x49d83f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x49d841` | **CBRANCH** | `` | `(ram, 0x49d86f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x49d843` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x49d848` | **CBRANCH** | `` | `(ram, 0x49d853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x49d84a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d2d0, 8)` | Direct function call |
| 255 | `0x49d84a` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x49d84f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 257 | `0x49d84f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 258 | `0x49d851` | **CBRANCH** | `` | `(ram, 0x49d86f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x49d853` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003fa, 4)` | Load value from memory address |
| 260 | `0x49d853` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x49d853` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x49d853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x49d853` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x49d856` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 265 | `0x49d859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x49d85c` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x49d862` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d310, 8)` | Direct function call |
| 268 | `0x49d862` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x49d867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 270 | `0x49d867` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 271 | `0x49d869` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x49d86f` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 273 | `0x49d86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x49d86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x49d872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x49d874` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 277 | `0x49d874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x49d877` | **CBRANCH** | `` | `(ram, 0x49d901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x49d87d` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x49d87d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x49d880` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 282 | `0x49d883` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x49d883` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x49d883` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x49d883` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x49d883` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x49d88b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 288 | `0x49d88b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 289 | `0x49d88e` | **INT2FLOAT** | `(unique, 0x1000018f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 290 | `0x49d892` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000018f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x49d898` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x49d898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x49d898` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011f, 4)` | Floating-point subtraction |
| 294 | `0x49d898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x49d89b` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x1000040e, 4), (const, 0x9, 4)` | Integer addition |
| 296 | `0x49d89b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x49d89b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 298 | `0x49d89b` | **CAST** | `(unique, 0x1000040e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 299 | `0x49d89b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x49d8a3` | **LOAD** | `(unique, 0x10000373, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x49d8a3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 302 | `0x49d8a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x49d8a3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000373, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 304 | `0x49d8a7` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 305 | `0x49d8af` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000187, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x49d8b5` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000017f, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x49d8b7` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 308 | `0x49d8bf` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x18, 4), (const, 0x3b6, 4)` | Integer addition |
| 309 | `0x49d8bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x49d8bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 311 | `0x49d8bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x49d8c6` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000016b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x49d8cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 314 | `0x49d8cc` | **FLOAT_SUB** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000163, 4)` | Floating-point subtraction |
| | | | | | |
| 315 | `0x49d8ce` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 316 | `0x49d8d2` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000017b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x49d8d8` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000173, 4), (unique, 0x1000015f, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x49d8da` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000012b, 4)` | Floating-point addition |
| | | | | | |
| 319 | `0x49d8dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x49d8e2` | **INT_SRIGHT** | `(unique, 0x1000041a, 2)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 321 | `0x49d8e2` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100002dc, 4), (const, 0x10, 4)` | Left bit shift |
| 322 | `0x49d8e2` | **INT_ZEXT** | `(unique, 0x100002dc, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| 323 | `0x49d8e2` | **CAST** | `(register, 0x2, 2)` | `(unique, 0x1000041a, 2)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x49d8e4` | **CBRANCH** | `` | `(ram, 0x49d909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x49d8e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000013f, 4)` | Floating-point less-than |
| | | | | | |
| 326 | `0x49d8e9` | **CBRANCH** | `` | `(ram, 0x49d924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x49d8eb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000013f, 4)` | Test whether floating-point value is NaN |
| 328 | `0x49d8eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013f, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 329 | `0x49d8eb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000013f, 4), (const, 0x41400000, 4)` | Floating-point equality comparison |
| 330 | `0x49d8eb` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x49d8eb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 332 | `0x49d8eb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x49d8eb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 334 | `0x49d8eb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 335 | `0x49d8eb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x49d8eb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 337 | `0x49d8eb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 338 | `0x49d8f1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 339 | `0x49d8f6` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x49d8fa` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000375, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x49d8fa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 342 | `0x49d8fa` | **INT_RIGHT** | `(unique, 0x10000375, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 343 | `0x49d900` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 344 | `0x49d901` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 345 | `0x49d904` | **BRANCH** | `` | `(ram, 0x49d883, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x49d90c` | **CBRANCH** | `` | `(ram, 0x49d924, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x49d90e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000013f, 4)` | Test whether floating-point value is NaN |
| 348 | `0x49d90e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013f, 4), (const, 0xc1400000, 4)` | Floating-point less-than |
| 349 | `0x49d90e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000013f, 4), (const, 0xc1400000, 4)` | Floating-point equality comparison |
| 350 | `0x49d90e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 351 | `0x49d90e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 352 | `0x49d90e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x49d90e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 354 | `0x49d90e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 355 | `0x49d90e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x49d90e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 357 | `0x49d90e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 358 | `0x49d914` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 359 | `0x49d916` | **INT_EQUAL** | `(unique, 0x10000297, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 360 | `0x49d916` | **INT_EQUAL** | `(unique, 0x100002ba, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x49d919` | **CBRANCH** | `` | `(ram, 0x49d926, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 362 | `0x49d919` | **BOOL_AND** | `(unique, 0x100002e1, 1)` | `(unique, 0x100002ba, 1), (unique, 0x10000297, 1)` | Boolean AND |
| | | | | | |
| 363 | `0x49d91d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000379, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0x49d91d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 365 | `0x49d91d` | **INT_RIGHT** | `(unique, 0x10000379, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 366 | `0x49d923` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 367 | `0x49d926` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x18, 4), (const, 0x3a8, 4)` | Integer addition |
| 368 | `0x49d926` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x49d926` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000037d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x49d926` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 371 | `0x49d926` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x49d926` | **INT_RIGHT** | `(unique, 0x1000037d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x49d926` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x49d92d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x49d931` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x49d93a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001a6, 2)` | Zero-extend integer to a larger bit-width |
| 377 | `0x49d93a` | **INT_RIGHT** | `(unique, 0x100001a6, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 378 | `0x49d93d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 379 | `0x49d93d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 380 | `0x49d93d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000420, 4)` | Load value from memory address |
| 381 | `0x49d93d` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x49d93d` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x49d944` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x49d946` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x49d94c` | **INT_ZEXT** | `(unique, 0x100001a8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 386 | `0x49d951` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001a8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 387 | `0x49d956` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 388 | `0x49d959` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002e4, 2)` | Zero-extend integer to a larger bit-width |
| 389 | `0x49d959` | **INT_RIGHT** | `(unique, 0x100002e4, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 390 | `0x49d95c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 391 | `0x49d95c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000306, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 392 | `0x49d95c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000424, 4)` | Load value from memory address |
| 393 | `0x49d95c` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 394 | `0x49d95c` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x49d95c` | **CAST** | `(unique, 0x10000424, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 396 | `0x49d95c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x49d965` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 398 | `0x49d965` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x49d965` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000381, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 400 | `0x49d965` | **INT_RIGHT** | `(unique, 0x10000381, 4)` | `(unique, 0x10000430, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x49d965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| 402 | `0x49d965` | **CAST** | `(unique, 0x10000430, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x49d968` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001b4, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 404 | `0x49d968` | **PIECE** | `(unique, 0x100001b4, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 405 | `0x49d96a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 406 | `0x49d96a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 407 | `0x49d96c` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x49d972` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000434, 4)` | Load value from memory address |
| 409 | `0x49d972` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000385, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 410 | `0x49d972` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x49d972` | **INT_RIGHT** | `(unique, 0x10000385, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x49d972` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x49d975` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 414 | `0x49d975` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 415 | `0x49d975` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001b9, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| 416 | `0x49d975` | **PIECE** | `(unique, 0x100001b9, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 417 | `0x49d97b` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x49d981` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (const, 0xb, 4)` | Integer addition |
| 419 | `0x49d981` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x49d981` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 421 | `0x49d981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x49d984` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 423 | `0x49d987` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 424 | `0x49d987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x49d98a` | **CBRANCH** | `` | `(ram, 0x49d9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x49d98c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x398, 4)` | Integer addition |
| | | | | | |
| 427 | `0x49d996` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x6800, 4)` | Direct function call |
| 428 | `0x49d996` | **INDIRECT** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x49d99b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 430 | `0x49d99b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 431 | `0x49d99d` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x49d9a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 433 | `0x49d9a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x49d9a3` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(register, 0x0, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x49d9a5` | **CBRANCH** | `` | `(ram, 0x49d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x49d9a7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x398, 4)` | Integer addition |
| | | | | | |
| 437 | `0x49d9b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420950, 8), (unique, 0x6800, 4)` | Direct function call |
| 438 | `0x49d9b1` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x49d9b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 440 | `0x49d9b6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 441 | `0x49d9b8` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x49d9be` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000389, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 443 | `0x49d9be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x49d9be` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x49d9be` | **INT_RIGHT** | `(unique, 0x10000389, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 446 | `0x49d9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x49d9c4` | **CBRANCH** | `` | `(ram, 0x49d9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x49d9c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xf, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x49d9cb` | **CBRANCH** | `` | `(ram, 0x49d9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x49d9cd` | **CALL** | `` | `(ram, 0x49d2d0, 8)` | Direct function call |
| 451 | `0x49d9cd` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x49d9cd` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x49d9cd` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x49d9d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x49d9d4` | **CBRANCH** | `` | `(ram, 0x49d9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 456 | `0x49d9d4` | **COPY** | `(unique, 0x10000399, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x49d9d6` | **LOAD** | `(unique, 0x1000038d, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x49d9d6` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x10000399, 3)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x49d9d6` | **MULTIEQUAL** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (stack, 0xf, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x49d9d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x49d9d6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000038d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 462 | `0x49d9d9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001d2, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| 463 | `0x49d9d9` | **PIECE** | `(unique, 0x100001d2, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 464 | `0x49d9db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 465 | `0x49d9db` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 466 | `0x49d9dd` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x49d9e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49d310, 8)` | Direct function call |
| 468 | `0x49d9e3` | **INDIRECT** | `(stack, 0xf, 1)` | `(stack, 0xf, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x49d9e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 470 | `0x49d9e8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 471 | `0x49d9ea` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x49d9f0` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 473 | `0x49d9f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x49d9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x49d9f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x49d9f5` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 477 | `0x49d9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x49d9f8` | **CBRANCH** | `` | `(ram, 0x49da82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x49d9fe` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 480 | `0x49d9fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x49da01` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 482 | `0x49da04` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x49da04` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 484 | `0x49da04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x49da04` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x49da04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x49da0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 488 | `0x49da0c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 489 | `0x49da0f` | **INT2FLOAT** | `(unique, 0x1000024f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 490 | `0x49da13` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x1000024f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x49da19` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 492 | `0x49da19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x49da19` | **FLOAT_SUB** | `(unique, 0x100001e3, 4)` | `(unique, 0xa900, 4), (unique, 0x100001df, 4)` | Floating-point subtraction |
| 494 | `0x49da19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x49da1c` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x10000450, 4), (const, 0x9, 4)` | Integer addition |
| 496 | `0x49da1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x49da1c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 498 | `0x49da1c` | **CAST** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 499 | `0x49da1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x49da24` | **LOAD** | `(unique, 0x1000038f, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x49da24` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 502 | `0x49da24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x49da24` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000038f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 504 | `0x49da28` | **INT2FLOAT** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 505 | `0x49da30` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x10000247, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x49da36` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x1000023f, 4), (unique, 0x100001e3, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x49da38` | **INT2FLOAT** | `(unique, 0x1000022b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 508 | `0x49da40` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x18, 4), (const, 0x3b4, 4)` | Integer addition |
| 509 | `0x49da40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 510 | `0x49da40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 511 | `0x49da40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x49da47` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000022b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x49da4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 514 | `0x49da4d` | **FLOAT_SUB** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| | | | | | |
| 515 | `0x49da4f` | **INT2FLOAT** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 516 | `0x49da53` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(unique, 0x1000023b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x49da59` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000021f, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x49da5b` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000217, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x49da5d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001ff, 4)` | Test whether floating-point value is NaN |
| 520 | `0x49da5d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Floating-point less-than |
| 521 | `0x49da5d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 522 | `0x49da5d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100002c0, 2), (const, 0x8, 4)` | Left bit shift |
| 523 | `0x49da5d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 524 | `0x49da5d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 525 | `0x49da5d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 526 | `0x49da5d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 527 | `0x49da5d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 528 | `0x49da5d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 529 | `0x49da5d` | **INT_ZEXT** | `(unique, 0x100002c0, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 530 | `0x49da63` | **INT_SRIGHT** | `(unique, 0x1000045c, 2)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 531 | `0x49da63` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 532 | `0x49da63` | **CAST** | `(register, 0x2, 2)` | `(unique, 0x1000045c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x49da65` | **CBRANCH** | `` | `(ram, 0x49da8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x49da67` | **INT_EQUAL** | `(unique, 0x100002a3, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 535 | `0x49da6a` | **CBRANCH** | `` | `(ram, 0x49daa5, 1), (unique, 0x100002ea, 1)` | Conditional branch based on boolean condition |
| 536 | `0x49da6a` | **BOOL_AND** | `(unique, 0x100002ea, 1)` | `(unique, 0x100002eb, 1), (unique, 0x100002a3, 1)` | Boolean AND |
| 537 | `0x49da6a` | **BOOL_NEGATE** | `(unique, 0x100002eb, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 538 | `0x49da6c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001ff, 4)` | Test whether floating-point value is NaN |
| 539 | `0x49da6c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ff, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 540 | `0x49da6c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001ff, 4), (const, 0x40c00000, 4)` | Floating-point equality comparison |
| 541 | `0x49da6c` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x49da6c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 543 | `0x49da6c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 544 | `0x49da6c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 545 | `0x49da6c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 546 | `0x49da6c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 547 | `0x49da6c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 548 | `0x49da6c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 549 | `0x49da72` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 550 | `0x49da77` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x49da7b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000391, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 552 | `0x49da7b` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 553 | `0x49da7b` | **INT_RIGHT** | `(unique, 0x10000391, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 554 | `0x49da81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 555 | `0x49da82` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 556 | `0x49da85` | **BRANCH** | `` | `(ram, 0x49da04, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x49da8d` | **CBRANCH** | `` | `(ram, 0x49daa5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x49da8f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001ff, 4)` | Test whether floating-point value is NaN |
| 559 | `0x49da8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ff, 4), (const, 0xc0c00000, 4)` | Floating-point less-than |
| 560 | `0x49da8f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001ff, 4), (const, 0xc0c00000, 4)` | Floating-point equality comparison |
| 561 | `0x49da8f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100002c2, 2), (const, 0x8, 4)` | Left bit shift |
| 562 | `0x49da8f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x49da8f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 564 | `0x49da8f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 565 | `0x49da8f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x49da8f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 567 | `0x49da8f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 568 | `0x49da8f` | **INT_ZEXT** | `(unique, 0x100002c2, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 569 | `0x49da95` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 570 | `0x49da97` | **INT_EQUAL** | `(unique, 0x100002af, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x49da9a` | **CBRANCH** | `` | `(ram, 0x49daa7, 1), (unique, 0x100002ef, 1)` | Conditional branch based on boolean condition |
| 572 | `0x49da9a` | **BOOL_AND** | `(unique, 0x100002ef, 1)` | `(unique, 0x100002f0, 1), (unique, 0x100002af, 1)` | Boolean AND |
| 573 | `0x49da9a` | **BOOL_NEGATE** | `(unique, 0x100002f0, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 574 | `0x49da9e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000395, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 575 | `0x49da9e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 576 | `0x49da9e` | **INT_RIGHT** | `(unique, 0x10000395, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 577 | `0x49daa4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 578 | `0x49daa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x49daa9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 580 | `0x49daaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_AND** | Boolean AND |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |