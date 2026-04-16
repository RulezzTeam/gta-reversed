# P-code Listing: `FUN_007656e0`

> **Function:** `FUN_007656e0` | **Entry:** `0x7656e0` | **Total ops:** 82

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
| undefined4 * | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7656e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7656e8` | **CBRANCH** | `` | `(ram, 0x7656ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7656ea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x7656f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7656f3` | **CBRANCH** | `` | `(ram, 0x7656f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7656f5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x7656fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7656fd` | **CBRANCH** | `` | `(ram, 0x765709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7656ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x765704` | **BRANCH** | `` | `(ram, 0x765794, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x76570b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x765714` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x765716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46580000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x76571b` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x76571b` | **COPY** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76571d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x54580000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x765722` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x765722` | **COPY** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x765724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7ffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x765729` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x765729` | **COPY** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76572b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7fff0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x765730` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x765730` | **COPY** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x765732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x765737` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x765737` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x765739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x76573b` | **CBRANCH** | `` | `(ram, 0x765744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76573b` | **COPY** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x76573d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x765742` | **BRANCH** | `` | `(ram, 0x765792, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x765744` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x76574c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 34 | `0x76574c` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x76574c` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x1000008b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x76574e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x76574e` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x765750` | **CBRANCH** | `` | `(ram, 0x7657b8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39 | `0x765750` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x765754` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x765756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x765758` | **CBRANCH** | `` | `(ram, 0x7657c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x76575a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xfffe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x765760` | **CBRANCH** | `` | `(ram, 0x765799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x765762` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x765765` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x76576d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 48 | `0x76576d` | **CBRANCH** | `` | `(ram, 0x7657ab, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x765772` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x765772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 51 | `0x765772` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x765775` | **CBRANCH** | `` | `(ram, 0x7657ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x76577a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x76577c` | **CBRANCH** | `` | `(ram, 0x765783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x76577e` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x765781` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x765783` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x765785` | **CBRANCH** | `` | `(ram, 0x765790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x765787` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x765787` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 61 | `0x76578e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x765794` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x765794` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x765794` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x765796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x765796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x765796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x76579b` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x76579d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x7657a3` | **CBRANCH** | `` | `(ram, 0x7657b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7657a5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x7657a8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7657ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7657ab` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7657ae` | **BRANCH** | `` | `(ram, 0x7657b8, 1)` | Unconditional jump to target address |
| 76 | `0x7657ae` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7657b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x51, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x7657b3` | **CBRANCH** | `` | `(ram, 0x7657b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7657b3` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7657b5` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000003c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7657b5` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |