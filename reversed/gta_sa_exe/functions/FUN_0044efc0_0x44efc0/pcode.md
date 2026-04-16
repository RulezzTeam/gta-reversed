# P-code Listing: `FUN_0044efc0`

> **Function:** `FUN_0044efc0` | **Entry:** `0x44efc0` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| float10 | float10 | — |
| int * | int | — |
| short * | short | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44efc3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x44efcd` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 2 | `0x44efcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44efd3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44efdb` | **BRANCH** | `` | `(ram, 0x44efe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x44efe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 6 | `0x44efe0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x44efe0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x44efe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x44efe3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x44efe5` | **CBRANCH** | `` | `(ram, 0x44f167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x44efeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x44efeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x44eff3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 14 | `0x44eff3` | **CBRANCH** | `` | `(ram, 0x44f167, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x44eff9` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 16 | `0x44eff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x44f004` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x44f004` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x44f004` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x44f004` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x44f004` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x44f004` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x44f00c` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 24 | `0x44f010` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x1000002c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x44f01a` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x44f01e` | **FLOAT_ABS** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4)` | Floating-point absolute value |
| | | | | | |
| 27 | `0x44f020` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000020, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x44f02b` | **CBRANCH** | `` | `(ram, 0x44f151, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x44f031` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x44f031` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x44f038` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 32 | `0x44f03c` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000048, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x44f046` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x44f04a` | **FLOAT_ABS** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4)` | Floating-point absolute value |
| | | | | | |
| 35 | `0x44f04c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003c, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| | | | | | |
| 36 | `0x44f057` | **CBRANCH** | `` | `(ram, 0x44f151, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x44f05f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4)` | Load value from memory address |
| 38 | `0x44f05f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x44f05f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x44f05f` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44f062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x44f062` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x44f065` | **CBRANCH** | `` | `(ram, 0x44f151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x44f06b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| 45 | `0x44f06b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x44f06b` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 47 | `0x44f06e` | **CBRANCH** | `` | `(ram, 0x44f151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x44f074` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x44f074` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x44f074` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x44f078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x44f078` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x90, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x44f07e` | **INT_MULT** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x44f081` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x44f081` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x44f081` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x44f086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 58 | `0x44f086` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x44f086` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x44f086` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x44f086` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x44f08c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x44f08f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 64 | `0x44f08f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x44f08f` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 66 | `0x44f08f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 67 | `0x44f08f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x44f096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x44f098` | **CBRANCH** | `` | `(ram, 0x44f140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x44f0a2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000018, 4)` | P-code operation |
| | | | | | |
| 71 | `0x44f0a6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x44f0a9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x44f0ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 74 | `0x44f0ae` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x44f0ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x44f0ae` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x44f0ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x44f0b2` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 79 | `0x44f0b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x44f0b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x44f0b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x44f0ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x44f0ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x168, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x44f0c0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 85 | `0x44f0c8` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 86 | `0x44f0c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x44f0c8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x44f0c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x44f0cc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 90 | `0x44f0cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x44f0d2` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x44f0d6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000034, 4)` | P-code operation |
| | | | | | |
| 93 | `0x44f0da` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000059, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x44f0da` | **INT_RIGHT** | `(unique, 0x10000059, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 95 | `0x44f0dd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 96 | `0x44f0dd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x44f0dd` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 98 | `0x44f0dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 99 | `0x44f0dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x44f0dd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x44f0e5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 102 | `0x44f0e9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 103 | `0x44f0e9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x44f0ef` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x44f0f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x44f0f7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x44f0f9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 108 | `0x44f0fb` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 109 | `0x44f101` | **CBRANCH** | `` | `(ram, 0x44f13e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x44f103` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 111 | `0x44f103` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x44f103` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 113 | `0x44f103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 114 | `0x44f103` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x44f10a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x44f10f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x44f112` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 118 | `0x44f112` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 119 | `0x44f112` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 120 | `0x44f112` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x44f118` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 122 | `0x44f11b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x44f122` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x44f125` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 125 | `0x44f129` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 126 | `0x44f12b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x44f12e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x44f134` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 129 | `0x44f136` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 130 | `0x44f13a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x44f13c` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 132 | `0x44f140` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x44f140` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x44f143` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 135 | `0x44f146` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 136 | `0x44f146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x44f147` | **CBRANCH** | `` | `(ram, 0x44f086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x44f151` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x44f155` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x44f158` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x44f158` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x44f161` | **CBRANCH** | `` | `(ram, 0x44f004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x44f167` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x44f16b` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x44f16e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 146 | `0x44f16e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x44f173` | **CBRANCH** | `` | `(ram, 0x44efe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x44f179` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x39d1b717, 4)` | P-code operation |
| 149 | `0x44f179` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x44f186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |