# P-code Listing: `FUN_0042b270`

> **Function:** `FUN_0042b270` | **Entry:** `0x42b270` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00412970` | `0x412970` | — | [method.md](../FUN_00412970_0x412970/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b27a` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 1 | `0x42b27a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42b27a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x42b27a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x42b280` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x42b282` | **CBRANCH** | `` | `(ram, 0x42b28c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x42b284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42b286` | **CBRANCH** | `` | `(ram, 0x42b463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x42b29e` | **INT_MULT** | `(unique, 0x85200, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10624dd3, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x42b2a4` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0xfa, 4)` | Unsigned integer division |
| | | | | | |
| 10 | `0x42b2a7` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Unsigned integer division |
| | | | | | |
| 11 | `0x42b2aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x42b2ac` | **CBRANCH** | `` | `(ram, 0x42b463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x42b2b6` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x42b2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x42b2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x42b2b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x42b2bb` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x42b2bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x42b2be` | **CBRANCH** | `` | `(ram, 0x42b2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x42b2c0` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x42b2c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x42b2c3` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x42b2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x42b2c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x42b2c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x42b2c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x42b2c8` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x42b2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x42b2cb` | **CBRANCH** | `` | `(ram, 0x42b2d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x42b2cd` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x42b2cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42b2d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x42b2d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x42b2d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 35 | `0x42b2d2` | **FLOAT_SUB** | `(unique, 0x10000023, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x42b2d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x42b2d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x42b2d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x42b2d7` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x42b2d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x42b2da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x42b2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x42b2dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x42b2dd` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x42b2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x42b2e2` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000007f, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x42b2e6` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x42b2e8` | **FLOAT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x42b2ec` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000023, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x42b2ee` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000006f, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x42b2f0` | **FLOAT_SQRT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000047, 4)` | Floating-point square root |
| | | | | | |
| 52 | `0x42b2f8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004f, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x42b2fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x42b303` | **CBRANCH** | `` | `(ram, 0x42b463, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x42b309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x42b30b` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x42b30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42b30e` | **CBRANCH** | `` | `(ram, 0x42b313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x42b310` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x42b310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42b313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x42b313` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x42b315` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x42b315` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x42b315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42b318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x42b318` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 68 | `0x42b318` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x42b31b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 70 | `0x42b31e` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x42b31e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x42b31e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x42b321` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x42b321` | **FLOAT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 75 | `0x42b321` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x42b324` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x42b326` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x42b326` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x42b326` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 80 | `0x42b326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x42b335` | **CBRANCH** | `` | `(ram, 0x42b33a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x42b337` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 83 | `0x42b33a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x42b33a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x42b33c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 86 | `0x42b33f` | **CBRANCH** | `` | `(ram, 0x42b344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x42b341` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 88 | `0x42b344` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x42b345` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x42b34b` | **CALL** | `(unique, 0x100002ee, 10)` | `(ram, 0x412970, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 91 | `0x42b34b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x42b34b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42b34b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000f3, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42b34b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000df, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42b34b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000c3, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x42b34b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x42b350` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 98 | `0x42b350` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 99 | `0x42b359` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x42b35e` | **CBRANCH** | `` | `(ram, 0x42b463, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x42b36f` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x42b36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x42b36f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x42b372` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x42b375` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Unsigned integer division |
| | | | | | |
| 106 | `0x42b378` | **INT_AND** | `(unique, 0x1000026b, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x42b37b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x42b37d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x42b37f` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x42b385` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x42b388` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x42b388` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x42b38b` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x42b395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x42b395` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x42b398` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x42b3a2` | **CBRANCH** | `` | `(ram, 0x42b3a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x42b3a4` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x42b3a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x42b3a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x42b3a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x42b3a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 123 | `0x42b3a9` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000010f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x42b3af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x42b3af` | **FLOAT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000017b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 126 | `0x42b3af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x42b3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x42b3b6` | **FLOAT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x10000187, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x42b3b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x42b3bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x42b3bf` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x42b3c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x42b3c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x42b3cc` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x42b3d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x42b3d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x42b3d5` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x42b3df` | **CBRANCH** | `` | `(ram, 0x42b417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x42b3e5` | **FLOAT_NEG** | `(unique, 0x10000237, 4)` | `(unique, 0x1000021f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 140 | `0x42b3f3` | **FLOAT_NEG** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001ff, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 141 | `0x42b401` | **FLOAT_NEG** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000022b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 142 | `0x42b417` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x42b417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x42b417` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000023f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x42b41d` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000123, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x42b432` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001e3, 4), (unique, 0x10000193, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x42b44c` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000213, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x42b45b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x737c80, 8), (stack, 0x4, 4), (const, 0x13, 4), (u...` | Direct function call |
| 149 | `0x42b45b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x42b45b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42b45b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42b45b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x42b45b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x42b463` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x85200, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x42b463` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x42b463` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x42b469` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 158 | `0x42b469` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 159 | `0x42b469` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |