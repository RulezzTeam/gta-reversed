# P-code Listing: `FUN_005fdf90`

> **Function:** `FUN_005fdf90` | **Entry:** `0x5fdf90` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdf94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5fdf96` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5fdf96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5fdf96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5fdf99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5fdf9b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5fdf9e` | **CBRANCH** | `` | `(ram, 0x5fdfa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5fdfa0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x5fdfa3` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5fdfa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5fdfa3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5fdfa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5fdfa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x5fdfa8` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x5fdfa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5fdfab` | **CBRANCH** | `` | `(ram, 0x5fdfb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5fdfad` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x5fdfad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5fdfb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5fdfb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 20 | `0x5fdfb4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 21 | `0x5fdfb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 22 | `0x5fdfb6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 23 | `0x5fdfb6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x5fdfb8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 25 | `0x5fdfba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5fdfba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 27 | `0x5fdfba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5fdfbd` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x5fdfbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5fdfbd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 31 | `0x5fdfbd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 32 | `0x5fdfbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5fdfc0` | **CALLOTHER** | `(unique, 0x100000a6, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x5fdfc0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5fdfc2` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 36 | `0x5fdfc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5fdfc2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 38 | `0x5fdfc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5fdfc8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 40 | `0x5fdfc8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 41 | `0x5fdfd4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 42 | `0x5fdfd7` | **CBRANCH** | `` | `(ram, 0x5fdfe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5fdfd9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 44 | `0x5fdfd9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x5fdfdf` | **BRANCH** | `` | `(ram, 0x5fdffe, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5fdfe1` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 47 | `0x5fdfe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5fdfe1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 49 | `0x5fdfe1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5fdfe7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 51 | `0x5fdfe7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x5fdfef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 53 | `0x5fdff6` | **CBRANCH** | `` | `(ram, 0x5fdffe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5fdff8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 55 | `0x5fdff8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 56 | `0x5fdffe` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 57 | `0x5fdffe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5fdffe` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 59 | `0x5fdffe` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 60 | `0x5fdffe` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5fdffe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5fe004` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| | | | | | |
| 63 | `0x5fe00c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x5fe00f` | **CBRANCH** | `` | `(ram, 0x5fe02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5fe011` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| 66 | `0x5fe011` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x5fe017` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| | | | | | |
| 68 | `0x5fe01f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 69 | `0x5fe022` | **CBRANCH** | `` | `(ram, 0x5fe05a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5fe026` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| | | | | | |
| 71 | `0x5fe02c` | **BRANCH** | `` | `(ram, 0x5fe05a, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x5fe02e` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xbf860a92, 4)` | P-code operation |
| 73 | `0x5fe02e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 74 | `0x5fe039` | **CBRANCH** | `` | `(ram, 0x5fe0cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5fe03f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0xbf860a92, 4)` | P-code operation |
| 76 | `0x5fe03f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x5fe045` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xbeb2b8c3, 4)` | P-code operation |
| 78 | `0x5fe045` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 79 | `0x5fe050` | **CBRANCH** | `` | `(ram, 0x5fe05a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5fe054` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbeb2b8c3, 4)` | P-code operation |
| | | | | | |
| 81 | `0x5fe05a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 82 | `0x5fe05a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| 83 | `0x5fe05a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5fe065` | **CBRANCH** | `` | `(ram, 0x5fe0cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5fe06c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2354, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5fe06e` | **CBRANCH** | `` | `(ram, 0x5fe0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5fe070` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 88 | `0x5fe070` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x5fe076` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x4cc, 4)` | Integer addition |
| 90 | `0x5fe076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5fe076` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5fe07f` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 93 | `0x5fe07f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5fe07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5fe082` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 96 | `0x5fe08a` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x5fe099` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 98 | `0x5fe099` | **INDIRECT** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5fe099` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5fe09e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 101 | `0x5fe0a5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 102 | `0x5fe0a5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 103 | `0x5fe0a5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5fe0a5` | **MULTIEQUAL** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1), (ram, 0x8d2354, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5fe0ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x5fe0ad` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x48c, 4)` | Integer addition |
| 107 | `0x5fe0ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x5fe0ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5fe0b6` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x5fe0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x5fe0b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5fe0b9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 113 | `0x5fe0c2` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 114 | `0x5fe0c2` | **INDIRECT** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5fe0c2` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x5fe0cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x5fe0cc` | **COPY** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5fe0d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x5fe0d3` | **COPY** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1)` | Direct copy/assignment of a value |
| 120 | `0x5fe0d3` | **COPY** | `(ram, 0x8d2354, 1)` | `(ram, 0x8d2354, 1)` | Direct copy/assignment of a value |
| 121 | `0x5fe0d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |