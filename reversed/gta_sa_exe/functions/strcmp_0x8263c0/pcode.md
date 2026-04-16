# P-code Listing: `_strcmp`

> **Function:** `_strcmp` | **Entry:** `0x8263c0` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8263c8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000022, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x8263c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x8263c8` | **CAST** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8263ce` | **CBRANCH** | `` | `(ram, 0x82640c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8263d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 5 | `0x8263d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8263d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (register, 0x8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8263d0` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x8263d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x8263d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x1000003b, 1)` | Unsigned integer less-than (<) |
| 10 | `0x8263d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 11 | `0x8263d2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x8263d2` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8263d4` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8263d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x8263d8` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x8263da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x8263da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x8263da` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000040, 1)` | Unsigned integer less-than (<) |
| 19 | `0x8263da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 20 | `0x8263da` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x8263da` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x1000003c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x8263da` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 23 | `0x8263da` | **CAST** | `(unique, 0x10000040, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x8263dd` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x8263df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x8263e1` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x8263e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x8263e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x8263e6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000045, 1)` | Unsigned integer less-than (<) |
| 30 | `0x8263e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 31 | `0x8263e6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x8263e6` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000041, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x8263e6` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x8263e6` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x8263e9` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x8263eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x8263eb` | **SUBPIECE** | `(unique, 0x10000003, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x8263eb` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000046, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x8263eb` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x8263ed` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x8263ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x8263ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x8263ef` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000003, 1), (unique, 0x1000004a, 1)` | Unsigned integer less-than (<) |
| 44 | `0x8263ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 45 | `0x8263ef` | **CAST** | `(unique, 0x1000004a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x8263f2` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8263f4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x8263f7` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x8263fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x8263fc` | **CBRANCH** | `` | `(ram, 0x8263d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x826400` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x826402` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x826404` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x826404` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x826406` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x826408` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x82640b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x82640c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x82640c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x82640c` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x826412` | **CBRANCH** | `` | `(ram, 0x82642c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x826414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x826416` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x826419` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 77 | `0x826419` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x1000002a, 1)` | Unsigned integer less-than (<) |
| 78 | `0x826419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 79 | `0x826419` | **CAST** | `(unique, 0x1000002a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x82641b` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x82641d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x826420` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x826422` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x826424` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000002b, 4), (const, 0x2, 4)` | Bitwise AND |
| 85 | `0x826424` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x826424` | **CAST** | `(unique, 0x1000002b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x82642a` | **CBRANCH** | `` | `(ram, 0x8263d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82642c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| 89 | `0x82642c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x82642c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x82642c` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x82642f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x826432` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x826432` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000033, 1)` | Unsigned integer less-than (<) |
| 95 | `0x826432` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 96 | `0x826432` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x826432` | **CAST** | `(unique, 0x10000033, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x826434` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x826436` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x826438` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x82643a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x82643a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x82643a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000036, 1)` | Unsigned integer less-than (<) |
| 104 | `0x82643a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 105 | `0x82643a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x82643a` | **INT_RIGHT** | `(unique, 0x10000020, 2)` | `(unique, 0x10000034, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x82643a` | **CAST** | `(unique, 0x10000034, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 108 | `0x82643a` | **CAST** | `(unique, 0x10000036, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x82643d` | **CBRANCH** | `` | `(ram, 0x826404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x82643f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x826441` | **CBRANCH** | `` | `(ram, 0x826400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x826443` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x826446` | **BRANCH** | `` | `(ram, 0x8263d0, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |