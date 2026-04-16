# P-code Listing: `FUN_00725040`

> **Function:** `FUN_00725040` | **Entry:** `0x725040` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00735c80` | `0x735c80` | — | [method.md](../FUN_00735c80_0x735c80/method.md) | No |
| `FUN_00735d50` | `0x735d50` | — | [method.md](../FUN_00735d50_0x735d50/method.md) | No |
| `FUN_00735d70` | `0x735d70` | — | [method.md](../FUN_00735d70_0x735d70/method.md) | No |
| `FUN_00723240` | `0x723240` | — | [method.md](../FUN_00723240_0x723240/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_007223d0` | `0x7223d0` | — | [method.md](../FUN_007223d0_0x7223d0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_007211f0` | `0x7211f0` | — | [method.md](../FUN_007211f0_0x7211f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725045` | **COPY** | `(ram, 0xc7c6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72504b` | **CALL** | `` | `(ram, 0x735c80, 8)` | Direct function call |
| 2 | `0x72504b` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72504b` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x725055` | **CALL** | `` | `(ram, 0x735d50, 8), (unique, 0x10000097, 4)` | Direct function call |
| 5 | `0x725055` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x725055` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x725055` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc80444, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x72505f` | **CALL** | `` | `(ram, 0x735d70, 8), (unique, 0x10000093, 4)` | Direct function call |
| 9 | `0x72505f` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72505f` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72505f` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc80434, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x725067` | **CALL** | `` | `(ram, 0x723240, 8)` | Direct function call |
| 13 | `0x725067` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x725067` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x72506c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7dd88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x725071` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x725071` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x725071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x725071` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x725071` | **MULTIEQUAL** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (ram, 0xc7c6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x725071` | **MULTIEQUAL** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (ram, 0xc7c704, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x725074` | **CBRANCH** | `` | `(ram, 0x7250c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x725076` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x725076` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4)` | Load value from memory address |
| 25 | `0x725076` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x725079` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x725084` | **CBRANCH** | `` | `(ram, 0x725095, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x725086` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c704, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x72508c` | **CBRANCH** | `` | `(ram, 0x725095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x72508e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x72508e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 32 | `0x72508e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 33 | `0x72508e` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x725093` | **CBRANCH** | `` | `(ram, 0x7250b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7250a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (register, 0x18, 4), (const, 0x400000...` | Direct function call |
| 36 | `0x7250a5` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7250a5` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7250a5` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x7250aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7250ac` | **CBRANCH** | `` | `(ram, 0x7250b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7250b1` | **CALL** | `` | `(ram, 0x7223d0, 8)` | Direct function call |
| 42 | `0x7250b1` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7250b1` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7250b6` | **MULTIEQUAL** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (ram, 0xc7c6d8, 4), (ram, 0xc7c6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7250b6` | **MULTIEQUAL** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (ram, 0xc7c704, 1), (ram, 0xc7c704, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7250bb` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7250bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7250bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x7250bc` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7250bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7250bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x7250bf` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7250c7` | **BRANCH** | `` | `(ram, 0x7250f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x7250c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7250c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4)` | Load value from memory address |
| 56 | `0x7250c9` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7250cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x7250ce` | **CBRANCH** | `` | `(ram, 0x7250f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7250d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7250d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7250d0` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7250d0` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7250d0` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7250d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7250d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x7250d3` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7250d3` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7250d3` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7250d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7250d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x7250d6` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7250d6` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x7250d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7250d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x7250d9` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7250d9` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7250dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7250dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (const, 0x101...` | Store value to memory address |
| 79 | `0x7250dc` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7250dc` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7250dc` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7250e2` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x7250e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7250e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7250e6` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 86 | `0x7250e6` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7250e6` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7250ec` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x7250ec` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7250ec` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7250f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7250f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000af, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x7250f4` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7250f4` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7250f4` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7250f7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7250f7` | **MULTIEQUAL** | `(ram, 0xc7c6d8, 4)` | `(register, 0x0, 4), (ram, 0xc7c6d8, 4), (ram, 0xc7c6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7250f7` | **MULTIEQUAL** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (ram, 0xc7c704, 1), (ram, 0xc7c704, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x725103` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000bb, 4), (const, 0xc7f188, 4)` | Signed integer less-than (<) |
| 100 | `0x725103` | **CBRANCH** | `` | `(ram, 0x725071, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x725103` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x72510c` | **CALL** | `` | `(ram, 0x7211f0, 8)` | Direct function call |
| 103 | `0x72510c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x72510c` | **INDIRECT** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72510c` | **COPY** | `(ram, 0xc7c6d8, 4)` | `(ram, 0xc7c6d8, 4)` | Direct copy/assignment of a value |
| 106 | `0x72510c` | **INDIRECT** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x72510c` | **COPY** | `(ram, 0xc7c704, 1)` | `(ram, 0xc7c704, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |