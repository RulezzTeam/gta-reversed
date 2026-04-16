# P-code Listing: `FUN_007dbb40`

> **Function:** `FUN_007dbb40` | **Entry:** `0x7dbb40` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbb40` | **COPY** | `(unique, 0x1000010e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dbb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x7dbb4a` | **INT_AND** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7dbb4e` | **CBRANCH** | `` | `(ram, 0x7dbbb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dbb4e` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x7dbb50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7dbb53` | **COPY** | `(register, 0x8, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7dbb55` | **CBRANCH** | `` | `(ram, 0x7dbb5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7dbb57` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 9 | `0x7dbb57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7dbb57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7dbb5d` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7dbb61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7dbb63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7dbb65` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7dbb6d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 16 | `0x7dbb6d` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7dbb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7dbb73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7dbb76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7dbb78` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7dbb80` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 22 | `0x7dbb80` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7dbb86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7dbb86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7dbb89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x7dbb8b` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7dbb93` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 28 | `0x7dbb93` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7dbb9d` | **PIECE** | `(stack, 0x8, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x7dbba5` | **SUBPIECE** | `(stack, 0xb, 1)` | `(unique, 0x1000010e, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x7dbba5` | **PIECE** | `(stack, 0x8, 3)` | `(unique, 0x17000, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 32 | `0x7dbba5` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0xb, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x7dbba9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7dbbae` | **BRANCH** | `` | `(ram, 0x7dbbd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7dbbb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7dbbb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7dbbb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x7dbbb9` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7dbbbf` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 40 | `0x7dbbbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7dbbbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7dbbc5` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 43 | `0x7dbbc5` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7dbbcb` | **PIECE** | `(unique, 0x10000116, 4)` | `(stack, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 45 | `0x7dbbcb` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7dbbcf` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7dbbd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7dbbd4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7dbbd4` | **INT_AND** | `(unique, 0x10000048, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| 50 | `0x7dbbd4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7dbbd7` | **CBRANCH** | `` | `(ram, 0x7dbbf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7dbbd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7dbbd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x7dbbdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7dbbde` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7dbbe4` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 57 | `0x7dbbe4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x7dbbe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7dbbea` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 60 | `0x7dbbea` | **CBRANCH** | `` | `(ram, 0x7dbc9c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7dbbf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 62 | `0x7dbbf0` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x7dbbf0` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (register, 0xc, 4)` | Integer addition |
| 64 | `0x7dbbf0` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| 65 | `0x7dbbf0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7dbbf4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x7dbbf5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x7dbc02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x7dbc18` | **INT_LEFT** | `(stack, 0xc, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 70 | `0x7dbc1c` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 71 | `0x7dbc1c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7dbc1c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7dbc29` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x100000d6,...` | Direct function call |
| 74 | `0x7dbc29` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dbc29` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dbc29` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0x883154, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x7dbc2f` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 78 | `0x7dbc2f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7dbc2f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7dbc3c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x100000da,...` | Direct function call |
| 81 | `0x7dbc3c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7dbc3c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7dbc3c` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x883154, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x7dbc44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x7dbc46` | **CBRANCH** | `` | `(ram, 0x7dbc63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7dbc48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x7dbc4f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 88 | `0x7dbc4f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7dbc4f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7dbc54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x7dbc5b` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 92 | `0x7dbc5b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7dbc5b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7dbc63` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 95 | `0x7dbc63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7dbc63` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7dbc63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7dbc75` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x7dbc75` | **INT_RIGHT** | `(unique, 0x10000102, 4)` | `(unique, 0x1000012e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x7dbc75` | **CAST** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7dbc79` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000106, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x7dbc79` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 103 | `0x7dbc79` | **INT_RIGHT** | `(unique, 0x10000106, 4)` | `(unique, 0x10000132, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7dbc79` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7dbc7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x7dbc88` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x7dbc88` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 108 | `0x7dbc88` | **INT_RIGHT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000136, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7dbc88` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7dbc8c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7dbc8c` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 112 | `0x7dbc90` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 113 | `0x7dbc90` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7dbc90` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x7dbc9b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 116 | `0x7dbc9c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x7dbca2` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000de, 4)` | Direct function call |
| 118 | `0x7dbca2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7dbca2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7dbca2` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0x8dfe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x7dbcad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |