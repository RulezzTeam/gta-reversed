# P-code Listing: `FUN_0070d320`

> **Function:** `FUN_0070d320` | **Entry:** `0x70d320` | **Total ops:** 178

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d325` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40133333, 4), (stack, 0x1c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x70d331` | **CBRANCH** | `` | `(ram, 0x70d38b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70d337` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x1c, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x70d342` | **CBRANCH** | `` | `(ram, 0x70d480, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x70d358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x70d358` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70d358` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70d358` | **INDIRECT** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70d358` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x70d35d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x70d362` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x24, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x70d367` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x70d36a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x28, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x70d36f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x70d372` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x2c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x70d377` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x70d37a` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x70d37d` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x100000df, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 32 | `0x70d37d` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x70d380` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000e3, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x70d380` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x70d383` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000e7, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x70d383` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x70d386` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x70d386` | **INT_RIGHT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000eb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x70d386` | **CAST** | `(unique, 0x100000eb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x70d389` | **BRANCH** | `` | `(ram, 0x70d39b, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x70d38b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x28, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x70d38f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x24, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x70d393` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x70d39b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x70d39b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x70d39b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x70d39b` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (stack, 0x2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x70d39b` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x70d39b` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x70d39b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x70d39f` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x70d3a8` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x70d3b1` | **COPY** | `(ram, 0xc4b918, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x70d3ba` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x70d3c3` | **COPY** | `(ram, 0xc4b900, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x70d3cc` | **COPY** | `(ram, 0xc4b91c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x70d3d6` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Integer addition |
| 58 | `0x70d3d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x70d3d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x70d3d9` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x70d3dc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x70d3df` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x70d3df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x70d3df` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x70d3df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x70d3e6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x70d3e9` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(stack, 0x1c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x70d3ef` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x70d3f2` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0x100000af, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x70d3f4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 71 | `0x70d3f7` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x70d403` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x70d409` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000f7, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x70d409` | **CAST** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x70d40c` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x1000009f, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x70d410` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x70d413` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000fb, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 78 | `0x70d413` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x70d416` | **FLOAT_DIV** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000097, 4)` | Floating-point division |
| | | | | | |
| 80 | `0x70d418` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x70d424` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x70d424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x70d424` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 84 | `0x70d424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x70d42b` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x70d430` | **COPY** | `(ram, 0xc4b908, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x70d435` | **COPY** | `(ram, 0xc4b924, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x70d440` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x70d449` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 90 | `0x70d45b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x70d45b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000079, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x70d45b` | **PIECE** | `(unique, 0x10000079, 2)` | `(stack, 0x34, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 93 | `0x70d45b` | **INT_RIGHT** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x70d45d` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 95 | `0x70d460` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x70d462` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 97 | `0x70d467` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 98 | `0x70d478` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x3, 4), (unique, 0x100000c3,...` | Direct function call |
| 99 | `0x70d478` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70d478` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8e8, 4)` | `(unique, 0x1000008f, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8f0, 4)` | `(register, 0x0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b904, 4)` | `(unique, 0x100000cf, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b90c, 4)` | `(unique, 0x100000d3, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b920, 4)` | `(unique, 0x100000d7, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70d478` | **INDIRECT** | `(ram, 0xc4b928, 4)` | `(unique, 0x100000db, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70d478` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70d478` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0xc4b8e0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x70d478` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000008f, 4)` | Direct copy/assignment of a value |
| 119 | `0x70d478` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x70d478` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000008f, 4)` | Direct copy/assignment of a value |
| 121 | `0x70d478` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x70d480` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 123 | `0x70d480` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 124 | `0x70d480` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 125 | `0x70d480` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 126 | `0x70d480` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 127 | `0x70d480` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 128 | `0x70d480` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 129 | `0x70d480` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 130 | `0x70d480` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 131 | `0x70d480` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 132 | `0x70d480` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 133 | `0x70d480` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 134 | `0x70d480` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 135 | `0x70d480` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 136 | `0x70d480` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 137 | `0x70d480` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 138 | `0x70d480` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 139 | `0x70d480` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x70d482` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x70d482` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 142 | `0x70d482` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 143 | `0x70d482` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 144 | `0x70d482` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 145 | `0x70d482` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 146 | `0x70d482` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 147 | `0x70d482` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 148 | `0x70d482` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 149 | `0x70d482` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 150 | `0x70d482` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 151 | `0x70d482` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 152 | `0x70d482` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 153 | `0x70d482` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 154 | `0x70d482` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 155 | `0x70d482` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 156 | `0x70d482` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 157 | `0x70d482` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 158 | `0x70d482` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 159 | `0x70d482` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 160 | `0x70d482` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 161 | `0x70d482` | **COPY** | `(ram, 0xc4b8e0, 4)` | `(ram, 0xc4b8e0, 4)` | Direct copy/assignment of a value |
| 162 | `0x70d482` | **COPY** | `(ram, 0xc4b8e4, 4)` | `(ram, 0xc4b8e4, 4)` | Direct copy/assignment of a value |
| 163 | `0x70d482` | **COPY** | `(ram, 0xc4b8e8, 4)` | `(ram, 0xc4b8e8, 4)` | Direct copy/assignment of a value |
| 164 | `0x70d482` | **COPY** | `(ram, 0xc4b8ec, 4)` | `(ram, 0xc4b8ec, 4)` | Direct copy/assignment of a value |
| 165 | `0x70d482` | **COPY** | `(ram, 0xc4b8f0, 4)` | `(ram, 0xc4b8f0, 4)` | Direct copy/assignment of a value |
| 166 | `0x70d482` | **COPY** | `(ram, 0xc4b8fc, 4)` | `(ram, 0xc4b8fc, 4)` | Direct copy/assignment of a value |
| 167 | `0x70d482` | **COPY** | `(ram, 0xc4b900, 4)` | `(ram, 0xc4b900, 4)` | Direct copy/assignment of a value |
| 168 | `0x70d482` | **COPY** | `(ram, 0xc4b904, 4)` | `(ram, 0xc4b904, 4)` | Direct copy/assignment of a value |
| 169 | `0x70d482` | **COPY** | `(ram, 0xc4b908, 4)` | `(ram, 0xc4b908, 4)` | Direct copy/assignment of a value |
| 170 | `0x70d482` | **COPY** | `(ram, 0xc4b90c, 4)` | `(ram, 0xc4b90c, 4)` | Direct copy/assignment of a value |
| 171 | `0x70d482` | **COPY** | `(ram, 0xc4b918, 4)` | `(ram, 0xc4b918, 4)` | Direct copy/assignment of a value |
| 172 | `0x70d482` | **COPY** | `(ram, 0xc4b91c, 4)` | `(ram, 0xc4b91c, 4)` | Direct copy/assignment of a value |
| 173 | `0x70d482` | **COPY** | `(ram, 0xc4b920, 4)` | `(ram, 0xc4b920, 4)` | Direct copy/assignment of a value |
| 174 | `0x70d482` | **COPY** | `(ram, 0xc4b924, 4)` | `(ram, 0xc4b924, 4)` | Direct copy/assignment of a value |
| 175 | `0x70d482` | **COPY** | `(ram, 0xc4b928, 4)` | `(ram, 0xc4b928, 4)` | Direct copy/assignment of a value |
| 176 | `0x70d482` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 177 | `0x70d482` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |