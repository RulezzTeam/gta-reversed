# P-code Listing: `FUN_00451b70`

> **Function:** `FUN_00451b70` | **Entry:** `0x451b70` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| uint * | uint | — |
| float * | float | — |
| short | short | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403cfe` | **LOAD** | `(unique, 0x1000035d, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 1 | `0x403cfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 2 | `0x403cfe` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000035d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x451b70` | **COPY** | `(unique, 0x10000365, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x451b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x451b7f` | **SUBPIECE** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x451b7f` | **PIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x451b86` | **CBRANCH** | `` | `(ram, 0x451c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x451b8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x451b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 10 | `0x451b8e` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x451b97` | **CBRANCH** | `` | `(ram, 0x451c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x451b9d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x451ba0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 14 | `0x451ba0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x451ba0` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 16 | `0x451ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x451ba0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x451ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x451ba9` | **CBRANCH** | `` | `(ram, 0x451bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x451bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b9, 4), (const, 0xfff...` | Store value to memory address |
| 21 | `0x451bb3` | **CAST** | `(unique, 0x100003b9, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x451bb8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x451bc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x451bc5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x451be2` | **CALL** | `(unique, 0x100003bd, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 26 | `0x451be2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x451be2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x451be2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x451be2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x451be2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x451be2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x451be2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x451be2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x451bed` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x451bf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x451bf0` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x451bf2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x451bf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x451bf9` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x451bf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x451c00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x451c00` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 43 | `0x451c00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x451c05` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x451c09` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009a, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x451c11` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000006a, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x451c13` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x451c18` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000002e, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x451c1a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 50 | `0x451c1a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x451c1a` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 52 | `0x451c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 53 | `0x451c1a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x451c21` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer addition |
| 55 | `0x451c21` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 56 | `0x451c21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 57 | `0x451c21` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x451c21` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x451c26` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x451c36` | **INT2FLOAT** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 61 | `0x451c3a` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000e2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x451c4a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000be, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x451c4d` | **CBRANCH** | `` | `(ram, 0x451c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x451c51` | **COPY** | `(unique, 0x100000da, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x451c57` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x451c5b` | **FLOAT_SQRT** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000052, 4)` | Floating-point square root |
| | | | | | |
| 67 | `0x451c63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 4), (unique, 0x100000d2, 4)` | Floating-point less-than |
| | | | | | |
| 68 | `0x451c66` | **CBRANCH** | `` | `(ram, 0x451c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x451c66` | **COPY** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x451c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x451c98` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x451ca2` | **CALL** | `(unique, 0x100003c9, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 80 | `0x451ca2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x451ca2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x451ca2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x451ca2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x451ca2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x451ca2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x451ca2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x451ca2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x451ca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x451ca9` | **COPY** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x451cad` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x451cad` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(unique, 0x10000371, 4), (unique, 0x10000375, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x451cad` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x451cad` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x451cad` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x451cad` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x451cad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x451cad` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000379, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x451cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x451cba` | **CBRANCH** | `` | `(ram, 0x451fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x451cc0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x451cc3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 102 | `0x451cc3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x451cc3` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 104 | `0x451cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 105 | `0x451cc3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x451cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x451ccc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 108 | `0x451ccc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x451ccc` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 110 | `0x451ccc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x451cd3` | **CBRANCH** | `` | `(ram, 0x451fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x451cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x451cdf` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 114 | `0x451ce2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 115 | `0x451ce5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 116 | `0x451ce7` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x1c, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x451cf4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 118 | `0x451cf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d9, 4), (const, 0xfff...` | Store value to memory address |
| 119 | `0x451cf8` | **CAST** | `(unique, 0x100003d9, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x451cfd` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 121 | `0x451cfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x451cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x451d00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x451d00` | **INT_AND** | `(unique, 0x100002f3, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 125 | `0x451d03` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 126 | `0x451d03` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x451d09` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x451d11` | **COPY** | `(unique, 0x1000033e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x451d1b` | **CALLOTHER** | `(unique, 0x100003e1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 130 | `0x451d1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x451d1d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 132 | `0x451d21` | **CALLOTHER** | `(unique, 0x100003eb, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 133 | `0x451d21` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003eb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x451d23` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 135 | `0x451d27` | **CBRANCH** | `` | `(ram, 0x451f38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x451d27` | **COPY** | `(unique, 0x10000369, 4)` | `(unique, 0x10000365, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x451d2d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x451d30` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 139 | `0x451d30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x451d30` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 141 | `0x451d30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x451d30` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x451d30` | **MULTIEQUAL** | `(unique, 0x1000033c, 2)` | `(unique, 0x1000033e, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x451d30` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x451d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x451d34` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 147 | `0x451d34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x451d34` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x451d34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x451d38` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 151 | `0x451d38` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x451d38` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 153 | `0x451d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 154 | `0x451d38` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x451d3f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 156 | `0x451d41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 157 | `0x451d41` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 158 | `0x451d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 159 | `0x451d41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x451d44` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x451d47` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 162 | `0x451d47` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 163 | `0x451d47` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 164 | `0x451d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 165 | `0x451d47` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x451d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x451d54` | **CBRANCH** | `` | `(ram, 0x451f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x451d54` | **COPY** | `(unique, 0x1000037d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x451d5c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x451d5f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 171 | `0x451d62` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 172 | `0x451d64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000347, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x451d64` | **INT_AND** | `(unique, 0x10000347, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 174 | `0x451d67` | **CBRANCH** | `` | `(ram, 0x451d73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x451d69` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 176 | `0x451d69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x451d69` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 178 | `0x451d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x451d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x451d6d` | **CBRANCH** | `` | `(ram, 0x451f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x451d6d` | **COPY** | `(unique, 0x10000381, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x451d73` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 183 | `0x451d73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x451d73` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 185 | `0x451d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x451d73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x451d77` | **CBRANCH** | `` | `(ram, 0x451d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x451d79` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 189 | `0x451d79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x451d79` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 191 | `0x451d79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x451d79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x451d7d` | **CBRANCH** | `` | `(ram, 0x451f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 194 | `0x451d7d` | **COPY** | `(unique, 0x10000385, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x451d83` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x451d83` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x451d83` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x451d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x451d87` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 200 | `0x451d87` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x451d87` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x451d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x451d8f` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 204 | `0x451d8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x451d8f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x451d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x451d93` | **INT2FLOAT** | `(unique, 0x100001ec, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 208 | `0x451d9b` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x100001ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x451da1` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 210 | `0x451da1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x451da1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x451da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x451da5` | **INT2FLOAT** | `(unique, 0x100001e8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 214 | `0x451dad` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001e8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x451db3` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000134, 4), (unique, 0x100001e0, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x451db5` | **INT2FLOAT** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 217 | `0x451dbd` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001d0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x451dc3` | **INT2FLOAT** | `(unique, 0x100001c0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 219 | `0x451dc7` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x451dcd` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001b8, 4)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x451dd1` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b4, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x451dd5` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x451dd7` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000198, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x451dd9` | **FLOAT_SQRT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001a0, 4)` | Floating-point square root |
| | | | | | |
| 225 | `0x451ddb` | **FLOAT_DIV** | `(unique, 0x10000174, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001d4, 4)` | Floating-point division |
| | | | | | |
| 226 | `0x451de3` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000174, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x451de9` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000174, 4), (unique, 0x100001b4, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x451df7` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000180, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x451dff` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x10000168, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x451e03` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000208, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x451e05` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x100001fc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x451e0e` | **CBRANCH** | `` | `(ram, 0x451f10, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x451e20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 234 | `0x451e22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000168, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 235 | `0x451e2d` | **CBRANCH** | `` | `(ram, 0x451ea0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x451e2d` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x451e33` | **FLOAT_ABS** | `(unique, 0x10000234, 4)` | `(unique, 0x10000180, 4)` | Floating-point absolute value |
| | | | | | |
| 238 | `0x451e35` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 239 | `0x451e37` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000168, 4), (unique, 0x10000238, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x451e40` | **CBRANCH** | `` | `(ram, 0x451e4b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x451e42` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x2, 1)` | Store value to memory address |
| | | | | | |
| 242 | `0x451e46` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x451e4f` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x451e51` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000180, 4), (unique, 0x10000244, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 245 | `0x451e5a` | **CBRANCH** | `` | `(ram, 0x451e65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x451e5c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 247 | `0x451e60` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x451e69` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x10000168, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x451e75` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (unique, 0x10000180, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 250 | `0x451e78` | **CBRANCH** | `` | `(ram, 0x451e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x451e7a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 252 | `0x451e7e` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 253 | `0x451e8f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 254 | `0x451e92` | **CBRANCH** | `` | `(ram, 0x451e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x451e94` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 256 | `0x451e98` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x451e9a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x3, 1)` | Store value to memory address |
| | | | | | |
| 258 | `0x451e9e` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x451ea4` | **FLOAT_NEG** | `(unique, 0x10000270, 4)` | `(unique, 0x10000168, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 260 | `0x451eaa` | **FLOAT_ABS** | `(unique, 0x10000294, 4)` | `(unique, 0x10000180, 4)` | Floating-point absolute value |
| | | | | | |
| 261 | `0x451eb0` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000294, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x451eb2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000270, 4), (unique, 0x10000284, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 263 | `0x451eb9` | **CBRANCH** | `` | `(ram, 0x451ec1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x451ebb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x6, 1)` | Store value to memory address |
| | | | | | |
| 265 | `0x451ebf` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x451ec5` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000168, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x451ecb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000180, 4), (unique, 0x100002a0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 268 | `0x451ed4` | **CBRANCH** | `` | `(ram, 0x451edc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x451ed6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 270 | `0x451eda` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x451ee0` | **FLOAT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x451ee8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b0, 4), (unique, 0x10000180, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 273 | `0x451eeb` | **CBRANCH** | `` | `(ram, 0x451ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x451eed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 275 | `0x451ef1` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x451eff` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 277 | `0x451f02` | **CBRANCH** | `` | `(ram, 0x451f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x451f04` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x7, 1)` | Store value to memory address |
| | | | | | |
| 279 | `0x451f08` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x451f0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 281 | `0x451f0e` | **BRANCH** | `` | `(ram, 0x451f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x451f12` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000037d, 4), (unique, 0x10000381, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x451f16` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 284 | `0x451f16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x451f16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x451f19` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x1000033c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 287 | `0x451f1a` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 288 | `0x451f23` | **INT_ZEXT** | `(unique, 0x100002c8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 289 | `0x451f25` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002c8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x451f2a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x10000429, 4)` | Signed integer less-than (<) |
| 291 | `0x451f2a` | **CBRANCH** | `` | `(ram, 0x451d30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 292 | `0x451f2a` | **COPY** | `(unique, 0x1000036d, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 293 | `0x451f2a` | **CAST** | `(unique, 0x10000429, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x451f38` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000036d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x451f3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 296 | `0x451f43` | **CBRANCH** | `` | `(ram, 0x451f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x451f45` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x451f49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 299 | `0x451f4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 300 | `0x451f4f` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 301 | `0x451f54` | **LOAD** | `(unique, 0x10000361, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 302 | `0x451f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe4, 2)` | Integer equality comparison (==) |
| 303 | `0x451f54` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000361, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 304 | `0x451f57` | **CBRANCH** | `` | `(ram, 0x451fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x451f5d` | **SUBPIECE** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 306 | `0x451f62` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x1000042d, 4), (const, 0x2, 4)` | Integer addition |
| 307 | `0x451f62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x451f62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe6, 2)` | Integer equality comparison (==) |
| 309 | `0x451f62` | **CAST** | `(unique, 0x1000042d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 310 | `0x451f62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x451f66` | **CBRANCH** | `` | `(ram, 0x451fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x451f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x451f71` | **CBRANCH** | `` | `(ram, 0x451fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x451f77` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 315 | `0x451f7a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 316 | `0x451f7a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 317 | `0x451f7a` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 318 | `0x451f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 319 | `0x451f7a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x451f81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x451f83` | **CBRANCH** | `` | `(ram, 0x451fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x451f85` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe6, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 323 | `0x451f88` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 324 | `0x451f8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 325 | `0x451f8f` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 326 | `0x451f8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x451f8f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x451f8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x451f92` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x451f96` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| 331 | `0x451f96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 332 | `0x451f96` | **INT_AND** | `(unique, 0x100002de, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 333 | `0x451f99` | **CBRANCH** | `` | `(ram, 0x451fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x451f9b` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 335 | `0x451f9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x451f9b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 337 | `0x451f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x451f9f` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x451f9f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x451f9f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 341 | `0x451f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x451fa3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 343 | `0x451fa3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 344 | `0x451fa3` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 345 | `0x451fa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 346 | `0x451fa3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x451faa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 348 | `0x451faa` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 349 | `0x451faa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x451fb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 351 | `0x451fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x451fb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x451fb2` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 354 | `0x451fb5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 355 | `0x451fb5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 356 | `0x451fb5` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 357 | `0x451fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 358 | `0x451fb5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x451fbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x451fbe` | **CBRANCH** | `` | `(ram, 0x451fe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x451fc0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 362 | `0x451fc1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x451fc6` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000451, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 364 | `0x451fc6` | **CBRANCH** | `` | `(ram, 0x451fb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 365 | `0x451fc6` | **CAST** | `(unique, 0x10000451, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x451fcf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 367 | `0x451fd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d5, 4), (const, 0xfff...` | Store value to memory address |
| 368 | `0x451fd6` | **CAST** | `(unique, 0x100003d5, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x451fdb` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x451fdb` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x6, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 371 | `0x451fe4` | **BRANCH** | `` | `(ram, 0x451f45, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x451fed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 373 | `0x451ff6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |