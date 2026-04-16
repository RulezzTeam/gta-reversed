# P-code Listing: `FUN_005d8590`

> **Function:** `FUN_005d8590` | **Entry:** `0x5d8590` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8590` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x5d8590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d8590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d8596` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5d8599` | **CBRANCH** | `` | `(ram, 0x5d85a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d859b` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x5d859b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5d859b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d859f` | **BRANCH** | `` | `(ram, 0x5d85a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x5d85a1` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x5d85a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5d85a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d85a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (stack, 0xffffffffffffffb4, 4)` | Direct function call |
| 13 | `0x5d85a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d85a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5d85aa` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x5d85aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5d85aa` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5d85aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d85b4` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| 20 | `0x5d85b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d85b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x5d85b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5d85b8` | **INT2FLOAT** | `(unique, 0x10000047, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x5d85c0` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000047, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5d85c6` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x5d85c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5d85c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x5d85cb` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 29 | `0x5d85cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5d85cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5d85d1` | **FLOAT_MULT** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x5d85e0` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(ram, 0xc97b24, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x5d85e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5d85e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5d85ec` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 36 | `0x5d85f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x5d85f5` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 38 | `0x5d85f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5d85f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 40 | `0x5d85f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5d85f9` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x1000005d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5d8607` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5d8611` | **CBRANCH** | `` | `(ram, 0x5d87ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5d861e` | **FLOAT_DIV** | `(unique, 0x10000065, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000055, 4)` | Floating-point division |
| | | | | | |
| 45 | `0x5d8622` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 46 | `0x5d8622` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 47 | `0x5d8622` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5d8622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5d862e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x5d862e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x5d8639` | **FLOAT_DIV** | `(unique, 0x10000079, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000003f, 4)` | Floating-point division |
| | | | | | |
| 52 | `0x5d864b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x5d864b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5d8650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x5d8650` | **INT_AND** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x5d8656` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000279, 4)` | P-code operation |
| 57 | `0x5d8656` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5d865a` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x100000e5, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x5d865e` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x5d8662` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x5d8666` | **FLOAT_ABS** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4)` | Floating-point absolute value |
| | | | | | |
| 62 | `0x5d8668` | **CBRANCH** | `` | `(ram, 0x5d8670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5d866a` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000099, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x5d8670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x5d8670` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d8670` | **INT_AND** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x5d8673` | **INT2FLOAT** | `(unique, 0x100000d9, 4)` | `(unique, 0x1000027d, 4)` | P-code operation |
| 68 | `0x5d8673` | **CAST** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5d8677` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000d9, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x5d867b` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d1, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x5d867f` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x10000065, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x5d8683` | **FLOAT_ABS** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c1, 4)` | Floating-point absolute value |
| | | | | | |
| 73 | `0x5d8685` | **CBRANCH** | `` | `(ram, 0x5d868d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5d8687` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000bd, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x5d868d` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000b1, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| 76 | `0x5d868d` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x5d86a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 78 | `0x5d86a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5d86b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x5d86b2` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d86b2` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d86b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5d86b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x5d86b7` | **INT_AND** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x5d86bd` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000281, 4)` | P-code operation |
| 86 | `0x5d86bd` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5d86c1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000003f, 4)` | P-code operation |
| 88 | `0x5d86c1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x5d86c5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x5d86c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000079, 4)` | P-code operation |
| 91 | `0x5d86c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x5d86cb` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 93 | `0x5d86cd` | **CBRANCH** | `` | `(ram, 0x5d86d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5d86cf` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 95 | `0x5d86cf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x5d86d5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000285, 4)` | P-code operation |
| 97 | `0x5d86d5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5d86d5` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5d86d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x5d86d9` | **INT_AND** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x5d86dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000055, 4)` | P-code operation |
| 102 | `0x5d86dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x5d86e1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x5d86e3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000065, 4)` | P-code operation |
| 105 | `0x5d86e3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x5d86e7` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 107 | `0x5d86e9` | **CBRANCH** | `` | `(ram, 0x5d86f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5d86eb` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 109 | `0x5d86eb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x5d86f1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| 111 | `0x5d86f1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x5d86fb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 113 | `0x5d8701` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 114 | `0x5d8705` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x5d8707` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 116 | `0x5d870b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 117 | `0x5d870f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x5d8711` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 119 | `0x5d871d` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x5d8725` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x5d8729` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000101, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x5d8733` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 123 | `0x5d8736` | **CBRANCH** | `` | `(ram, 0x5d87b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5d8738` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 125 | `0x5d8738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5d873b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x5d873d` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x5d873d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5d873d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5d8740` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 131 | `0x5d8740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x5d8740` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5d8753` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 134 | `0x5d8753` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5d875c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 136 | `0x5d875c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x5d8765` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x5d876d` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x5d8771` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000135, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x5d8777` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x5d877b` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000155, 4), (unique, 0x1000013d, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x5d877d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000149, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 143 | `0x5d8788` | **CBRANCH** | `` | `(ram, 0x5d87b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5d878e` | **FLOAT_SUB** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ad, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x5d8792` | **FLOAT_ABS** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4)` | Floating-point absolute value |
| | | | | | |
| 146 | `0x5d8794` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000179, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x5d8798` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x5d87a7` | **CBRANCH** | `` | `(ram, 0x5d87da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5d87a9` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x1000017d, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x5d87af` | **BRANCH** | `` | `(ram, 0x5d87d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x5d87b1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x5d87b5` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ad, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x5d87b9` | **FLOAT_ABS** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001a5, 4)` | Floating-point absolute value |
| | | | | | |
| 154 | `0x5d87bb` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x100001a1, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x5d87bf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000195, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 156 | `0x5d87ce` | **CBRANCH** | `` | `(ram, 0x5d87da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5d87d0` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000195, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x5d87da` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5d87da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000195, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5d87de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| 161 | `0x5d87de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5d87e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x5d87e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5d87e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5d87e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 166 | `0x5d87e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5d87e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5d87ea` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 169 | `0x5d87ea` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5d87ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5d87ea` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5d87ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x5d87f0` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 174 | `0x5d87f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x5d87f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5d87f3` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 177 | `0x5d87f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5d87f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5d8802` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 180 | `0x5d880b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cd, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x5d8816` | **CBRANCH** | `` | `(ram, 0x5d8822, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5d881a` | **COPY** | `(unique, 0x100001f5, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5d8820` | **BRANCH** | `` | `(ram, 0x5d8837, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x5d882a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 185 | `0x5d882d` | **CBRANCH** | `` | `(ram, 0x5d8837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5d8831` | **COPY** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5d8837` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x5d883b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 189 | `0x5d8846` | **CBRANCH** | `` | `(ram, 0x5d884e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x5d8848` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001d1, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x5d884e` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x5d8856` | **FLOAT_NEG** | `(unique, 0x10000215, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 193 | `0x5d8858` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000215, 4)` | Store value to memory address |
| 194 | `0x5d8858` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5d885a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 196 | `0x5d885a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d885a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x5d885d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x5d8862` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 200 | `0x5d8862` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |