# P-code Listing: `FUN_0042d4f0`

> **Function:** `FUN_0042d4f0` | **Entry:** `0x42d4f0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_00412a80` | `0x412a80` | — | [method.md](../FUN_00412a80_0x412a80/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_00426220` | `0x426220` | — | [method.md](../FUN_00426220_0x426220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42d4f8` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x42d4f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42d4fa` | **INT_NOTEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x42d4fc` | **CBRANCH** | `` | `(ram, 0x42d66a, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000120, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000124, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000128, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x1000012c, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000012c, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x1000012e, 2)` | `(ram, 0x8cd584, 2), (unique, 0x1000012e, 2), (ram, 0x8cd5...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x10000130, 2)` | `(ram, 0x8cd580, 2), (unique, 0x10000130, 2), (ram, 0x8cd5...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x42d4fc` | **MULTIEQUAL** | `(unique, 0x10000132, 2)` | `(ram, 0x8cd57c, 2), (unique, 0x10000132, 2), (ram, 0x8cd5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x42d510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011b, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x42d519` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 14 | `0x42d519` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x42d519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000012c, 2)` | Integer inequality comparison (!=) |
| 16 | `0x42d519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x42d51d` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x42d51d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x42d51d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42d520` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x42d526` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 22 | `0x42d526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 23 | `0x42d526` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(unique, 0x10000132, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x42d526` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(unique, 0x10000130, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x42d526` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(unique, 0x1000012e, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x42d526` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x42d526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42d52a` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 29 | `0x42d52a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x42d52a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x42d52a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42d52e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd57c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x42d535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x42d537` | **CBRANCH** | `` | `(ram, 0x42d553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x42d539` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd580, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x42d540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x42d542` | **CBRANCH** | `` | `(ram, 0x42d553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x42d544` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd584, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x42d54b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x42d54d` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x42d553` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x42d55a` | **CALL** | `` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 43 | `0x42d55a` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x42d55a` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x42d55a` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x42d55a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x42d55a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000128, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x42d55a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000124, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x42d55a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000120, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x42d569` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 51 | `0x42d56c` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x42d576` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x42d57f` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x42d58f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x42d592` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x42d59c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x42d5a5` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x42d5ab` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x42d5ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x42d5ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42d5ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x42d5b0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 63 | `0x42d5b3` | **CBRANCH** | `` | `(ram, 0x42d5b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x42d5b5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 65 | `0x42d5b8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x42d5bc` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x42d5bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x42d5bc` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x42d5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x42d5bf` | **FLOAT_ABS** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4)` | Floating-point absolute value |
| | | | | | |
| 71 | `0x42d5c1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 72 | `0x42d5cc` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x42d5d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x42d5d4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 75 | `0x42d5d7` | **CBRANCH** | `` | `(ram, 0x42d66f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x42d5dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 77 | `0x42d5e0` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x42d5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x42d5e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x42d5e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x42d5e7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x42d5e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x42d5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x42d5ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x42d5f2` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x42d5f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x42d5f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x42d5f5` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x42d5f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x42d5f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x42d5fc` | **CALL** | `(unique, 0x10000164, 10)` | `(ram, 0x412a80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 92 | `0x42d5fc` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42d5fc` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42d5fc` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42d5fc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x42d5fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x42d5fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x42d5fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42d5fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000164, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x42d601` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 101 | `0x42d605` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x42d605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x42d605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x42d60b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x42d60d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 106 | `0x42d610` | **CBRANCH** | `` | `(ram, 0x42d615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x42d612` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x42d615` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x42d615` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x42d61c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 111 | `0x42d61c` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x42d61c` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42d61c` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42d61c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42d61c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42d61c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42d61c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x42d625` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x42d625` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x42d625` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 121 | `0x42d625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42d628` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x42d628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x42d628` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 125 | `0x42d628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x42d62b` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000a6, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x42d62f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000aa, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x42d63a` | **CBRANCH** | `` | `(ram, 0x42d63e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x42d63c` | **FLOAT_NEG** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000aa, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 130 | `0x42d63e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ae, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 131 | `0x42d63e` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x42d649` | **CBRANCH** | `` | `(ram, 0x42d65f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x42d657` | **CALL** | `` | `(ram, 0x426220, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 134 | `0x42d657` | **INDIRECT** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x42d657` | **INDIRECT** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x42d657` | **INDIRECT** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x42d657` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x42d657` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x42d657` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x42d657` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x42d66a` | **COPY** | `(ram, 0x8cd57c, 2)` | `(unique, 0x10000132, 2)` | Direct copy/assignment of a value |
| 142 | `0x42d66a` | **COPY** | `(ram, 0x8cd580, 2)` | `(unique, 0x10000130, 2)` | Direct copy/assignment of a value |
| 143 | `0x42d66a` | **COPY** | `(ram, 0x8cd584, 2)` | `(unique, 0x1000012e, 2)` | Direct copy/assignment of a value |
| 144 | `0x42d66a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x42d66e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x42d66e` | **COPY** | `(ram, 0x8cd57c, 2)` | `(ram, 0x8cd57c, 2)` | Direct copy/assignment of a value |
| 147 | `0x42d66e` | **COPY** | `(ram, 0x8cd580, 2)` | `(ram, 0x8cd580, 2)` | Direct copy/assignment of a value |
| 148 | `0x42d66e` | **COPY** | `(ram, 0x8cd584, 2)` | `(ram, 0x8cd584, 2)` | Direct copy/assignment of a value |
| 149 | `0x42d66e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x42d66f` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 151 | `0x42d66f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x42d672` | **BRANCH** | `` | `(ram, 0x42d5e3, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |