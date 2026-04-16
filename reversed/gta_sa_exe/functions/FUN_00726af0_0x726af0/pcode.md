# P-code Listing: `FUN_00726af0`

> **Function:** `FUN_00726af0` | **Entry:** `0x726af0` | **Total ops:** 195

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00723750` | `0x723750` | — | [method.md](../FUN_00723750_0x723750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726af6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x726af6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x726af6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x726af6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x726af6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x726af6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x726b02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x726b04` | **CBRANCH** | `` | `(ram, 0x726b2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x726b0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 9 | `0x726b0a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x726b0a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x726b0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x726b0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x726b0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x726b12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x726b14` | **CBRANCH** | `` | `(ram, 0x726bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x726b1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x726b1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x726b1e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x726b1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x726b1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x726b1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x726b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x726b28` | **CBRANCH** | `` | `(ram, 0x726bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x726b2e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x726b2e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x726b2e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x726b2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x726b2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x726b2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x726b3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x726b3b` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x726b3b` | **INT_MULT** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 33 | `0x726b3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000290, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x726b42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x726b46` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x726b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x726b4c` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x726b4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x726b52` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x726b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x726b58` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x726b5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x726b5e` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x726b60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x726b64` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x726b66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x726b6a` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x726b6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x726b70` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x726b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x726b76` | **CBRANCH** | `` | `(ram, 0x726b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x726b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x726b7c` | **CBRANCH** | `` | `(ram, 0x726bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x726b82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 55 | `0x726b82` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x726b82` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x726b8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x726b8c` | **CBRANCH** | `` | `(ram, 0x726b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x726b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 60 | `0x726b92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x726b92` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x726b9a` | **BRANCH** | `` | `(ram, 0x726ba6, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x726b9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 64 | `0x726b9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x726b9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x726ba6` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 67 | `0x726ba6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x726ba6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x726ba6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x726ba6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x726ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x726bab` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 73 | `0x726bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x726bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x726bae` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 76 | `0x726bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x726bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x726bb9` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x726bc9` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x726bcd` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000a7, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x726bd3` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x726bd7` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000af, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x726bd9` | **FLOAT_SQRT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bb, 4)` | Floating-point square root |
| | | | | | |
| 84 | `0x726bdb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c3, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x726be6` | **CBRANCH** | `` | `(ram, 0x726d33, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x726bec` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x726bec` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x726bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x726bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x726bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x726bf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x726bf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 93 | `0x726bf6` | **FLOAT_SUB** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x726c00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x726c00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x726c03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x726c03` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 98 | `0x726c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x726c0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x726c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x726c0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x726c0d` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x726c0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x726c14` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000103, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x726c1c` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000f7, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x726c20` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000107, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x726c26` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000eb, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x726c2a` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000010f, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x726c2c` | **FLOAT_SQRT** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011b, 4)` | Floating-point square root |
| | | | | | |
| 110 | `0x726c32` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 111 | `0x726c32` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x726c32` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x726c32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x726c32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x726c32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x726c37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 117 | `0x726c37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x726c37` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x726c37` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x726c37` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x726c37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x726c40` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 123 | `0x726c44` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x100001d7, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x726c4a` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x726c52` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x100000eb, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x726c58` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x726c5e` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x726c66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 129 | `0x726c66` | **FLOAT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x1000015f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x726c6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x726c6c` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000167, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x726c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x726c77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x726c77` | **FLOAT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x1000016f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 135 | `0x726c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x726c82` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000157, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x726c8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 138 | `0x726c8a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x726c8a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x726c8a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001c7, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x726c8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001ab, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x726c8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001df, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x726c8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000016f, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x726c93` | **INT2FLOAT** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 145 | `0x726c97` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000244, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x726c9d` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x726ca3` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x726ca9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000234, 4), (unique, 0x1000018b, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x726cb2` | **CBRANCH** | `` | `(ram, 0x726cd5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x726cb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 151 | `0x726cb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x726cb4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x726cb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x726cb4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x726cb4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x726cb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x726cbd` | **INT2FLOAT** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 158 | `0x726cc1` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000288, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x726cc7` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x726ccd` | **FLOAT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x726cd3` | **BRANCH** | `` | `(ram, 0x726cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x726cd9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x726cd9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x726cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x726cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x726cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x726cd9` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x726cdf` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x100000eb, 4), (unique, 0x10000258, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x726cef` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000258, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x726cf1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x726cf6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x726d03` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000258, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x726d09` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000025c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x726d17` | **FLOAT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000260, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 175 | `0x726d23` | **FLOAT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x726d2b` | **CALL** | `` | `(ram, 0x723750, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 177 | `0x726d2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x726d2b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x726d2b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x726d2b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x726d2b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x726d2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000260, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x726d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000264, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x726d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000270, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x726d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000207, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x726d2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000213, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x726d33` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 188 | `0x726d33` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x726d37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x726d37` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 191 | `0x726d37` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 192 | `0x726d37` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 193 | `0x726d37` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 194 | `0x726d37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |