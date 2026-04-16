# P-code Listing: `FUN_00538f40`

> **Function:** `FUN_00538f40` | **Entry:** `0x538f40` | **Total ops:** 594

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538f41` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x538f57` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x538f59` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 3 | `0x538f59` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x538f5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x538f64` | **LOAD** | `(unique, 0x100006be, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x538f64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x538f64` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x538f64` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000554, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x538f64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x538f64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x538f67` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008ca, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x538f67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x538f67` | **CAST** | `(unique, 0x100008ca, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x538f69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x538f6c` | **CBRANCH** | `` | `(ram, 0x538fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x538f6c` | **COPY** | `(unique, 0x100007be, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 17 | `0x538f6c` | **COPY** | `(unique, 0x100007d6, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x538f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x538f70` | **CBRANCH** | `` | `(ram, 0x538f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x538f72` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008ce, 4), (const, 0x2, 4)` | Bitwise AND |
| 21 | `0x538f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x538f72` | **CAST** | `(unique, 0x100008ce, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x538f74` | **CBRANCH** | `` | `(ram, 0x538fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x538f74` | **COPY** | `(unique, 0x100007c2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 25 | `0x538f74` | **COPY** | `(unique, 0x100007da, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x538f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x538f78` | **CBRANCH** | `` | `(ram, 0x538f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x538f7a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008d2, 4), (const, 0x8, 4)` | Bitwise AND |
| 29 | `0x538f7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x538f7a` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x538f7c` | **CBRANCH** | `` | `(ram, 0x538fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x538f7c` | **COPY** | `(unique, 0x100007c6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 33 | `0x538f7c` | **COPY** | `(unique, 0x100007de, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x538f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x538f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffee, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x538f81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x538f83` | **CBRANCH** | `` | `(ram, 0x538f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x538f85` | **INT_ADD** | `(unique, 0x100008da, 4)` | `(unique, 0x100008d6, 4), (const, 0x36, 4)` | Integer addition |
| 39 | `0x538f85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x538f85` | **CAST** | `(unique, 0x100008d6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 41 | `0x538f85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x538f88` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 43 | `0x538f8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x538f8c` | **CBRANCH** | `` | `(ram, 0x538fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x538f8c` | **COPY** | `(unique, 0x100007ca, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 46 | `0x538f8c` | **COPY** | `(unique, 0x100007e2, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x538f8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x538f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x538f91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 50 | `0x538f91` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x538f93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x538f93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x538f96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x538f96` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x538f96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x538f9b` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x538f9f` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x538fa1` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x538fab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x538fb2` | **CBRANCH** | `` | `(ram, 0x538fbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x538fb2` | **COPY** | `(unique, 0x100007ce, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 62 | `0x538fb2` | **COPY** | `(unique, 0x100007e6, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x538fb8` | **COPY** | `(unique, 0x100007d2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 64 | `0x538fb8` | **COPY** | `(unique, 0x100007ea, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x538fbc` | **LOAD** | `(unique, 0x100006c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x538fbc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100007be, 4), (unique, 0x100007c2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x538fbc` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x100007d6, 4), (unique, 0x100007da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x538fbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x538fbf` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008de, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x538fbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x538fbf` | **CAST** | `(unique, 0x100008de, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x538fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x538fc4` | **CBRANCH** | `` | `(ram, 0x539014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x538fc4` | **COPY** | `(unique, 0x100007a6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 75 | `0x538fc4` | **COPY** | `(unique, 0x100007ee, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x538fc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x538fc8` | **CBRANCH** | `` | `(ram, 0x538fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x538fca` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008e2, 4), (const, 0x2, 4)` | Bitwise AND |
| 79 | `0x538fca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x538fca` | **CAST** | `(unique, 0x100008e2, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x538fcc` | **CBRANCH** | `` | `(ram, 0x539014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x538fcc` | **COPY** | `(unique, 0x100007aa, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 83 | `0x538fcc` | **COPY** | `(unique, 0x100007f2, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x538fce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x538fd0` | **CBRANCH** | `` | `(ram, 0x538fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x538fd2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008e6, 4), (const, 0x8, 4)` | Bitwise AND |
| 87 | `0x538fd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x538fd2` | **CAST** | `(unique, 0x100008e6, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x538fd4` | **CBRANCH** | `` | `(ram, 0x539014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x538fd4` | **COPY** | `(unique, 0x100007ae, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 91 | `0x538fd4` | **COPY** | `(unique, 0x100007f6, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x538fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x538fd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x538fd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x538fdb` | **CBRANCH** | `` | `(ram, 0x538fe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x538fdd` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(unique, 0x100008ea, 4), (const, 0x36, 4)` | Integer addition |
| 97 | `0x538fdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x538fdd` | **CAST** | `(unique, 0x100008ea, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 99 | `0x538fdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x538fe0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x538fe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x538fe4` | **CBRANCH** | `` | `(ram, 0x539014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x538fe4` | **COPY** | `(unique, 0x100007b2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 104 | `0x538fe4` | **COPY** | `(unique, 0x100007fa, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x538fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x538fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x538fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 108 | `0x538fe9` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x538feb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x538feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x538fee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x538fee` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x538fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x538ff3` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x538ff7` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000104, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x538ff9` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x539003` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c4, 4), (unique, 0x1000000c, 4)` | Floating-point less-than |
| | | | | | |
| 118 | `0x53900a` | **CBRANCH** | `` | `(ram, 0x539014, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x53900a` | **COPY** | `(unique, 0x100007b6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 120 | `0x53900a` | **COPY** | `(unique, 0x100007fe, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x539010` | **COPY** | `(unique, 0x100007ba, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 122 | `0x539010` | **COPY** | `(unique, 0x10000802, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x539014` | **LOAD** | `(unique, 0x100006c6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x539014` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100007a6, 4), (unique, 0x100007aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x539014` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(unique, 0x100007ee, 4), (unique, 0x100007f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x539014` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x539017` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008f2, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x539017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x539017` | **CAST** | `(unique, 0x100008f2, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x539019` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x53901c` | **CBRANCH** | `` | `(ram, 0x53906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x53901c` | **COPY** | `(unique, 0x1000078e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 133 | `0x53901c` | **COPY** | `(unique, 0x10000806, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x53901e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x539020` | **CBRANCH** | `` | `(ram, 0x539026, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x539022` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008f6, 4), (const, 0x2, 4)` | Bitwise AND |
| 137 | `0x539022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x539022` | **CAST** | `(unique, 0x100008f6, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x539024` | **CBRANCH** | `` | `(ram, 0x53906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x539024` | **COPY** | `(unique, 0x10000792, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 141 | `0x539024` | **COPY** | `(unique, 0x1000080a, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x539026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x539028` | **CBRANCH** | `` | `(ram, 0x53902e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x53902a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008fa, 4), (const, 0x8, 4)` | Bitwise AND |
| 145 | `0x53902a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x53902a` | **CAST** | `(unique, 0x100008fa, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x53902c` | **CBRANCH** | `` | `(ram, 0x53906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 148 | `0x53902c` | **COPY** | `(unique, 0x10000796, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 149 | `0x53902c` | **COPY** | `(unique, 0x1000080e, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x53902e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x53902e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x539031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x539033` | **CBRANCH** | `` | `(ram, 0x53903e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x539035` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(unique, 0x100008fe, 4), (const, 0x36, 4)` | Integer addition |
| 155 | `0x539035` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x539035` | **CAST** | `(unique, 0x100008fe, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 157 | `0x539035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x539038` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 159 | `0x53903a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x53903c` | **CBRANCH** | `` | `(ram, 0x53906b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x53903c` | **COPY** | `(unique, 0x1000079a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 162 | `0x53903c` | **COPY** | `(unique, 0x10000812, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x53903e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x53903e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x539041` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 166 | `0x539041` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x539043` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x539045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x539045` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 170 | `0x539045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x53904a` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x53904e` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000188, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x539050` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000154, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x53905a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000148, 4), (unique, 0x10000090, 4)` | Floating-point less-than |
| | | | | | |
| 175 | `0x539061` | **CBRANCH** | `` | `(ram, 0x53906b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x539061` | **COPY** | `(unique, 0x1000079e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 177 | `0x539061` | **COPY** | `(unique, 0x10000816, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x539067` | **COPY** | `(unique, 0x100007a2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 179 | `0x539067` | **COPY** | `(unique, 0x1000081a, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x53906b` | **LOAD** | `(unique, 0x100006ca, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x53906b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000078e, 4), (unique, 0x10000792, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x53906b` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x10000806, 4), (unique, 0x1000080a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x53906b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x53906e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000906, 4), (const, 0x1, 4)` | Bitwise AND |
| 185 | `0x53906e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x53906e` | **CAST** | `(unique, 0x10000906, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x539070` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x539073` | **CBRANCH** | `` | `(ram, 0x5390c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x539073` | **COPY** | `(unique, 0x10000776, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 190 | `0x539073` | **COPY** | `(unique, 0x1000081e, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x539075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x539077` | **CBRANCH** | `` | `(ram, 0x53907d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x539079` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000090a, 4), (const, 0x2, 4)` | Bitwise AND |
| 194 | `0x539079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x539079` | **CAST** | `(unique, 0x1000090a, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x53907b` | **CBRANCH** | `` | `(ram, 0x5390c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x53907b` | **COPY** | `(unique, 0x1000077a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 198 | `0x53907b` | **COPY** | `(unique, 0x10000822, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x53907d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x53907f` | **CBRANCH** | `` | `(ram, 0x539085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x539081` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000090e, 4), (const, 0x8, 4)` | Bitwise AND |
| 202 | `0x539081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x539081` | **CAST** | `(unique, 0x1000090e, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x539083` | **CBRANCH** | `` | `(ram, 0x5390c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x539083` | **COPY** | `(unique, 0x1000077e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 206 | `0x539083` | **COPY** | `(unique, 0x10000826, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x539085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x539085` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x539088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x53908a` | **CBRANCH** | `` | `(ram, 0x539095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x53908c` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(unique, 0x10000912, 4), (const, 0x36, 4)` | Integer addition |
| 212 | `0x53908c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x53908c` | **CAST** | `(unique, 0x10000912, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 214 | `0x53908c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x53908f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 216 | `0x539091` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x539093` | **CBRANCH** | `` | `(ram, 0x5390c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 218 | `0x539093` | **COPY** | `(unique, 0x10000782, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 219 | `0x539093` | **COPY** | `(unique, 0x1000082a, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x539095` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x539095` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x539098` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 223 | `0x539098` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x53909a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x53909a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x53909d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x53909d` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 228 | `0x53909d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x5390a2` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001e8, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x5390a6` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000020c, 4), (unique, 0x1000020c, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x5390a8` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100001d8, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x5390b2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cc, 4), (unique, 0x10000114, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x5390b9` | **CBRANCH** | `` | `(ram, 0x5390c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5390b9` | **COPY** | `(unique, 0x10000786, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 235 | `0x5390b9` | **COPY** | `(unique, 0x1000082e, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5390bf` | **COPY** | `(unique, 0x1000078a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 237 | `0x5390bf` | **COPY** | `(unique, 0x10000832, 4)` | `(unique, 0x100001cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5390c3` | **LOAD** | `(unique, 0x100006ce, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x5390c3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000776, 4), (unique, 0x1000077a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5390c3` | **MULTIEQUAL** | `(unique, 0x10000198, 4)` | `(unique, 0x1000081e, 4), (unique, 0x10000822, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5390c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x5390c6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000091a, 4), (const, 0x1, 4)` | Bitwise AND |
| 243 | `0x5390c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x5390c6` | **CAST** | `(unique, 0x1000091a, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5390c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x5390cb` | **CBRANCH** | `` | `(ram, 0x53911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5390cb` | **COPY** | `(unique, 0x1000075e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 248 | `0x5390cb` | **COPY** | `(unique, 0x10000836, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5390cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x5390cf` | **CBRANCH** | `` | `(ram, 0x5390d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x5390d1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000091e, 4), (const, 0x2, 4)` | Bitwise AND |
| 252 | `0x5390d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x5390d1` | **CAST** | `(unique, 0x1000091e, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5390d3` | **CBRANCH** | `` | `(ram, 0x53911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5390d3` | **COPY** | `(unique, 0x10000762, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 256 | `0x5390d3` | **COPY** | `(unique, 0x1000083a, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5390d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x5390d7` | **CBRANCH** | `` | `(ram, 0x5390dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x5390d9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000922, 4), (const, 0x8, 4)` | Bitwise AND |
| 260 | `0x5390d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x5390d9` | **CAST** | `(unique, 0x10000922, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5390db` | **CBRANCH** | `` | `(ram, 0x53911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5390db` | **COPY** | `(unique, 0x10000766, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 264 | `0x5390db` | **COPY** | `(unique, 0x1000083e, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x5390dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x5390dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x5390e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x5390e2` | **CBRANCH** | `` | `(ram, 0x5390ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x5390e4` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(unique, 0x10000926, 4), (const, 0x36, 4)` | Integer addition |
| 270 | `0x5390e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x5390e4` | **CAST** | `(unique, 0x10000926, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 272 | `0x5390e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5390e7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 274 | `0x5390e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x5390eb` | **CBRANCH** | `` | `(ram, 0x53911b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5390eb` | **COPY** | `(unique, 0x1000076a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 277 | `0x5390eb` | **COPY** | `(unique, 0x10000842, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5390ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x5390ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x5390f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 281 | `0x5390f0` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x5390f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x5390f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x5390f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x5390f5` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 286 | `0x5390f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x5390fa` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x1000026c, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x5390fe` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000290, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x539100` | **FLOAT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000027c, 4), (unique, 0x1000025c, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x53910a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000250, 4), (unique, 0x10000198, 4)` | Floating-point less-than |
| | | | | | |
| 291 | `0x539111` | **CBRANCH** | `` | `(ram, 0x53911b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x539111` | **COPY** | `(unique, 0x1000076e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 293 | `0x539111` | **COPY** | `(unique, 0x10000846, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x539117` | **COPY** | `(unique, 0x10000772, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 295 | `0x539117` | **COPY** | `(unique, 0x1000084a, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x53911b` | **LOAD** | `(unique, 0x100006d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x53911b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000075e, 4), (unique, 0x10000762, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x53911b` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000836, 4), (unique, 0x1000083a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x53911b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x53911e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000092e, 4), (const, 0x1, 4)` | Bitwise AND |
| 301 | `0x53911e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x53911e` | **CAST** | `(unique, 0x1000092e, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x539120` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x539123` | **CBRANCH** | `` | `(ram, 0x539176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 305 | `0x539123` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 306 | `0x539123` | **COPY** | `(unique, 0x1000084e, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x539125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x539127` | **CBRANCH** | `` | `(ram, 0x53912d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x539129` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000932, 4), (const, 0x2, 4)` | Bitwise AND |
| 310 | `0x539129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x539129` | **CAST** | `(unique, 0x10000932, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x53912b` | **CBRANCH** | `` | `(ram, 0x539176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 313 | `0x53912b` | **COPY** | `(unique, 0x1000074a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 314 | `0x53912b` | **COPY** | `(unique, 0x10000852, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x53912d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x53912f` | **CBRANCH** | `` | `(ram, 0x539135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x539131` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000936, 4), (const, 0x8, 4)` | Bitwise AND |
| 318 | `0x539131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 319 | `0x539131` | **CAST** | `(unique, 0x10000936, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x539133` | **CBRANCH** | `` | `(ram, 0x539176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x539133` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 322 | `0x539133` | **COPY** | `(unique, 0x10000856, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x539135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 324 | `0x539135` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x53913b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x53913d` | **CBRANCH** | `` | `(ram, 0x539148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x53913f` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x1000093a, 4), (const, 0x36, 4)` | Integer addition |
| 328 | `0x53913f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x53913f` | **CAST** | `(unique, 0x1000093a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 330 | `0x53913f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x539142` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 332 | `0x539144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x539146` | **CBRANCH** | `` | `(ram, 0x539176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 334 | `0x539146` | **COPY** | `(unique, 0x10000752, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 335 | `0x539146` | **COPY** | `(unique, 0x1000085a, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x539148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x539148` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x53914b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 339 | `0x53914b` | **FLOAT_SUB** | `(unique, 0x100002f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 340 | `0x53914d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x53914d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x539150` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x539150` | **FLOAT_SUB** | `(unique, 0x10000314, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 344 | `0x539150` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x539155` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x539159` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000314, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x53915b` | **FLOAT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x10000300, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x539165` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002d4, 4), (unique, 0x1000021c, 4)` | Floating-point less-than |
| | | | | | |
| 349 | `0x53916c` | **CBRANCH** | `` | `(ram, 0x539176, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x53916c` | **COPY** | `(unique, 0x10000756, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 351 | `0x53916c` | **COPY** | `(unique, 0x1000085e, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x539172` | **COPY** | `(unique, 0x1000075a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 353 | `0x539172` | **COPY** | `(unique, 0x10000862, 4)` | `(unique, 0x100002d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x539176` | **LOAD** | `(unique, 0x100006d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x539176` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000746, 4), (unique, 0x1000074a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x539176` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000084e, 4), (unique, 0x10000852, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x539176` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x53917c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000942, 4), (const, 0x1, 4)` | Bitwise AND |
| 359 | `0x53917c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 360 | `0x53917c` | **CAST** | `(unique, 0x10000942, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x53917e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x539184` | **CBRANCH** | `` | `(ram, 0x5391dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 363 | `0x539184` | **COPY** | `(unique, 0x1000072e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 364 | `0x539184` | **COPY** | `(unique, 0x10000866, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x539186` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x539188` | **CBRANCH** | `` | `(ram, 0x53918e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x53918a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000946, 4), (const, 0x2, 4)` | Bitwise AND |
| 368 | `0x53918a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x53918a` | **CAST** | `(unique, 0x10000946, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x53918c` | **CBRANCH** | `` | `(ram, 0x5391dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 371 | `0x53918c` | **COPY** | `(unique, 0x10000732, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 372 | `0x53918c` | **COPY** | `(unique, 0x1000086a, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x53918e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x539190` | **CBRANCH** | `` | `(ram, 0x539196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x539192` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000094a, 4), (const, 0x8, 4)` | Bitwise AND |
| 376 | `0x539192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 377 | `0x539192` | **CAST** | `(unique, 0x1000094a, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x539194` | **CBRANCH** | `` | `(ram, 0x5391dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 379 | `0x539194` | **COPY** | `(unique, 0x10000736, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 380 | `0x539194` | **COPY** | `(unique, 0x1000086e, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x539196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x539196` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x53919c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x53919e` | **CBRANCH** | `` | `(ram, 0x5391a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x5391a0` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(unique, 0x1000094e, 4), (const, 0x36, 4)` | Integer addition |
| 386 | `0x5391a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x5391a0` | **CAST** | `(unique, 0x1000094e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 388 | `0x5391a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x5391a3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 390 | `0x5391a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x5391a7` | **CBRANCH** | `` | `(ram, 0x5391dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 392 | `0x5391a7` | **COPY** | `(unique, 0x1000073a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 393 | `0x5391a7` | **COPY** | `(unique, 0x10000872, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x5391a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x5391a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x5391af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 397 | `0x5391af` | **FLOAT_SUB** | `(unique, 0x10000374, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 398 | `0x5391b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x5391b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x5391b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x5391b7` | **FLOAT_SUB** | `(unique, 0x10000398, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 402 | `0x5391b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x5391bc` | **FLOAT_MULT** | `(unique, 0x10000364, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000374, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x5391c0` | **FLOAT_MULT** | `(unique, 0x10000384, 4)` | `(unique, 0x10000398, 4), (unique, 0x10000398, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x5391c2` | **FLOAT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000364, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x5391cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000358, 4), (unique, 0x100002a0, 4)` | Floating-point less-than |
| | | | | | |
| 407 | `0x5391d3` | **CBRANCH** | `` | `(ram, 0x5391dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5391d3` | **COPY** | `(unique, 0x1000073e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 409 | `0x5391d3` | **COPY** | `(unique, 0x10000876, 4)` | `(unique, 0x100002a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5391d9` | **COPY** | `(unique, 0x10000742, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 411 | `0x5391d9` | **COPY** | `(unique, 0x1000087a, 4)` | `(unique, 0x10000358, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x5391dd` | **LOAD** | `(unique, 0x100006da, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x5391dd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000072e, 4), (unique, 0x10000732, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5391dd` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(unique, 0x10000866, 4), (unique, 0x1000086a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5391dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x5391e3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000956, 4), (const, 0x1, 4)` | Bitwise AND |
| 417 | `0x5391e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 418 | `0x5391e3` | **CAST** | `(unique, 0x10000956, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5391e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x5391eb` | **CBRANCH** | `` | `(ram, 0x539244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5391eb` | **COPY** | `(unique, 0x10000716, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 422 | `0x5391eb` | **COPY** | `(unique, 0x1000087e, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x5391ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x5391ef` | **CBRANCH** | `` | `(ram, 0x5391f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x5391f1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000095a, 4), (const, 0x2, 4)` | Bitwise AND |
| 426 | `0x5391f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 427 | `0x5391f1` | **CAST** | `(unique, 0x1000095a, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5391f3` | **CBRANCH** | `` | `(ram, 0x539244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 429 | `0x5391f3` | **COPY** | `(unique, 0x1000071a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 430 | `0x5391f3` | **COPY** | `(unique, 0x10000882, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x5391f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x5391f7` | **CBRANCH** | `` | `(ram, 0x5391fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x5391f9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000095e, 4), (const, 0x8, 4)` | Bitwise AND |
| 434 | `0x5391f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 435 | `0x5391f9` | **CAST** | `(unique, 0x1000095e, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x5391fb` | **CBRANCH** | `` | `(ram, 0x539244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 437 | `0x5391fb` | **COPY** | `(unique, 0x1000071e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 438 | `0x5391fb` | **COPY** | `(unique, 0x10000886, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x5391fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x5391fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x539203` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x539205` | **CBRANCH** | `` | `(ram, 0x539210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x539207` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(unique, 0x10000962, 4), (const, 0x36, 4)` | Integer addition |
| 444 | `0x539207` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x539207` | **CAST** | `(unique, 0x10000962, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 446 | `0x539207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x53920a` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 448 | `0x53920c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x53920e` | **CBRANCH** | `` | `(ram, 0x539244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 450 | `0x53920e` | **COPY** | `(unique, 0x10000722, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 451 | `0x53920e` | **COPY** | `(unique, 0x1000088a, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x539210` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x539210` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x539216` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 455 | `0x539216` | **FLOAT_SUB** | `(unique, 0x100003f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 456 | `0x539218` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x539218` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x53921e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x53921e` | **FLOAT_SUB** | `(unique, 0x1000041c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 460 | `0x53921e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x539223` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003f8, 4), (unique, 0x100003f8, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x539227` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(unique, 0x1000041c, 4), (unique, 0x1000041c, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x539229` | **FLOAT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x10000408, 4), (unique, 0x100003e8, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x539233` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003dc, 4), (unique, 0x10000324, 4)` | Floating-point less-than |
| | | | | | |
| 465 | `0x53923a` | **CBRANCH** | `` | `(ram, 0x539244, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x53923a` | **COPY** | `(unique, 0x10000726, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 467 | `0x53923a` | **COPY** | `(unique, 0x1000088e, 4)` | `(unique, 0x10000324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x539240` | **COPY** | `(unique, 0x1000072a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 469 | `0x539240` | **COPY** | `(unique, 0x10000892, 4)` | `(unique, 0x100003dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x539244` | **LOAD** | `(unique, 0x100006de, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x539244` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000716, 4), (unique, 0x1000071a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x539244` | **MULTIEQUAL** | `(unique, 0x100003a8, 4)` | `(unique, 0x1000087e, 4), (unique, 0x10000882, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x539244` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x53924a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000096a, 4), (const, 0x1, 4)` | Bitwise AND |
| 475 | `0x53924a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x53924a` | **CAST** | `(unique, 0x1000096a, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x53924c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x539252` | **CBRANCH** | `` | `(ram, 0x5392ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 479 | `0x539252` | **COPY** | `(unique, 0x100006fe, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 480 | `0x539252` | **COPY** | `(unique, 0x10000896, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x539254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x539256` | **CBRANCH** | `` | `(ram, 0x53925c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x539258` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000096e, 4), (const, 0x2, 4)` | Bitwise AND |
| 484 | `0x539258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 485 | `0x539258` | **CAST** | `(unique, 0x1000096e, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x53925a` | **CBRANCH** | `` | `(ram, 0x5392ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 487 | `0x53925a` | **COPY** | `(unique, 0x10000702, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 488 | `0x53925a` | **COPY** | `(unique, 0x1000089a, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x53925c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x53925e` | **CBRANCH** | `` | `(ram, 0x539264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x539260` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000972, 4), (const, 0x8, 4)` | Bitwise AND |
| 492 | `0x539260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 493 | `0x539260` | **CAST** | `(unique, 0x10000972, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x539262` | **CBRANCH** | `` | `(ram, 0x5392ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 495 | `0x539262` | **COPY** | `(unique, 0x10000706, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 496 | `0x539262` | **COPY** | `(unique, 0x1000089e, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x539264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x539264` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x53926a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x53926c` | **CBRANCH** | `` | `(ram, 0x539277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x53926e` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(unique, 0x10000976, 4), (const, 0x36, 4)` | Integer addition |
| 502 | `0x53926e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x53926e` | **CAST** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 504 | `0x53926e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x539271` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 506 | `0x539273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x539275` | **CBRANCH** | `` | `(ram, 0x5392ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 508 | `0x539275` | **COPY** | `(unique, 0x1000070a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 509 | `0x539275` | **COPY** | `(unique, 0x100008a2, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x539277` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 511 | `0x539277` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x53927d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 513 | `0x53927d` | **FLOAT_SUB** | `(unique, 0x1000047c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 514 | `0x53927f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x53927f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x539285` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x539285` | **FLOAT_SUB** | `(unique, 0x100004a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 518 | `0x539285` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x53928a` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0x1000047c, 4), (unique, 0x1000047c, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x53928e` | **FLOAT_MULT** | `(unique, 0x1000048c, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100004a0, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x539290` | **FLOAT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x1000048c, 4), (unique, 0x1000046c, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x53929a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000460, 4), (unique, 0x100003a8, 4)` | Floating-point less-than |
| | | | | | |
| 523 | `0x5392a1` | **CBRANCH** | `` | `(ram, 0x5392ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x5392a1` | **COPY** | `(unique, 0x1000070e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 525 | `0x5392a1` | **COPY** | `(unique, 0x100008a6, 4)` | `(unique, 0x100003a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x5392a7` | **COPY** | `(unique, 0x10000712, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 527 | `0x5392a7` | **COPY** | `(unique, 0x100008aa, 4)` | `(unique, 0x10000460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x5392ab` | **LOAD** | `(unique, 0x100006e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x5392ab` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006fe, 4), (unique, 0x10000702, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5392ab` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000896, 4), (unique, 0x1000089a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5392ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x5392b1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x1000097e, 4), (const, 0x1, 4)` | Bitwise AND |
| 533 | `0x5392b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x5392b1` | **CAST** | `(unique, 0x1000097e, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x5392b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x5392b9` | **CBRANCH** | `` | `(ram, 0x539312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5392b9` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 538 | `0x5392b9` | **COPY** | `(unique, 0x100008ae, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x5392bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x5392bd` | **CBRANCH** | `` | `(ram, 0x5392c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x5392bf` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000982, 4), (const, 0x2, 4)` | Bitwise AND |
| 542 | `0x5392bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 543 | `0x5392bf` | **CAST** | `(unique, 0x10000982, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5392c1` | **CBRANCH** | `` | `(ram, 0x539312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 545 | `0x5392c1` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 546 | `0x5392c1` | **COPY** | `(unique, 0x100008b2, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x5392c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x5392c5` | **CBRANCH** | `` | `(ram, 0x5392cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x5392c7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000986, 4), (const, 0x8, 4)` | Bitwise AND |
| 550 | `0x5392c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 551 | `0x5392c7` | **CAST** | `(unique, 0x10000986, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x5392c9` | **CBRANCH** | `` | `(ram, 0x539312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5392c9` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 554 | `0x5392c9` | **COPY** | `(unique, 0x100008b6, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x5392cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x5392cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x5392d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 558 | `0x5392d3` | **CBRANCH** | `` | `(ram, 0x5392de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x5392d5` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x1000098a, 4), (const, 0x36, 4)` | Integer addition |
| 560 | `0x5392d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x5392d5` | **CAST** | `(unique, 0x1000098a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 562 | `0x5392d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x5392d8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 564 | `0x5392da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 565 | `0x5392dc` | **CBRANCH** | `` | `(ram, 0x539312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 566 | `0x5392dc` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 567 | `0x5392dc` | **COPY** | `(unique, 0x100008ba, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x5392de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 569 | `0x5392de` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x5392e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 571 | `0x5392e4` | **FLOAT_SUB** | `(unique, 0x100004fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 572 | `0x5392e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 573 | `0x5392e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x5392ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x5392ec` | **FLOAT_SUB** | `(unique, 0x10000520, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 576 | `0x5392ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x5392f1` | **FLOAT_MULT** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004fc, 4), (unique, 0x100004fc, 4)` | Floating-point multiplication |
| | | | | | |
| 578 | `0x5392f5` | **FLOAT_MULT** | `(unique, 0x1000050c, 4)` | `(unique, 0x10000520, 4), (unique, 0x10000520, 4)` | Floating-point multiplication |
| | | | | | |
| 579 | `0x5392f7` | **FLOAT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x1000050c, 4), (unique, 0x100004ec, 4)` | Floating-point addition |
| | | | | | |
| 580 | `0x539301` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004e0, 4), (unique, 0x1000042c, 4)` | Floating-point less-than |
| | | | | | |
| 581 | `0x539308` | **CBRANCH** | `` | `(ram, 0x539312, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 582 | `0x539308` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 583 | `0x539308` | **COPY** | `(unique, 0x100008be, 4)` | `(unique, 0x1000042c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x53930e` | **COPY** | `(unique, 0x100006fa, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 585 | `0x53930e` | **COPY** | `(unique, 0x100008c2, 4)` | `(unique, 0x100004e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x539312` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x539312` | **MULTIEQUAL** | `(unique, 0x10000554, 4)` | `(unique, 0x100008ae, 4), (unique, 0x100008b2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x539316` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x53931c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 590 | `0x53931c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 591 | `0x539321` | **CBRANCH** | `` | `(ram, 0x538f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x53932b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x539330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |