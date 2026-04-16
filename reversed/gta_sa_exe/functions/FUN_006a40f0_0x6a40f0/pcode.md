# P-code Listing: `FUN_006a40f0`

> **Function:** `FUN_006a40f0` | **Entry:** `0x6a40f0` | **Total ops:** 330

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_00406d10` | `0x406d10` | — | [method.md](../FUN_00406d10_0x406d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| char | char | — |
| int * | int | — |
| uint | uint | — |
| ushort | ushort | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a40f6` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x6a40f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a40f6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 3 | `0x6a40f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6a40f6` | **CAST** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x6a40f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6a40fa` | **CBRANCH** | `` | `(ram, 0x6a43ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6a4100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6a4100` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6a4106` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6a4108` | **CBRANCH** | `` | `(ram, 0x6a43ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6a410e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 12 | `0x6a410e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a410e` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a410e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6a4113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6a4115` | **CBRANCH** | `` | `(ram, 0x6a43ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6a4124` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 18 | `0x6a4124` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a4124` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a4124` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6a412b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x6a412d` | **CBRANCH** | `` | `(ram, 0x6a43eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6a4135` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 24 | `0x6a4135` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6a4135` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6a4135` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6a413a` | **INT_SEXT** | `(unique, 0x1000026a, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6a413a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6a4141` | **INT2FLOAT** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000026e, 4)` | P-code operation |
| 30 | `0x6a4141` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6a4145` | **FLOAT_ABS** | `(unique, 0x10000079, 4)` | `(unique, 0x1000007d, 4)` | Floating-point absolute value |
| | | | | | |
| 32 | `0x6a414f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41200000, 4), (unique, 0x10000079, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x6a4152` | **CBRANCH** | `` | `(ram, 0x6a42a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6a4158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x6a4158` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6a415e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6a4160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x6a4162` | **CBRANCH** | `` | `(ram, 0x6a416a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6a4162` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6a4164` | **COPY** | `(unique, 0x1000025e, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6a416a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000025a, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x6a416c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 43 | `0x6a416c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a416c` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a416c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a416c` | **COPY** | `(unique, 0x10000258, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6a4171` | **INT_SEXT** | `(unique, 0x10000272, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6a4171` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6a4178` | **INT2FLOAT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000276, 4)` | P-code operation |
| 50 | `0x6a4178` | **CAST** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6a4184` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x6a4187` | **CBRANCH** | `` | `(ram, 0x6a420d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6a4195` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6a4199` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x6a419c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 56 | `0x6a419c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a419c` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a419c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6a41a1` | **INT_SEXT** | `(unique, 0x10000292, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6a41a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6a41b6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x6a41b6` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a41b6` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a41b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6a41bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000296, 4)` | Load value from memory address |
| 66 | `0x6a41bb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6a41bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6a41bb` | **CAST** | `(unique, 0x10000296, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6a41c2` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x6a41c5` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x6a41c9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000029a, 4), (unique, 0x1000029e, 4)` | Signed integer less-than (<) |
| 72 | `0x6a41c9` | **CBRANCH** | `` | `(ram, 0x6a41d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6a41c9` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 74 | `0x6a41c9` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6a41cb` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 76 | `0x6a41cd` | **BRANCH** | `` | `(ram, 0x6a4299, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x6a41d9` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6a41dd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 79 | `0x6a41dd` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a41dd` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a41dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x6a41e2` | **INT_SEXT** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6a41e2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6a41f7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x6a41f7` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a41f7` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a41f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6a41ff` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x6a41ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a41ff` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000024c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x6a4206` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 92 | `0x6a4208` | **BRANCH** | `` | `(ram, 0x6a4299, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x6a4213` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4)` | Load value from memory address |
| 94 | `0x6a4213` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x8d313c, 2), (unique, 0x17100, 2)` | Unsigned integer less-than-or-equal (<=) |
| 95 | `0x6a4213` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6a4213` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6a421a` | **CBRANCH** | `` | `(ram, 0x6a42a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6a4226` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x6a422c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(ram, 0x8d313c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 100 | `0x6a422f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 101 | `0x6a422f` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a422f` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a422f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6a4234` | **INT_SEXT** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x6a4234` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6a4249` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x6a4249` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a4249` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a4249` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6a424e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000282, 4)` | Load value from memory address |
| 111 | `0x6a424e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 112 | `0x6a424e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6a424e` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6a4255` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x6a4258` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x6a425c` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000286, 4), (unique, 0x1000028a, 4)` | Signed integer less-than-or-equal (<=) |
| 117 | `0x6a425c` | **CBRANCH** | `` | `(ram, 0x6a4262, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6a425c` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x6a425c` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6a426a` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6a426e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 122 | `0x6a426e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6a426e` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6a426e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x6a4273` | **INT_SEXT** | `(unique, 0x1000028e, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x6a4273` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6a4288` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x6a4288` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6a4288` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6a4288` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x6a4290` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x6a4290` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6a4290` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x6a4297` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 135 | `0x6a4299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a6, 4), (register, 0x...` | Store value to memory address |
| 136 | `0x6a4299` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6a4299` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a4299` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6a4299` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a4299` | **MULTIEQUAL** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (ram, 0x8d3140, 4), (ram, 0x8d3140, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6a4299` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a4299` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6a4299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6a4299` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6a4299` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6a4299` | **CAST** | `(unique, 0x100002a6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6a42a0` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6a42a0` | **MULTIEQUAL** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (ram, 0x8d3140, 4), (ram, 0x8d3140, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6a42a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6a42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff94, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6a42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x6a42a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002aa, 4)` | Load value from memory address |
| 153 | `0x6a42a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8d313c, 2)` | Integer equality comparison (==) |
| 154 | `0x6a42a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6a42a7` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6a42ae` | **CBRANCH** | `` | `(ram, 0x6a43eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6a42b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x6a42b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6a42ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x6a42bc` | **CBRANCH** | `` | `(ram, 0x6a43eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6a42c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x6a42c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x6a42ce` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6a42d6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6a42de` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6a42e6` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6a42ee` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x6a42f6` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6a42fe` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer addition |
| 170 | `0x6a42fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6a42fe` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x6a42fe` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a42fe` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6a42fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6a42fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6a42fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6a4304` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x6a4306` | **CBRANCH** | `` | `(ram, 0x6a43eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6a4316` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x6a431d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x6a4324` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x6a432e` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7600, 4), (const, 0x412000...` | Direct function call |
| 188 | `0x6a432e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a432e` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a432e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6a432e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x6a4333` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x6a433d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 199 | `0x6a433d` | **CBRANCH** | `` | `(ram, 0x6a43eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6a4345` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x6a4345` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6a4345` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6a4345` | **MULTIEQUAL** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (ram, 0x8d3140, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6a4345` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6a4345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x6a4348` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x6a4348` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a4348` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000233, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6a4348` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6a434c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x6a434e` | **CBRANCH** | `` | `(ram, 0x6a43c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x6a4350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x6a4355` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x6a435c` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Integer addition |
| 220 | `0x6a435c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x6a435c` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x6a435c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6a435c` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6a435c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6a435c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6a435c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6a4362` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x6a4364` | **CBRANCH** | `` | `(ram, 0x6a43c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6a4366` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 235 | `0x6a4366` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 236 | `0x6a4366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 237 | `0x6a4366` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6a4366` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6a436c` | **CBRANCH** | `` | `(ram, 0x6a43c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6a4372` | **FLOAT_SUB** | `(unique, 0x10000129, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x6a437a` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 242 | `0x6a4382` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 243 | `0x6a4386` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000199, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x6a438c` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x1000017d, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x6a4390` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000129, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x6a4392` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000169, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x6a4394` | **FLOAT_SQRT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000149, 4)` | Floating-point square root |
| | | | | | |
| 248 | `0x6a439a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000151, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 249 | `0x6a43a5` | **CBRANCH** | `` | `(ram, 0x6a43c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6a43ac` | **CALL** | `(unique, 0x100002be, 10)` | `(ram, 0x406d10, 8), (unique, 0x10000199, 4)` | Direct function call |
| 251 | `0x6a43ac` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a43ac` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a43ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a43ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a43ac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6a43b1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 262 | `0x6a43b1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 263 | `0x6a43bf` | **CBRANCH** | `` | `(ram, 0x6a43d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6a43c1` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| 265 | `0x6a43c1` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6a43c1` | **MULTIEQUAL** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (ram, 0x8d3140, 4), (ram, 0x8d3140, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6a43c1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6a43c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x6a43c7` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x14, 2), (register, 0x14, 2)` | Signed integer less-than-or-equal (<=) |
| 275 | `0x6a43c7` | **CBRANCH** | `` | `(ram, 0x6a4345, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x6a43d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 277 | `0x6a43d4` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 278 | `0x6a43d4` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 279 | `0x6a43d4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x6a43d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x6a43dc` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Integer addition |
| 282 | `0x6a43dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x6a43dc` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 284 | `0x6a43dc` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a43dc` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6a43dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6a43dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a43dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6a43e2` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x6a43e2` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xff9c, 2)` | Integer addition |
| 296 | `0x6a43e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cc, 4), (unique, 0xa2...` | Store value to memory address |
| 297 | `0x6a43e2` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a43e2` | **INDIRECT** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a43e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a43e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6a43e2` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 302 | `0x6a43e2` | **CAST** | `(unique, 0x100002cc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6a43ee` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6a43ee` | **MULTIEQUAL** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4), (ram, 0x8d3140, 4), (ram, 0x8d3140, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6a43ee` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 307 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 308 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 309 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 310 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 311 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 312 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 313 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 314 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 315 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 316 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 317 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 318 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 319 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 320 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 321 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 322 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 323 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 324 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 325 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 326 | `0x6a43f2` | **COPY** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2)` | Direct copy/assignment of a value |
| 327 | `0x6a43f2` | **COPY** | `(ram, 0x8d3140, 4)` | `(ram, 0x8d3140, 4)` | Direct copy/assignment of a value |
| 328 | `0x6a43f2` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 329 | `0x6a43f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |