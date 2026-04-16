# P-code Listing: `FUN_005428c0`

> **Function:** `FUN_005428c0` | **Entry:** `0x5428c0` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5428d0` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 1 | `0x5428d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5428d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5428d8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 4 | `0x5428db` | **CBRANCH** | `` | `(ram, 0x5429a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5428ea` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x21, 4)` | Integer addition |
| 6 | `0x5428ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5428ea` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 8 | `0x5428ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5428ef` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 10 | `0x5428ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5428f5` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 12 | `0x5428f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 13 | `0x5428f5` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5428f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5428fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x5428fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5428ff` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 18 | `0x5428ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 19 | `0x5428ff` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5428ff` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5428ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x542906` | **CBRANCH** | `` | `(ram, 0x54290e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x542909` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 24 | `0x542909` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x54290e` | **MULTIEQUAL** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (ram, 0x8cd778, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x542911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 27 | `0x542911` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x542913` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 29 | `0x542913` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x54291e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x542920` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 32 | `0x542920` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x542926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x542926` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x542928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x542928` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x54292b` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 38 | `0x54292b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x54292b` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x54292b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x54292e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x54292e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x542931` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 44 | `0x542931` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x542931` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x542931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x542934` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x542934` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(stack, 0x10, 4), (unique, 0x100000b7, 4)` | Floating-point multiplication |
| 49 | `0x542934` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x542934` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x542937` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 52 | `0x542937` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x542949` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x542949` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 55 | `0x542949` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x542949` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x542958` | **LOAD** | `(unique, 0x100000c3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x542958` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x542958` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x542958` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x54295b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x54295b` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x54295d` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 64 | `0x54295d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x54295d` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x54295d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x54296a` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 68 | `0x54296a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x54296a` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54296a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x54296d` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 72 | `0x54296d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x54296d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x542970` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 75 | `0x542973` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x542976` | **CBRANCH** | `` | `(ram, 0x542989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x542978` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x23, 4)` | Integer addition |
| 78 | `0x542978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x542978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 80 | `0x542978` | **CAST** | `(unique, 0x100000d3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 81 | `0x542978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x54297b` | **CBRANCH** | `` | `(ram, 0x542989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x54297d` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 84 | `0x54297d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x54297d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 86 | `0x54297d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 87 | `0x54297d` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x54297d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x542987` | **BRANCH** | `` | `(ram, 0x5429a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x542989` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 91 | `0x542989` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x542989` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x54298c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 94 | `0x54298f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x542992` | **CBRANCH** | `` | `(ram, 0x5429a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x542994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000df, 4)` | Load value from memory address |
| 97 | `0x542994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 98 | `0x542994` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x542994` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x542997` | **CBRANCH** | `` | `(ram, 0x5429a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x542999` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 102 | `0x542999` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x542999` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 104 | `0x542999` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 105 | `0x542999` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x542999` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5429a4` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x5429a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5429a4` | **MULTIEQUAL** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (ram, 0x8cd778, 2), (ram, 0x8cd778, 2...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5429a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5429a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 112 | `0x5429a9` | **CBRANCH** | `` | `(ram, 0x5429db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5429ab` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 114 | `0x5429ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5429ab` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5429ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5429af` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd778, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x5429b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x5429b8` | **CBRANCH** | `` | `(ram, 0x5429db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5429ba` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 121 | `0x5429ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5429ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5429bd` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 124 | `0x5429c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x5429c3` | **CBRANCH** | `` | `(ram, 0x5429db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5429c5` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 127 | `0x5429c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x5429c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 129 | `0x5429c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5429cf` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 131 | `0x5429d1` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 132 | `0x5429d3` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x32, 1)` | Integer addition |
| | | | | | |
| 133 | `0x5429d5` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 134 | `0x5429d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 135 | `0x5429d5` | **INDIRECT** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5429d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5429db` | **MULTIEQUAL** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2), (ram, 0x8cd778, 2), (ram, 0x8cd778, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5429e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x5429e1` | **COPY** | `(ram, 0x8cd778, 2)` | `(ram, 0x8cd778, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |