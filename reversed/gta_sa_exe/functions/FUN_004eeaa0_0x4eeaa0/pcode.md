# P-code Listing: `FUN_004eeaa0`

> **Function:** `FUN_004eeaa0` | **Entry:** `0x4eeaa0` | **Total ops:** 271

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float | float | — |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined3 | undefined3 | — |
| uint3 | uint3 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eeaa0` | **SUBPIECE** | `(register, 0x1f, 1)` | `(unique, 0x100000e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x4eeaa0` | **INT_RIGHT** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000012b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x4eeaa0` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4eeaa9` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x808, 4)` | Integer addition |
| 4 | `0x4eeaa9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4eeaa9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x4eeaa9` | **INT_RIGHT** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000133, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x4eeaa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 8 | `0x4eeaa9` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4eeaaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x4eeab6` | **CBRANCH** | `` | `(ram, 0x4eec6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4eeabc` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x814, 4)` | Integer addition |
| 12 | `0x4eeabc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4eeabc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4eeac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4eeac4` | **CBRANCH** | `` | `(ram, 0x4eec6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4eeace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x4eead0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4eead6` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x4eead6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4eead6` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x4eead6` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4eead6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4eead6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4eead6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4eead6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4eead6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4eead9` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x4eead9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4eeade` | **CBRANCH** | `` | `(ram, 0x4eec6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4eeade` | **COPY** | `(unique, 0x10000128, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4eeae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x4eeae6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x4eeaec` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 34 | `0x4eeaec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4eeaec` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x4eeaec` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4eeaec` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4eeaec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4eeaec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4eeaec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4eeaec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4eeaef` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 43 | `0x4eeaf3` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x1000004c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4eeafd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 45 | `0x4eeafd` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xfffffffffffffff8, 4)` | Test whether floating-point value is NaN |
| 46 | `0x4eeafd` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 47 | `0x4eeafd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| 48 | `0x4eeafd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000044, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point equality comparison |
| 49 | `0x4eeafd` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4eeafd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 51 | `0x4eeafd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4eeafd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 53 | `0x4eeafd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 54 | `0x4eeafd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4eeafd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 56 | `0x4eeafd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 57 | `0x4eeb01` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x4eeb06` | **CBRANCH** | `` | `(ram, 0x4eec54, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4eeb06` | **BOOL_NEGATE** | `(unique, 0x100000b9, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| 60 | `0x4eeb06` | **SUBPIECE** | `(stack, 0x0, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x4eeb10` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0x10000044, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x4eeb14` | **FLOAT_ABS** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4)` | Floating-point absolute value |
| | | | | | |
| 63 | `0x4eeb16` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000058, 4)` | Test whether floating-point value is NaN |
| 64 | `0x4eeb16` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 65 | `0x4eeb16` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000058, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 66 | `0x4eeb16` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4eeb16` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 68 | `0x4eeb16` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4eeb16` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 70 | `0x4eeb16` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 71 | `0x4eeb16` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4eeb16` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 73 | `0x4eeb16` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 74 | `0x4eeb1c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 75 | `0x4eeb21` | **CBRANCH** | `` | `(ram, 0x4eec54, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4eeb21` | **BOOL_NEGATE** | `(unique, 0x100000ba, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 77 | `0x4eeb27` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x818, 4)` | Integer addition |
| 78 | `0x4eeb27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x4eeb27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4eeb2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4eeb31` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 82 | `0x4eeb31` | **CBRANCH** | `` | `(ram, 0x4eec46, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4eeb3b` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x4eeb3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4eeb40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x4eeb40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4eeb40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4eeb40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4eeb40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4eeb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4eeb42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4eeb44` | **CBRANCH** | `` | `(ram, 0x4eeb57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4eeb46` | **SUBPIECE** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x4eeb46` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x1000015f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x4eeb46` | **CAST** | `(unique, 0x1000015f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4eeb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4eeb4c` | **CBRANCH** | `` | `(ram, 0x4eeb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4eeb4c` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 99 | `0x4eeb4c` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4eeb4e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4eeb55` | **BRANCH** | `` | `(ram, 0x4eeb7c, 1)` | Unconditional jump to target address |
| 102 | `0x4eeb55` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 103 | `0x4eeb55` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4eeb57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x4eeb5a` | **CBRANCH** | `` | `(ram, 0x4eeb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4eeb5a` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4eeb5c` | **LOAD** | `(unique, 0x10000153, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4eeb5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| 109 | `0x4eeb5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4eeb5c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4eeb5f` | **CBRANCH** | `` | `(ram, 0x4eeb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4eeb5f` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4eeb61` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x810, 4)` | Integer addition |
| 114 | `0x4eeb61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x4eeb61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4eeb67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4eeb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x4eeb6a` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x4eeb6c` | **INT_SEXT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffffc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 120 | `0x4eeb71` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 121 | `0x4eeb7a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1, 4), (unique, 0x1000015b, 4)` | Unsigned integer less-than (<) |
| 122 | `0x4eeb7a` | **CBRANCH** | `` | `(ram, 0x4eebb1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4eeb7a` | **COPY** | `(unique, 0x1000010d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 124 | `0x4eeb7a` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4eeb7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x4eeb7c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4eeb7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4eeb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4eeb7c` | **SUBPIECE** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x4eeb7c` | **INT_RIGHT** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000163, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x4eeb7c` | **CAST** | `(unique, 0x10000163, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4eeb7d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x4eeb82` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 134 | `0x4eeb82` | **CBRANCH** | `` | `(ram, 0x4eeb40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4eeb84` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x4eeb84` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xffffffffffffffe3, 1)` | Concatenate two values into a larger one |
| 137 | `0x4eeb84` | **INT_RIGHT** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000167, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x4eeb84` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4eeb88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x4eeb8a` | **CBRANCH** | `` | `(ram, 0x4eec46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4eeb8a` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 142 | `0x4eeb8a` | **COPY** | `(unique, 0x10000119, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4eeb90` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| 144 | `0x4eeb90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000111, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4eeb90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000119, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4eeb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4eeb93` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 148 | `0x4eeb93` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 149 | `0x4eeb93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x4eeb93` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4eeb97` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 152 | `0x4eeb99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x4eeb9c` | **CBRANCH** | `` | `(ram, 0x4eebba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4eeb9e` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 155 | `0x4eeb9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4eeb9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4eeba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x4eeba3` | **CBRANCH** | `` | `(ram, 0x4eebc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4eeba8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x4eebae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x4eebae` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x4eebb3` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4eebb8` | **BRANCH** | `` | `(ram, 0x4eeb90, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x4eebba` | **INT_ADD** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x4eebc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x4eebc3` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 167 | `0x4eebc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4eebc3` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x4eebc3` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4eebc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4eebc3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4eebc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4eebc6` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x4eebc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 175 | `0x4eebc6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4eebc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4eebc9` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4eebc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4eebc9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x4eebd5` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x4eebd9` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 182 | `0x4eebd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 183 | `0x4eebd9` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4eebd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4eebdc` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x4eebe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x4eebe6` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x4eebe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 189 | `0x4eebe6` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4eebe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4eebed` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 192 | `0x4eebed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 193 | `0x4eebed` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4eebed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4eebf0` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 196 | `0x4eebf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 197 | `0x4eebf0` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4eebf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4eebf3` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 200 | `0x4eebf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x0, 1)` | Store value to memory address |
| 201 | `0x4eebf3` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4eebf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4eebf6` | **CBRANCH** | `` | `(ram, 0x4eec17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4eebf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x4eebfb` | **CBRANCH** | `` | `(ram, 0x4eec2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4eec01` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x14, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x4eec07` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x4eec09` | **INT_ZEXT** | `(unique, 0x48c00, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x4eec09` | **INT_2COMP** | `(unique, 0x1000009d, 2)` | `(unique, 0x48c00, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 210 | `0x4eec0b` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x1000009d, 2), (const, 0xa, 2)` | Bitwise AND |
| | | | | | |
| 211 | `0x4eec0e` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x14, 2)` | Integer addition |
| | | | | | |
| 212 | `0x4eec15` | **BRANCH** | `` | `(ram, 0x4eec2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x4eec1b` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x14, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 214 | `0x4eec1f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x4eec21` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 216 | `0x4eec21` | **INT_2COMP** | `(unique, 0x100000a6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 217 | `0x4eec23` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x4eec26` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 219 | `0x4eec29` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 220 | `0x4eec2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4eec2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (register, 0x8, 2), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x4eec32` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| 223 | `0x4eec32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 224 | `0x4eec32` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4eec32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4eec36` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x810, 4)` | Integer addition |
| 227 | `0x4eec36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x4eec36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4eec3c` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 230 | `0x4eec3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 231 | `0x4eec3c` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4eec3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4eec3f` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 234 | `0x4eec3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 235 | `0x4eec3f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4eec3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4eec46` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 238 | `0x4eec46` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xffffffffffffffe3, 1)` | Concatenate two values into a larger one |
| 239 | `0x4eec46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4eec46` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4eec46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(register, 0x1f, 1), (stack, 0xffffffffffffffe3, 1), (sta...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4eec46` | **INT_RIGHT** | `(unique, 0x100000f5, 4)` | `(unique, 0x1000019f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x4eec46` | **CAST** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x4eec51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 245 | `0x4eec51` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x4eec54` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000f9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x4eec54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4eec54` | **INT_RIGHT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000143, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x4eec54` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4eec58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x4eec5a` | **CBRANCH** | `` | `(ram, 0x4eec62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4eec5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x4eec5f` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 254 | `0x4eec5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x4eec5f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x4eec5f` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4eec5f` | **INDIRECT** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4eec5f` | **COPY** | `(unique, 0x10000125, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| 259 | `0x4eec5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4eec62` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x10000125, 3)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4eec62` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x4eec65` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 263 | `0x4eec6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 264 | `0x4eec6b` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4eec6e` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (register, 0x1, 3), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4eec6e` | **MULTIEQUAL** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4), (ram, 0xb5f898, 4), (ram, 0xb5f898, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x4eec71` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4), (const, 0x8, 4)` | Left bit shift |
| 268 | `0x4eec71` | **INT_ZEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 269 | `0x4eec77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 270 | `0x4eec77` | **COPY** | `(ram, 0xb5f898, 4)` | `(ram, 0xb5f898, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |