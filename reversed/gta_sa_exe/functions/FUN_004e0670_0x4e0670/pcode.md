# P-code Listing: `FUN_004e0670`

> **Function:** `FUN_004e0670` | **Entry:** `0x4e0670` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e0220` | `0x4e0220` | — | [method.md](../FUN_004e0220_0x4e0220/method.md) | No |
| `FUN_004e01b0` | `0x4e01b0` | — | [method.md](../FUN_004e01b0_0x4e01b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| short | short | — |
| int * | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0673` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000100, 4)` | Load value from memory address |
| 1 | `0x4e0673` | **INT_ZEXT** | `(unique, 0x10000104, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e0673` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4e0673` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 4 | `0x4e0673` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e0676` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4e0678` | **CBRANCH** | `` | `(ram, 0x4e0793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e067e` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0xe, 4)` | Integer addition |
| 8 | `0x4e067e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4e067e` | **INT_SEXT** | `(unique, 0x10000110, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4e067e` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x4e067e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 12 | `0x4e067e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e0688` | **INT_AND** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x4e068e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x4e068e` | **CBRANCH** | `` | `(ram, 0x4e0790, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e068e` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 17 | `0x4e068e` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e0698` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 19 | `0x4e0698` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x4e069b` | **CBRANCH** | `` | `(ram, 0x4e0790, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e06a1` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4e06a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e06a1` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x4e06a5` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x4e06a5` | **CBRANCH** | `` | `(ram, 0x4e0790, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4e06ad` | **CALL** | `(unique, 0x1000011c, 4)` | `(ram, 0x4e0220, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 27 | `0x4e06ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e06b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x4e06b2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x4e06b4` | **CBRANCH** | `` | `(ram, 0x4e0790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e06ba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4e06bc` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x3e, 4)` | Integer addition |
| 33 | `0x4e06bc` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x4e06bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e06c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4e06c0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4e06c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4e06c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4e06c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4e06c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4e06c6` | **CBRANCH** | `` | `(ram, 0x4e06d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4e06c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x4e06c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4e06cb` | **CBRANCH** | `` | `(ram, 0x4e0790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4e06d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x4e06d2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4e06d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 48 | `0x4e06d8` | **CBRANCH** | `` | `(ram, 0x4e06c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4e06dd` | **CALL** | `(unique, 0x10000128, 4)` | `(ram, 0x4e01b0, 8), (stack, 0x4, 4)` | Direct function call |
| 50 | `0x4e06dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e06e2` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x4e06e2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4e06e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e06e2` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x4e06ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4), (register, 0x...` | Store value to memory address |
| 56 | `0x4e06ec` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x4e06ec` | **INT_MULT** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x4e06ec` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0xf, 4)` | Integer addition |
| 59 | `0x4e06ec` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000074, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4e06ec` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4e06f1` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x4e06f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4e06f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4e06f1` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x4e06f8` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x4e06fb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x3e, 4)` | Integer addition |
| 67 | `0x4e06fb` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x10000130, 4)` | Integer addition |
| 68 | `0x4e06fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 2)` | Store value to memory address |
| 69 | `0x4e06fb` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x4e06fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e0700` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x4e0700` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4e0700` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4e0700` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x4e0707` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 76 | `0x4e070d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (const, 0xfff...` | Store value to memory address |
| 77 | `0x4e070d` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 78 | `0x4e070d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000084, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4e070d` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4e0713` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x4e0713` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4e0713` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4e0713` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x4e071a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x4e071c` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x4e071f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x4e0725` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 88 | `0x4e072a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 89 | `0x4e072a` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 90 | `0x4e072a` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x9, 4)` | Integer addition |
| 91 | `0x4e072a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000094, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4e072e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x4e0730` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x4e0730` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4e0730` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4e0730` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 97 | `0x4e0737` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x4e073a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x42, 4)` | Integer addition |
| 99 | `0x4e073a` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (unique, 0x1000013c, 4)` | Integer addition |
| 100 | `0x4e073a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 101 | `0x4e073a` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 102 | `0x4e073a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4e073e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4e073e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 105 | `0x4e073e` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4e0741` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x4e0741` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4e0741` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4e0741` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 110 | `0x4e074b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x4e074b` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 112 | `0x4e074b` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0xa, 4)` | Integer addition |
| 113 | `0x4e074b` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000a8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x4e074f` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x4e074f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x4e074f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4e074f` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 118 | `0x4e0756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4e0756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 120 | `0x4e0756` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4e075c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 122 | `0x4e075c` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 123 | `0x4e075c` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0xb, 4)` | Integer addition |
| 124 | `0x4e075c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000b8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4e0760` | **LOAD** | `(unique, 0x100000f8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x4e0760` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4e0760` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4e0760` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x4e076a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 130 | `0x4e076a` | **INT_MULT** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 131 | `0x4e076a` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0xe, 4)` | Integer addition |
| 132 | `0x4e076a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x4e0772` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x4e0772` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x4e0772` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4e0772` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 137 | `0x4e0779` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (const, 0x666, 4)` | Integer addition |
| 138 | `0x4e0779` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x4e0779` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 140 | `0x4e0779` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 141 | `0x4e0779` | **CAST** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 142 | `0x4e0779` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4e0780` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x4e0787` | **INT_SDIV** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer division |
| 145 | `0x4e0787` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer remainder / modulo |
| 146 | `0x4e0787` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4e0789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000158, 4), (register, 0x...` | Store value to memory address |
| 148 | `0x4e0789` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 149 | `0x4e0789` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4e0789` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4e0793` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4e0793` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4e0794` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 154 | `0x4e0794` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |