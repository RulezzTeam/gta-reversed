# P-code Listing: `FUN_00831d46`

> **Function:** `FUN_00831d46` | **Entry:** `0x831d46` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| ushort | ushort | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x831d46` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x831d46` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x831d46` | **SUBPIECE** | `(stack, 0x20, 2)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x831d46` | **SUBPIECE** | `(stack, 0x22, 2)` | `(stack, 0x20, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x831d49` | **PIECE** | `(unique, 0x100000a1, 4)` | `(stack, 0xc, 2), (stack, 0xa, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 5 | `0x831d4d` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100000a1, 4), (const, 0x700, 4)` | Bitwise exclusive OR |
| | | | | | |
| 6 | `0x831d52` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x700, 4)` | Bitwise AND |
| 7 | `0x831d52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x831d57` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x831d60` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x831d60` | **INT_AND** | `(unique, 0x10000132, 4)` | `(unique, 0x10000142, 4), (const, 0x7800, 4)` | Bitwise AND |
| 11 | `0x831d60` | **INT_ZEXT** | `(unique, 0x10000142, 4)` | `(stack, 0xa, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x831d63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x831d63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x831d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x831d63` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0x8e386c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x831d6a` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x831d79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000184, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 18 | `0x831d79` | **INT_AND** | `(unique, 0x10000184, 2)` | `(stack, 0xc, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 19 | `0x831d7e` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x831d88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x831d88` | **INT_AND** | `(unique, 0x1000018c, 2)` | `(stack, 0x24, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 22 | `0x831d8d` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x831d93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018c, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x831d98` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x831da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x831da2` | **INT_AND** | `(unique, 0x1000004b, 4)` | `(stack, 0x20, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x831da4` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x831dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x831dae` | **INT_AND** | `(unique, 0x1000004f, 4)` | `(stack, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x831db0` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x831dba` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xc, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 32 | `0x831dbf` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x3f, 2)` | Integer addition |
| | | | | | |
| 33 | `0x831dc6` | **INT_AND** | `(register, 0xc, 2)` | `(stack, 0x24, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 34 | `0x831dce` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100001b4, 2), (register, 0xc, 2)` | Unsigned integer less-than (<) |
| 35 | `0x831dce` | **CBRANCH** | `` | `(ram, 0x831e2e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x831dce` | **CAST** | `(unique, 0x100001b4, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x831dd0` | **INT_ZEXT** | `(unique, 0x100000ad, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x831dd0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x831dd0` | **MULTIEQUAL** | `(stack, 0x20, 2)` | `(stack, 0x20, 2), (stack, 0x20, 2)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x831dd0` | **MULTIEQUAL** | `(stack, 0x22, 2)` | `(stack, 0x22, 2), (stack, 0x22, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x831dd0` | **MULTIEQUAL** | `(stack, 0x24, 2)` | `(stack, 0x24, 2), (stack, 0x24, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x831dd4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x831dd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 44 | `0x831de0` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000015e, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 45 | `0x831de0` | **INT_ZEXT** | `(unique, 0x1000015e, 4)` | `(stack, 0x24, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x831de6` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| 47 | `0x831de6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001ca, 4)` | Signed integer less-than (<) |
| 48 | `0x831de6` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x831de8` | **CBRANCH** | `` | `(ram, 0x831ee0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x831dee` | **PIECE** | `(unique, 0x100000d3, 6)` | `(stack, 0x20, 2), (stack, 0x1c, 4)` | Concatenate two values into a larger one |
| 51 | `0x831dee` | **PIECE** | `(unique, 0x100000d9, 8)` | `(stack, 0x22, 2), (unique, 0x100000d3, 6)` | Concatenate two values into a larger one |
| 52 | `0x831dee` | **PIECE** | `(unique, 0x100001ce, 10)` | `(stack, 0x24, 2), (unique, 0x100000d9, 8)` | Concatenate two values into a larger one |
| 53 | `0x831dee` | **CAST** | `(unique, 0x100000c9, 10)` | `(unique, 0x100001ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x831dfa` | **INT_AND** | `(register, 0xc, 2)` | `(stack, 0x24, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 55 | `0x831e02` | **INT_SUB** | `(register, 0xc, 2)` | `(register, 0xc, 2), (stack, 0xc, 2)` | Integer subtraction |
| | | | | | |
| 56 | `0x831e04` | **INT_AND** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x7, 2)` | Bitwise AND |
| | | | | | |
| 57 | `0x831e07` | **INT_OR** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 58 | `0x831e0a` | **INT_SUB** | `(register, 0x4, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | Integer subtraction |
| | | | | | |
| 59 | `0x831e0e` | **INT_AND** | `(register, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 60 | `0x831e14` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0xc, 2)` | Bitwise OR |
| | | | | | |
| 61 | `0x831e1a` | **PIECE** | `(unique, 0x1000005f, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 62 | `0x831e1a` | **PIECE** | `(unique, 0x10000065, 8)` | `(stack, 0xa, 2), (unique, 0x1000005f, 6)` | Concatenate two values into a larger one |
| 63 | `0x831e1a` | **PIECE** | `(unique, 0x100001d8, 10)` | `(register, 0x4, 2), (unique, 0x10000065, 8)` | Concatenate two values into a larger one |
| 64 | `0x831e1a` | **CAST** | `(unique, 0x10000055, 10)` | `(unique, 0x100001d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x831e24` | **FLOAT_DIV** | `(unique, 0xbb300, 10)` | `(unique, 0x100000c9, 10), (unique, 0x10000055, 10)` | Floating-point division |
| 66 | `0x831e24` | **FLOAT_MULT** | `(unique, 0xbb300, 10)` | `(unique, 0xbb300, 10), (unique, 0x10000055, 10)` | Floating-point multiplication |
| 67 | `0x831e24` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0x100000c9, 10), (unique, 0xbb300, 10)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x831e26` | **SUBPIECE** | `(stack, 0x1c, 4)` | `(register, 0x1100, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x831e26` | **SUBPIECE** | `(stack, 0x20, 2)` | `(unique, 0x10000196, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x831e26` | **SUBPIECE** | `(stack, 0x22, 2)` | `(unique, 0x100001a0, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x831e26` | **SUBPIECE** | `(stack, 0x24, 2)` | `(unique, 0x100001aa, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x831e26` | **INT_RIGHT** | `(unique, 0x10000196, 10)` | `(unique, 0x100001e2, 10), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x831e26` | **INT_RIGHT** | `(unique, 0x100001a0, 10)` | `(unique, 0x100001ec, 10), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x831e26` | **INT_RIGHT** | `(unique, 0x100001aa, 10)` | `(unique, 0x100001f6, 10), (const, 0x40, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x831e26` | **CAST** | `(unique, 0x100001e2, 10)` | `(register, 0x1100, 10)` | Type cast without changing bit representation |
| 76 | `0x831e26` | **CAST** | `(unique, 0x100001ec, 10)` | `(register, 0x1100, 10)` | Type cast without changing bit representation |
| 77 | `0x831e26` | **CAST** | `(unique, 0x100001f6, 10)` | `(register, 0x1100, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x831e2c` | **BRANCH** | `` | `(ram, 0x831dd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x831e57` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 80 | `0x831e57` | **INT_ZEXT** | `(unique, 0x10000166, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x831e60` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000016a, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 82 | `0x831e60` | **INT_ZEXT** | `(unique, 0x1000016a, 4)` | `(stack, 0x24, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x831e66` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x831e68` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x831e6b` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x831e6e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x831e7b` | **INT_AND** | `(register, 0xc, 2)` | `(stack, 0x24, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 88 | `0x831e81` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xc, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 89 | `0x831e86` | **INT_OR** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 90 | `0x831e8c` | **PIECE** | `(unique, 0x1000008f, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 91 | `0x831e8c` | **PIECE** | `(unique, 0x10000095, 8)` | `(stack, 0xa, 2), (unique, 0x1000008f, 6)` | Concatenate two values into a larger one |
| 92 | `0x831e8c` | **PIECE** | `(unique, 0x10000085, 10)` | `(register, 0xc, 2), (unique, 0x10000095, 8)` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x831e90` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(unique, 0x100001b6, 10)` | Floating-point absolute value |
| 94 | `0x831e90` | **CAST** | `(unique, 0x100001b6, 10)` | `(unique, 0x10000085, 10)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x831e92` | **PIECE** | `(unique, 0x100000eb, 6)` | `(stack, 0x20, 2), (stack, 0x1c, 4)` | Concatenate two values into a larger one |
| 96 | `0x831e92` | **PIECE** | `(unique, 0x100000f1, 8)` | `(stack, 0x22, 2), (unique, 0x100000eb, 6)` | Concatenate two values into a larger one |
| 97 | `0x831e92` | **PIECE** | `(unique, 0x100000e1, 10)` | `(stack, 0x24, 2), (unique, 0x100000f1, 8)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x831e96` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(unique, 0x100001c0, 10)` | Floating-point absolute value |
| 99 | `0x831e96` | **CAST** | `(unique, 0x100001c0, 10)` | `(unique, 0x100000e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x831e98` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 101 | `0x831e98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x831e98` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x831e98` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x831ea1` | **CBRANCH** | `` | `(ram, 0x831ea5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x831ea3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x831ea5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x831ea7` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(ram, 0x8e389c, 8)` | P-code operation |
| 108 | `0x831ea7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x831eaf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 110 | `0x831eaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x831eb2` | **CBRANCH** | `` | `(ram, 0x831e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x831f4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x831f4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x831f4b` | **COPY** | `(ram, 0x8e389c, 8)` | `(ram, 0x8e389c, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |