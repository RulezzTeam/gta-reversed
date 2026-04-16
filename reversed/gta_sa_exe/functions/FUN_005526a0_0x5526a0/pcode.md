# P-code Listing: `FUN_005526a0`

> **Function:** `FUN_005526a0` | **Entry:** `0x5526a0` | **Total ops:** 122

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
| float * | float | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5526a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5526ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5526ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5526b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5526b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5526b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5526b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5526bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5526bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5526bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5526c5` | **CBRANCH** | `` | `(ram, 0x55278e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5526d4` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 12 | `0x5526e3` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x5526e5` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000010, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x5526ef` | **BRANCH** | `` | `(ram, 0x5526ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5526f5` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x5526f9` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000074, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5526ff` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x1000006c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5526ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x552703` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x552707` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x552711` | **BRANCH** | `` | `(ram, 0x55274f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x55271b` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x55271d` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x552727` | **BRANCH** | `` | `(ram, 0x552737, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x55272d` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x552731` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x552737` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x10000054, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x552737` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x55273b` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x55273f` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x552749` | **BRANCH** | `` | `(ram, 0x55274f, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x55274f` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000018, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x55274f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a8, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55274f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55274f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000094, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x552753` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x552753` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000024, 4)` | Test whether floating-point value is NaN |
| 38 | `0x552753` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 39 | `0x552753` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 40 | `0x552753` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 41 | `0x552753` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 42 | `0x552753` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000100, 2), (const, 0x8, 4)` | Left bit shift |
| 43 | `0x552753` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x552753` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 45 | `0x552753` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 46 | `0x552753` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x552753` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 48 | `0x552753` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 49 | `0x552753` | **INT_ZEXT** | `(unique, 0x10000100, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x552753` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x552756` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000012f, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x552756` | **CAST** | `(unique, 0x1000012f, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x552758` | **INT_NOTEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x55275b` | **CBRANCH** | `` | `(ram, 0x55278e, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 55 | `0x55275b` | **BOOL_OR** | `(unique, 0x10000104, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000eb, 1)` | Boolean OR |
| | | | | | |
| 56 | `0x552761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 57 | `0x552761` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffff8, 4)` | Test whether floating-point value is NaN |
| 58 | `0x552761` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 59 | `0x552761` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 60 | `0x552761` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 61 | `0x552761` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 62 | `0x552761` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x552761` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 64 | `0x552761` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x552761` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 66 | `0x552761` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 67 | `0x552761` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x552761` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 69 | `0x552761` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 70 | `0x552763` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000131, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x552763` | **CAST** | `(unique, 0x10000131, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x552768` | **CBRANCH** | `` | `(ram, 0x55278e, 1), (unique, 0x10000107, 1)` | Conditional branch based on boolean condition |
| 73 | `0x552768` | **BOOL_NEGATE** | `(unique, 0x10000107, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 74 | `0x55276e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x55276e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 76 | `0x55276e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 77 | `0x55276e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 78 | `0x55276e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 79 | `0x55276e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 80 | `0x55276e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000102, 2), (const, 0x8, 4)` | Left bit shift |
| 81 | `0x55276e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x55276e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 83 | `0x55276e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 84 | `0x55276e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x55276e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 86 | `0x55276e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 87 | `0x55276e` | **INT_ZEXT** | `(unique, 0x10000102, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x55276e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x552771` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000133, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x552771` | **CAST** | `(unique, 0x10000133, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x552773` | **INT_NOTEQUAL** | `(unique, 0x100000f7, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x552776` | **CBRANCH** | `` | `(ram, 0x55278e, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x552776` | **BOOL_OR** | `(unique, 0x10000108, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000f7, 1)` | Boolean OR |
| | | | | | |
| 94 | `0x55277c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x55277c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffff4, 4)` | Test whether floating-point value is NaN |
| 96 | `0x55277c` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 97 | `0x55277c` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 98 | `0x55277c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 99 | `0x55277c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 100 | `0x55277c` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x55277c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 102 | `0x55277c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x55277c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 104 | `0x55277c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 105 | `0x55277c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x55277c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 107 | `0x55277c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 108 | `0x55277c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x55277f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x552784` | **CBRANCH** | `` | `(ram, 0x55278e, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 111 | `0x552784` | **BOOL_NEGATE** | `(unique, 0x1000010b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 112 | `0x552786` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x10000110, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x552786` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 114 | `0x552786` | **SUBPIECE** | `(unique, 0x10000110, 1)` | `(unique, 0x1000012d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x552786` | **INT_RIGHT** | `(unique, 0x1000012d, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x55278b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 117 | `0x55278e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x55278e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x55278e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x552793` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x552793` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |