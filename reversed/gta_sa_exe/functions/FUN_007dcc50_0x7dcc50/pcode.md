# P-code Listing: `FUN_007dcc50`

> **Function:** `FUN_007dcc50` | **Entry:** `0x7dcc50` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `0x7dcab0` | — | [method.md](../FUN_007dcab0_0x7dcab0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcc50` | **COPY** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7dcc5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7dcc5c` | **CBRANCH** | `` | `(ram, 0x7dcd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7dcc62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7dcc69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dcab0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 5 | `0x7dcc69` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7dcc69` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7dcc69` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7dcc73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7dcc75` | **CBRANCH** | `` | `(ram, 0x7dcd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7dcc81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7dcc83` | **CBRANCH** | `` | `(ram, 0x7dcc98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7dcc85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 13 | `0x7dcc85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7dcc88` | **CBRANCH** | `` | `(ram, 0x7dcc98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7dcc8a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7dcc8d` | **COPY** | `(unique, 0x10000153, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7dcc8f` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x7dcc8f` | **CBRANCH** | `` | `(ram, 0x7dcc91, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7dcc8f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x7dcc8f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7dcc8f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 22 | `0x7dcc8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x7dcc8f` | **CBRANCH** | `` | `(ram, 0x7dcc8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7dcc8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7dcc8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7dcc8f` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7dcc91` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 28 | `0x7dcc91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x7dcc93` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x7dcc96` | **BRANCH** | `` | `(ram, 0x7dcc9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7dcc98` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7dcc9a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7dcc9a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 34 | `0x7dcc9a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7dcca7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000012f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7dcca7` | **INT_RIGHT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000015b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7dcca7` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7dccad` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x7dccb1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x7dccbd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x7dccbd` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x4, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 42 | `0x7dccbd` | **INT_RIGHT** | `(unique, 0x10000133, 4)` | `(unique, 0x1000015f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x7dccbd` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7dccc1` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000137, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7dccc1` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x8, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 46 | `0x7dccc1` | **PIECE** | `(stack, 0x8, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| 47 | `0x7dccc1` | **INT_RIGHT** | `(unique, 0x10000137, 4)` | `(unique, 0x10000163, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7dccc1` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7dccc5` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000147, 4), (unique, 0x7...` | Direct function call |
| 50 | `0x7dccc5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7dccc5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7dccc5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7dccd2` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 54 | `0x7dccd2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7dccd2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7dccd2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7dccd2` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x88316c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x7dccd8` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000147, 4)` | Direct function call |
| 59 | `0x7dccd8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7dccd8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7dccd8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x7dcce5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 63 | `0x7dcce5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7dcce5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7dcce5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7dcce5` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x88316c, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x7dcce5` | **COPY** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7dccf1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7dccf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x7dccf4` | **CBRANCH** | `` | `(ram, 0x7dcd0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7dccf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x7dccf8` | **CBRANCH** | `` | `(ram, 0x7dcd0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7dccfd` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000147, 4), (stack, 0x4,...` | Direct function call |
| 74 | `0x7dccfd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dccfd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dccfd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7dcd05` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 78 | `0x7dcd05` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7dcd05` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7dcd05` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7dcd0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7dcd0d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7dcd0d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7dcd0d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7dcd0d` | **COPY** | `(unique, 0x1000014f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7dcd0f` | **CBRANCH** | `` | `(ram, 0x7dcd30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7dcd15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7dcd17` | **CBRANCH** | `` | `(ram, 0x7dcd30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7dcd19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x7dcd1b` | **CBRANCH** | `` | `(ram, 0x7dcd30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x7dcd20` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000147, 4), (stack, 0xc,...` | Direct function call |
| 92 | `0x7dcd20` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7dcd20` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7dcd20` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7dcd28` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 96 | `0x7dcd28` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7dcd28` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7dcd28` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x7dcd30` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000147, 4), (const, 0x110, 4)` | Integer addition |
| 100 | `0x7dcd30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7dcd30` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7dcd30` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7dcd30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7dcd42` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000013b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 105 | `0x7dcd42` | **INT_RIGHT** | `(unique, 0x1000013b, 4)` | `(unique, 0x1000016b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x7dcd42` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7dcd46` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000013f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7dcd46` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 109 | `0x7dcd46` | **INT_RIGHT** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000016f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7dcd46` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7dcd4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x7dcd55` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000143, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x7dcd55` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 114 | `0x7dcd55` | **INT_RIGHT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000173, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7dcd55` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7dcd59` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x7dcd59` | **PIECE** | `(unique, 0x10000177, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| 118 | `0x7dcd59` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7dcd5d` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000147, 4), (unique, 0x7...` | Direct function call |
| 120 | `0x7dcd5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7dcd5d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7dcd5d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x7dcd64` | **CALL** | `` | `(ram, 0x7dec70, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 124 | `0x7dcd64` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7dcd64` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7dcd64` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x7dcd70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x7dcd71` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7dcd71` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7dcd71` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x7dcd77` | **CALL** | `` | `(ram, 0x7d3510, 8), (unique, 0x10000147, 4), (unique, 0x1...` | Direct function call |
| 132 | `0x7dcd77` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7dcd77` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7dcd77` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7dcd77` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8e0180, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7dcd81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |