# P-code Listing: `FUN_00694390`

> **Function:** `FUN_00694390` | **Entry:** `0x694390` | **Total ops:** 405

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00692340` | `0x692340` | — | [method.md](../FUN_00692340_0x692340/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_0061e190` | `0x61e190` | — | [method.md](../FUN_0061e190_0x61e190/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_006939f0` | `0x6939f0` | — | [method.md](../FUN_006939f0_0x6939f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint3 | uint3 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694395` | **LOAD** | `(unique, 0x1000021d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x694395` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000221, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x694395` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 3 | `0x694395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x694395` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000021d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x694395` | **INT_RIGHT** | `(unique, 0x10000221, 4)` | `(unique, 0x1000025d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x694395` | **CAST** | `(unique, 0x1000025d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x694398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x69439f` | **CBRANCH** | `` | `(ram, 0x694605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6943a5` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 10 | `0x6943a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6943a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6943ab` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 13 | `0x6943ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 14 | `0x6943ab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 15 | `0x6943ab` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6943ab` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 17 | `0x6943ab` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x6943ab` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 19 | `0x6943ab` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 20 | `0x6943ab` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6943ab` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 22 | `0x6943ab` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 23 | `0x6943b1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x6943b1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 25 | `0x6943b1` | **INT_RIGHT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000265, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x6943b1` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6943b6` | **CBRANCH** | `` | `(ram, 0x694605, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6943bc` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (const, 0x1a, 4)` | Integer addition |
| 29 | `0x6943bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6943bc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000229, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x6943bc` | **INT_RIGHT** | `(unique, 0x10000229, 4)` | `(unique, 0x10000289, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x6943bc` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x6943bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| 34 | `0x6943bc` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6943bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6943c1` | **CBRANCH** | `` | `(ram, 0x694471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6943d0` | **CALL** | `(unique, 0x10000295, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 38 | `0x6943d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6943d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6943d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x6943d9` | **CBRANCH** | `` | `(ram, 0x6943eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6943db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x6943df` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x6943df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6943df` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x6943df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6943df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6943e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x6943e7` | **CBRANCH** | `` | `(ram, 0x6943eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6943e9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6943eb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6943eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x6943f6` | **CALL** | `(unique, 0x1000029d, 4)` | `(ram, 0x681810, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6943f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6943f6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6943fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x6943ff` | **CBRANCH** | `` | `(ram, 0x694412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x694401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x694406` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 60 | `0x694406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x694406` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x694406` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x694406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x694409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x69440e` | **CBRANCH** | `` | `(ram, 0x694412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x694410` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x694412` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 68 | `0x694412` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x694412` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x694414` | **CBRANCH** | `` | `(ram, 0x694454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x694416` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x694418` | **CBRANCH** | `` | `(ram, 0x694454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x69441d` | **CALL** | `` | `(ram, 0x692340, 8), (stack, 0x4, 4)` | Direct function call |
| 74 | `0x69441d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x694422` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x694428` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 77 | `0x694428` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x69442d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x69442f` | **CBRANCH** | `` | `(ram, 0x694444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x69442f` | **COPY** | `(unique, 0x100001ee, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x694438` | **CALL** | `` | `(ram, 0x600f70, 8), (stack, 0x4, 4)` | Direct function call |
| 82 | `0x694438` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x694438` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000256, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x694438` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x69443f` | **CALL** | `` | `(ram, 0x61e190, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 86 | `0x69443f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x69443f` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69443f` | **COPY** | `(unique, 0x1000025a, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x694444` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 90 | `0x694444` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x694444` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4000000, 4)` | Bitwise OR |
| 92 | `0x694444` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 93 | `0x694444` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x694444` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x694444` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x100001ee, 3), (unique, 0x1000025a, 3)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x694444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x69444e` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (const, 0x1a, 4)` | Integer addition |
| 98 | `0x69444e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x69444e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69444e` | **CAST** | `(unique, 0x100002ad, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 101 | `0x69444e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x694452` | **BRANCH** | `` | `(ram, 0x694481, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x694454` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x694456` | **CBRANCH** | `` | `(ram, 0x694422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x694458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x69445a` | **CBRANCH** | `` | `(ram, 0x694422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x69445c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x694465` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 109 | `0x694465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x694465` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 111 | `0x694465` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x694465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x69446b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x69446e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x69446e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x694471` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 117 | `0x694471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x694471` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 119 | `0x694471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x694471` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x69447b` | **CBRANCH** | `` | `(ram, 0x694481, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x69447d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000291, 4), (const, 0x1, 1)` | Store value to memory address |
| 123 | `0x69447d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x69447d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x69447d` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x694481` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (const, 0x19, 4)` | Integer addition |
| 127 | `0x694481` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x694481` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 129 | `0x694481` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x694481` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (register, 0x1, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x694481` | **CAST** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 132 | `0x694481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x694484` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x694486` | **CBRANCH** | `` | `(ram, 0x6945d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x69448c` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (const, 0x1b, 4)` | Integer addition |
| 136 | `0x69448c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x69448c` | **CAST** | `(unique, 0x100002bd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 138 | `0x69448c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x69448f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x694491` | **CBRANCH** | `` | `(ram, 0x6945de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x694497` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4)` | Load value from memory address |
| 142 | `0x694497` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x694497` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x69449b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x69449e` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002e1, 4), (const, 0x25, 4)` | Integer addition |
| 146 | `0x69449e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 147 | `0x69449e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x69449e` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x69449e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6944a2` | **CBRANCH** | `` | `(ram, 0x6944c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6944a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6944a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6944a7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 154 | `0x6944af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 155 | `0x6944b3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 156 | `0x6944b3` | **CBRANCH** | `` | `(ram, 0x6944c1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6944b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x6944be` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 159 | `0x6944be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x6944be` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 161 | `0x6944be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6944be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6944c1` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x100002ed, 4), (const, 0xe, 4)` | Integer addition |
| 164 | `0x6944c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6944c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6944c1` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 167 | `0x6944c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6944c6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 169 | `0x6944c6` | **CBRANCH** | `` | `(ram, 0x6944ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x6944da` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 171 | `0x6944da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x6944df` | **LOAD** | `(unique, 0x1000022d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x6944df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6944df` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000022d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x6944e3` | **INT_SUB** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 176 | `0x6944e6` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002f5, 4), (const, 0xe, 4)` | Integer addition |
| 177 | `0x6944e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 178 | `0x6944e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6944e6` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 180 | `0x6944e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6944ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6944ea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6944ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x6944ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x6944ef` | **CBRANCH** | `` | `(ram, 0x6945a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6944f5` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 187 | `0x6944f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x6944f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6944fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xa, 4)` | Direct function call |
| 190 | `0x6944fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x694503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x694505` | **CBRANCH** | `` | `(ram, 0x69450e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x694507` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 194 | `0x694507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 195 | `0x694507` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x694507` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x69450e` | **LOAD** | `(unique, 0x10000231, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x69450e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x69450e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x69450e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000231, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 201 | `0x694511` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x694513` | **COPY** | `(register, 0x0, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x694518` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x69451d` | **CBRANCH** | `` | `(ram, 0x694526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x69451f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x694521` | **COPY** | `(register, 0x14, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x694526` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x694526` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x69452c` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 210 | `0x69452c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x69452c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x694532` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 213 | `0x694532` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x694542` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 215 | `0x694542` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x694542` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x694545` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100001f1, 4), (register, 0...` | Direct function call |
| 218 | `0x694545` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x694545` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x692550, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x69454a` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 221 | `0x69454a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x69454a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x69454f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 224 | `0x69454f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x694559` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x69455b` | **CBRANCH** | `` | `(ram, 0x6945cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 227 | `0x69455b` | **COPY** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x69455d` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 229 | `0x69455d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x69455d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x694560` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 232 | `0x694560` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 233 | `0x694560` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 234 | `0x694560` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001c5, 2), (const, 0x8, 4)` | Left bit shift |
| 235 | `0x694560` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x694560` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 237 | `0x694560` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 238 | `0x694560` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x694560` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 240 | `0x694560` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 241 | `0x694560` | **INT_ZEXT** | `(unique, 0x100001c5, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 242 | `0x694566` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000235, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 243 | `0x694566` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 244 | `0x694566` | **INT_RIGHT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000319, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x694566` | **CAST** | `(unique, 0x10000319, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x694568` | **INT_EQUAL** | `(unique, 0x1000019e, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x69456b` | **CBRANCH** | `` | `(ram, 0x6945cb, 1), (unique, 0x100001da, 1)` | Conditional branch based on boolean condition |
| 248 | `0x69456b` | **BOOL_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x100001db, 1), (unique, 0x1000019e, 1)` | Boolean AND |
| 249 | `0x69456b` | **BOOL_NEGATE** | `(unique, 0x100001db, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 250 | `0x69456d` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 251 | `0x69456d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x69456d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x694570` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 254 | `0x694570` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 255 | `0x694570` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 256 | `0x694570` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001c7, 2), (const, 0x8, 4)` | Left bit shift |
| 257 | `0x694570` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x694570` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 259 | `0x694570` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 260 | `0x694570` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x694570` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 262 | `0x694570` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 263 | `0x694570` | **INT_ZEXT** | `(unique, 0x100001c7, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 264 | `0x694576` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 265 | `0x69457b` | **CBRANCH** | `` | `(ram, 0x6945cb, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 266 | `0x69457b` | **BOOL_NEGATE** | `(unique, 0x100001dd, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 267 | `0x69457d` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 268 | `0x69457d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x69457d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x694580` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 271 | `0x694583` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 272 | `0x694583` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x694586` | **CBRANCH** | `` | `(ram, 0x694591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x694588` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 275 | `0x694588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 276 | `0x694588` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x694588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x69458f` | **BRANCH** | `` | `(ram, 0x6945cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x694591` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 280 | `0x694591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x694591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x69459e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 283 | `0x69459e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x6945a6` | **BRANCH** | `` | `(ram, 0x6945cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x6945a8` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 286 | `0x6945a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6945a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6945ab` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 289 | `0x6945ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than |
| 290 | `0x6945ab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f7d70a4, 4)` | Floating-point equality comparison |
| 291 | `0x6945ab` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001c9, 2), (const, 0x8, 4)` | Left bit shift |
| 292 | `0x6945ab` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x6945ab` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 294 | `0x6945ab` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 295 | `0x6945ab` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x6945ab` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 297 | `0x6945ab` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 298 | `0x6945ab` | **INT_ZEXT** | `(unique, 0x100001c9, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 299 | `0x6945b1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x6945b1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 301 | `0x6945b1` | **INT_RIGHT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000301, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x6945b1` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6945b3` | **INT_EQUAL** | `(unique, 0x100001b6, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x6945b6` | **CBRANCH** | `` | `(ram, 0x6945cb, 1), (unique, 0x100001de, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6945b6` | **BOOL_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x100001df, 1), (unique, 0x100001b6, 1)` | Boolean AND |
| 306 | `0x6945b6` | **BOOL_NEGATE** | `(unique, 0x100001df, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 307 | `0x6945b8` | **LOAD** | `(unique, 0x1000023d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6945b8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 309 | `0x6945b8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 310 | `0x6945b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x6945b8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000023d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 312 | `0x6945b8` | **INT_RIGHT** | `(unique, 0x10000241, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 313 | `0x6945bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x6945bd` | **CBRANCH** | `` | `(ram, 0x6945c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6945bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x6945c1` | **CBRANCH** | `` | `(ram, 0x6945cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x6945c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6939f0, 8), (stack, 0x4, 4)` | Direct function call |
| 318 | `0x6945c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x6945cb` | **LOAD** | `(unique, 0x10000245, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x6945cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 321 | `0x6945cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001e9, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6945cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6945cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x6945cb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000245, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 325 | `0x6945cf` | **CBRANCH** | `` | `(ram, 0x6945d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6945d1` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (const, 0x1b, 4)` | Integer addition |
| 327 | `0x6945d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 328 | `0x6945d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6945d1` | **CAST** | `(unique, 0x1000032d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 330 | `0x6945d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6945d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6945d5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x6945d8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x6945db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 335 | `0x6945db` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x6945de` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (const, 0x25, 4)` | Integer addition |
| 337 | `0x6945de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x6945de` | **CAST** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 339 | `0x6945de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6945e3` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 341 | `0x6945e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x6945e7` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002cd, 4), (const, 0x25, 4)` | Integer addition |
| 343 | `0x6945e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 344 | `0x6945e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6945e7` | **CAST** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 346 | `0x6945e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6945ea` | **CBRANCH** | `` | `(ram, 0x6945fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6945ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x6945f5` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 350 | `0x6945f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6945f5` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 352 | `0x6945f5` | **INDIRECT** | `(register, 0x0, 1)` | `(const, 0x0, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6945f5` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6945f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6945f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6945f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x6945fa` | **CBRANCH** | `` | `(ram, 0x69461f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6945fa` | **COPY** | `(unique, 0x1000024d, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 359 | `0x6945fa` | **COPY** | `(unique, 0x10000250, 3)` | `(unique, 0x1000024d, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x6945fc` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x1000024d, 3)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6945fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x6945ff` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100001bb, 4), (const, 0x8, 4)` | Left bit shift |
| 363 | `0x6945ff` | **INT_ZEXT** | `(unique, 0x100001bb, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 364 | `0x694602` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 365 | `0x694602` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x694605` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x19, 4)` | Integer addition |
| 367 | `0x694605` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x694605` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000249, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x694605` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x694605` | **INT_RIGHT** | `(unique, 0x10000249, 4)` | `(unique, 0x10000271, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x694605` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 372 | `0x694605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| 373 | `0x694605` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x694608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x69460a` | **CBRANCH** | `` | `(ram, 0x694618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x69460c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x694615` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 378 | `0x694615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x694615` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 380 | `0x694615` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x694615` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x694615` | **COPY** | `(unique, 0x10000253, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 383 | `0x694615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x694618` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x1a, 4)` | Integer addition |
| 385 | `0x694618` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x694618` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x10000253, 3)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x694618` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x694618` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 389 | `0x694618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x69461b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x69461d` | **CBRANCH** | `` | `(ram, 0x694629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x69461f` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 393 | `0x69461f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x69461f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfbffffff, 4)` | Bitwise AND |
| 395 | `0x69461f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 396 | `0x69461f` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x10000250, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x69461f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69461f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x69461f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x694629` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x694629` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x69462c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 403 | `0x69462f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 404 | `0x69462f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |