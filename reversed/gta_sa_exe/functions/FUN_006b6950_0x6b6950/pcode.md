# P-code Listing: `FUN_006b6950`

> **Function:** `FUN_006b6950` | **Entry:** `0x6b6950` | **Total ops:** 485

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char[4] | char[4 | — |
| char | char | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b695e` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6b695e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6b695e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6b695e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6b6962` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 5 | `0x6b6962` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6b6962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b6965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x6b6965` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b6965` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000333, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6b696c` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x6b696c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6b696c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6b696f` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x6b696f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6b6973` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6b6975` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x6b6975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6b6975` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x6b6975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6b6978` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6b697d` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 22 | `0x6b697d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6b697d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6b6980` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6b6985` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x6b6985` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6b6985` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x6b6985` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6b6988` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6b698d` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6b6992` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6b6997` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000036, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x6b699d` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 34 | `0x6b699d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6b699d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6b69a0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6b69a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x6b69a2` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6b69a4` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x6b69a6` | **FLOAT_ABS** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004a, 4)` | Floating-point absolute value |
| | | | | | |
| 41 | `0x6b69ac` | **BRANCH** | `` | `(ram, 0x6b69b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x6b69b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 43 | `0x6b69b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6b69b2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6b69b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6b69b2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6b69b2` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000052, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6b69b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6b69b5` | **CBRANCH** | `` | `(ram, 0x6b69c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6b69b7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6b69bc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6b69c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 60 | `0x6b69c1` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| 61 | `0x6b69c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 62 | `0x6b69c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6b69c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6b69c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6b69c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x6b69ca` | **CBRANCH** | `` | `(ram, 0x6b69eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6b69d2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 68 | `0x6b69d2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 69 | `0x6b69d2` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 70 | `0x6b69d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x3f80000...` | Store value to memory address |
| 71 | `0x6b69d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b69d2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b69d2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6b69df` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 75 | `0x6b69df` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 76 | `0x6b69df` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 77 | `0x6b69df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x3f80000...` | Store value to memory address |
| 78 | `0x6b69df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6b69df` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6b69df` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6b69e6` | **BRANCH** | `` | `(ram, 0x6b6c25, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x6b69eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6b69ed` | **CBRANCH** | `` | `(ram, 0x6b6a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6b69f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 85 | `0x6b69f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b69f3` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6b69f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b69f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b69f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x6b69f8` | **INT_AND** | `(unique, 0x100003a2, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 96 | `0x6b69f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6b6a15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 98 | `0x6b6a15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b6a15` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b6a15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6b6a15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b6a15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6b6a1a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x6b6a1d` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 110 | `0x6b6a1d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6b6a28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 112 | `0x6b6a28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b6a28` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6b6a28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6b6a28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6b6a28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x6b6a30` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 123 | `0x6b6a30` | **CBRANCH** | `` | `(ram, 0x6b6c25, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x6b6a36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 125 | `0x6b6a36` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x6b6a36` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 127 | `0x6b6a36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 128 | `0x6b6a36` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6b6a3d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 130 | `0x6b6a3d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x6b6a3d` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 132 | `0x6b6a3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 133 | `0x6b6a3d` | **FLOAT_SUB** | `(unique, 0x10000098, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x6b6a3d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6b6a44` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 136 | `0x6b6a44` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x6b6a44` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 138 | `0x6b6a44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x6b6a44` | **FLOAT_DIV** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0xa900, 4)` | Floating-point division |
| 140 | `0x6b6a44` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6b6a4b` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x6b6a53` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 143 | `0x6b6a53` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x6b6a53` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 145 | `0x6b6a53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 146 | `0x6b6a53` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 147 | `0x6b6a53` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6b6a5a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000d4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 149 | `0x6b6a65` | **CBRANCH** | `` | `(ram, 0x6b6a6f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6b6a69` | **COPY** | `(unique, 0x100000dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6b6a6f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 152 | `0x6b6a6f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 153 | `0x6b6a6f` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 154 | `0x6b6a6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 155 | `0x6b6a6f` | **MULTIEQUAL** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6b6a6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b6a6f` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6b6a6f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6b6a76` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 160 | `0x6b6a76` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x6b6a76` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 162 | `0x6b6a76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 163 | `0x6b6a76` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 164 | `0x6b6a76` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6b6a7d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000bc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x6b6a88` | **CBRANCH** | `` | `(ram, 0x6b6a92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x6b6a8c` | **COPY** | `(unique, 0x100000c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x6b6a92` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 169 | `0x6b6a92` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 170 | `0x6b6a92` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 171 | `0x6b6a92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 172 | `0x6b6a92` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6b6a92` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b6a92` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b6a92` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6b6a99` | **BRANCH** | `` | `(ram, 0x6b6c25, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x6b6a9e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 178 | `0x6b6a9e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 179 | `0x6b6a9e` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 180 | `0x6b6a9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 181 | `0x6b6a9e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6b6aa5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x6b6ab0` | **CBRANCH** | `` | `(ram, 0x6b6ac1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6b6ab4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x6b6ab7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x683, 4)` | Integer addition |
| 186 | `0x6b6ab7` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 187 | `0x6b6ab7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 188 | `0x6b6ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 189 | `0x6b6ab7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6b6abf` | **CBRANCH** | `` | `(ram, 0x6b6aec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6b6ac1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 192 | `0x6b6ac1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x6b6ac1` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 194 | `0x6b6ac1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 195 | `0x6b6ac1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6b6ac8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 197 | `0x6b6ad3` | **CBRANCH** | `` | `(ram, 0x6b6c2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6b6adb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 199 | `0x6b6ade` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x683, 4)` | Integer addition |
| 200 | `0x6b6ade` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 201 | `0x6b6ade` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 202 | `0x6b6ade` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 203 | `0x6b6ade` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6b6ae6` | **CBRANCH** | `` | `(ram, 0x6b6c2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6b6aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x6b6aee` | **CBRANCH** | `` | `(ram, 0x6b6af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x6b6af0` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Integer addition |
| 208 | `0x6b6af0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6b6af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6b6af3` | **BRANCH** | `` | `(ram, 0x6b6af8, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x6b6af5` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Integer addition |
| 212 | `0x6b6af5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6b6af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6b6af8` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6b6af8` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x6b6afe` | **FLOAT_DIV** | `(unique, 0x10000122, 4)` | `(const, 0x3fc00000, 4), (unique, 0x1000011e, 4)` | Floating-point division |
| | | | | | |
| 217 | `0x6b6b10` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 218 | `0x6b6b13` | **CBRANCH** | `` | `(ram, 0x6b6b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6b6b19` | **FLOAT_DIV** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| | | | | | |
| 220 | `0x6b6b1f` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6b6b21` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x6b6b2a` | **FLOAT_DIV** | `(unique, 0x1000014e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000012e, 4)` | Floating-point division |
| | | | | | |
| 223 | `0x6b6b36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 224 | `0x6b6b36` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 225 | `0x6b6b36` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 226 | `0x6b6b36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 227 | `0x6b6b36` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000014e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 228 | `0x6b6b36` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6b6b41` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000176, 4)` | P-code operation |
| | | | | | |
| 230 | `0x6b6b44` | **CALL** | `(unique, 0x100003e2, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 231 | `0x6b6b44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6b6b44` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000176, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6b6b44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6b6b44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000014e, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6b6b44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6b6b44` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6b6b49` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 243 | `0x6b6b49` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x6b6b4d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 245 | `0x6b6b57` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x758, 4)` | Integer addition |
| 246 | `0x6b6b57` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 247 | `0x6b6b57` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 248 | `0x6b6b57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 249 | `0x6b6b57` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 250 | `0x6b6b57` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6b6b5e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 252 | `0x6b6b5e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 253 | `0x6b6b5e` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 254 | `0x6b6b5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 255 | `0x6b6b5e` | **FLOAT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 256 | `0x6b6b5e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6b6b65` | **FLOAT_MULT** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x6b6b6d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000029f, 4)` | P-code operation |
| | | | | | |
| 259 | `0x6b6b70` | **CALL** | `(unique, 0x100003f4, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 260 | `0x6b6b70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b6b70` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b6b70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b6b70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000029f, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6b6b70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6b6b70` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6b6b75` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 272 | `0x6b6b75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x6b6b79` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x758, 4)` | Integer addition |
| 274 | `0x6b6b79` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 275 | `0x6b6b79` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 276 | `0x6b6b79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 277 | `0x6b6b79` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x6b6b8b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 279 | `0x6b6b8e` | **CBRANCH** | `` | `(ram, 0x6b6b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6b6b90` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 281 | `0x6b6b90` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 282 | `0x6b6b99` | **CBRANCH** | `` | `(ram, 0x6b6bbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x6b6b9b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x758, 4)` | Integer addition |
| 284 | `0x6b6b9b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 285 | `0x6b6b9b` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 286 | `0x6b6b9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 287 | `0x6b6b9b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6b6ba2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 289 | `0x6b6bad` | **CBRANCH** | `` | `(ram, 0x6b6c23, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6b6baf` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 291 | `0x6b6bb5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 292 | `0x6b6bb8` | **CBRANCH** | `` | `(ram, 0x6b6c25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6b6bbe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 294 | `0x6b6bbe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x6b6bbe` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 296 | `0x6b6bbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 297 | `0x6b6bbe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6b6bc5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 299 | `0x6b6bc5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 300 | `0x6b6bc5` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 301 | `0x6b6bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 302 | `0x6b6bc5` | **FLOAT_SUB** | `(unique, 0x100001a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 303 | `0x6b6bc5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6b6bcc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 305 | `0x6b6bcc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x6b6bcc` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 307 | `0x6b6bcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 308 | `0x6b6bcc` | **FLOAT_DIV** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (unique, 0xa900, 4)` | Floating-point division |
| 309 | `0x6b6bcc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x6b6bd3` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x6b6bd9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 312 | `0x6b6bd9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 313 | `0x6b6bd9` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 314 | `0x6b6bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 315 | `0x6b6bd9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6b6be0` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (unique, 0x100001aa, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x6b6bea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b2, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 318 | `0x6b6bed` | **CBRANCH** | `` | `(ram, 0x6b6bf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x6b6bf1` | **COPY** | `(unique, 0x100001de, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x6b6bf7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 321 | `0x6b6bf7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 322 | `0x6b6bf7` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 323 | `0x6b6bf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 324 | `0x6b6bf7` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6b6bf7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6b6bf7` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6b6bf7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6b6bfe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 329 | `0x6b6bfe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x6b6bfe` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 331 | `0x6b6bfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 332 | `0x6b6bfe` | **FLOAT_SUB** | `(unique, 0x100001c6, 4)` | `(unique, 0xa900, 4), (unique, 0x100001aa, 4)` | Floating-point subtraction |
| 333 | `0x6b6bfe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6b6c0d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c6, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 335 | `0x6b6c10` | **CBRANCH** | `` | `(ram, 0x6b6c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x6b6c14` | **COPY** | `(unique, 0x100001ce, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6b6c1a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 338 | `0x6b6c1a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 339 | `0x6b6c1a` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 340 | `0x6b6c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 341 | `0x6b6c1a` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6b6c1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6b6c1a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6b6c1a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6b6c21` | **BRANCH** | `` | `(ram, 0x6b6c25, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x6b6c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 347 | `0x6b6c25` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6b6c25` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6b6c25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6b6c25` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6b6c25` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6b6c25` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6b6c25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6b6c25` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x6b6c25` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000343, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x6b6c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x6b6c2a` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b6c2a` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b6c2a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b6c2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b6c2a` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x6b6c2a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000353, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x6b6c2f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 371 | `0x6b6c2f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6b6c2f` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6b6c2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x6b6c33` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 382 | `0x6b6c33` | **CBRANCH** | `` | `(ram, 0x6b69ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6b6c39` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x6b6c3b` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x4, 4), (const, 0x710, 4)` | Integer addition |
| 385 | `0x6b6c3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x6b6c47` | **BRANCH** | `` | `(ram, 0x6b6c50, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x6b6c50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 388 | `0x6b6c50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6b6c50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6b6c50` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6b6c50` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6b6c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6b6c50` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x6b6c50` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000363, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x6b6c54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x6b6c56` | **CBRANCH** | `` | `(ram, 0x6b6d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x6b6c5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 405 | `0x6b6c5e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 406 | `0x6b6c69` | **CBRANCH** | `` | `(ram, 0x6b6d23, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6b6c78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8)` | Direct function call |
| 408 | `0x6b6c78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6b6c78` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6b6c78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6b6c78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6b6c78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x6b6c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x6b6c80` | **CBRANCH** | `` | `(ram, 0x6b6d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x6b6c86` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 421 | `0x6b6c86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x6b6c86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 423 | `0x6b6c86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x6b6c8c` | **CBRANCH** | `` | `(ram, 0x6b6d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x6b6c92` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 426 | `0x6b6c92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x6b6c92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6b6c98` | **COPY** | `(unique, 0x100002c0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x6b6c9e` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 430 | `0x6b6c9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x6b6ca3` | **CBRANCH** | `` | `(ram, 0x6b6caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x6b6ca7` | **COPY** | `(unique, 0x1000032c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x6b6cad` | **BRANCH** | `` | `(ram, 0x6b6cbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x6b6caf` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 435 | `0x6b6caf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x6b6cb4` | **CBRANCH** | `` | `(ram, 0x6b6cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x6b6cb8` | **COPY** | `(unique, 0x10000328, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x6b6cbe` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(unique, 0x1000032c, 4), (unique, 0x100002c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x6b6cc2` | **FLOAT_DIV** | `(unique, 0x10000304, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| | | | | | |
| 440 | `0x6b6cc8` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000304, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x6b6cce` | **FLOAT_SUB** | `(unique, 0x100002f8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002fc, 4)` | Floating-point subtraction |
| | | | | | |
| 442 | `0x6b6cda` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(ram, 0xc81308, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x6b6ce0` | **FLOAT_SUB** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002f8, 4), (unique, 0x100002ec, 4)` | Floating-point subtraction |
| | | | | | |
| 444 | `0x6b6cec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002e4, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 445 | `0x6b6cef` | **CBRANCH** | `` | `(ram, 0x6b6cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x6b6cf3` | **COPY** | `(unique, 0x100002e0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x6b6cf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x6b6cf9` | **MULTIEQUAL** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6b6cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x6b6cfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x6b6cfc` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 452 | `0x6b6cfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x6b6cff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x6b6cff` | **FLOAT_DIV** | `(unique, 0x10000314, 4)` | `(unique, 0x1000031c, 4), (unique, 0xa900, 4)` | Floating-point division |
| 455 | `0x6b6cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x6b6d02` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000314, 4), (unique, 0x100002dc, 4)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x6b6d04` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002c4, 4)` | Floating-point multiplication |
| | | | | | |
| 458 | `0x6b6d08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 459 | `0x6b6d08` | **FLOAT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 460 | `0x6b6d0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 461 | `0x6b6d0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6b6d0c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x6b6d16` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002cc, 4)` | Floating-point less-than |
| | | | | | |
| 464 | `0x6b6d19` | **CBRANCH** | `` | `(ram, 0x6b6d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6b6d21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3f80000...` | Store value to memory address |
| 466 | `0x6b6d21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b6d21` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x6b6d23` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 469 | `0x6b6d23` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6b6d23` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6b6d23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x6b6d24` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x6b6d2d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 481 | `0x6b6d2d` | **CBRANCH** | `` | `(ram, 0x6b6c50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x6b6d3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 483 | `0x6b6d3a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 484 | `0x6b6d3a` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |