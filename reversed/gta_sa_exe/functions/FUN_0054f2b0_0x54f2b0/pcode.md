# P-code Listing: `FUN_0054f2b0`

> **Function:** `FUN_0054f2b0` | **Entry:** `0x54f2b0` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54f2b0` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x54f2b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54f2b0` | **COPY** | `(unique, 0x100000fc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 3 | `0x54f2b0` | **COPY** | `(unique, 0x10000100, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 4 | `0x54f2b0` | **COPY** | `(unique, 0x10000104, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 5 | `0x54f2b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x54f2b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x54f2b8` | **CBRANCH** | `` | `(ram, 0x54f2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x54f2ba` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x54f2ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x54f2bd` | **BRANCH** | `` | `(ram, 0x54f2c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x54f2bf` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x54f2bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x54f2c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x54f2c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x54f2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x54f2c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x54f2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x54f2cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x54f2e0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 20 | `0x54f2e3` | **CBRANCH** | `` | `(ram, 0x54f2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x54f2ed` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x54f2f1` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100000fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x54f2f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x54f2f5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x54f2ff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x54f302` | **CBRANCH** | `` | `(ram, 0x54f314, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x54f30c` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x54f310` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x54f314` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x54f314` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x54f321` | **CBRANCH** | `` | `(ram, 0x54f333, 1), (unique, 0x100000e8, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54f321` | **FLOAT_LESS** | `(unique, 0x100000e8, 1)` | `(stack, 0x18, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x54f32b` | **COPY** | `(stack, 0x18, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x54f32f` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x54f333` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x54f333` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x54f337` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 38 | `0x54f337` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 39 | `0x54f337` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 40 | `0x54f337` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Floating-point less-than |
| 41 | `0x54f337` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Floating-point equality comparison |
| 42 | `0x54f337` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000d8, 2), (const, 0x8, 4)` | Left bit shift |
| 43 | `0x54f337` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x54f337` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 45 | `0x54f337` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 46 | `0x54f337` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x54f337` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 48 | `0x54f337` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 49 | `0x54f337` | **INT_ZEXT** | `(unique, 0x100000d8, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x54f33b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000114, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x54f33b` | **CAST** | `(unique, 0x10000114, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x54f340` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 53 | `0x54f340` | **BOOL_NEGATE** | `(unique, 0x100000eb, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 54 | `0x54f346` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 55 | `0x54f346` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 56 | `0x54f346` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 57 | `0x54f346` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 58 | `0x54f346` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 59 | `0x54f346` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x54f346` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 61 | `0x54f346` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x54f346` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 63 | `0x54f346` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 64 | `0x54f346` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x54f346` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 66 | `0x54f346` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 67 | `0x54f34a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000116, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x54f34a` | **CAST** | `(unique, 0x10000116, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x54f34c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x54f34f` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x54f355` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 72 | `0x54f355` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x8, 4)` | Test whether floating-point value is NaN |
| 73 | `0x54f355` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 74 | `0x54f355` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 75 | `0x54f355` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| 76 | `0x54f355` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000da, 2), (const, 0x8, 4)` | Left bit shift |
| 77 | `0x54f355` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x54f355` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 79 | `0x54f355` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 80 | `0x54f355` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x54f355` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 82 | `0x54f355` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 83 | `0x54f355` | **INT_ZEXT** | `(unique, 0x100000da, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x54f359` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000118, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x54f359` | **CAST** | `(unique, 0x10000118, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x54f35e` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x100000ed, 1)` | Conditional branch based on boolean condition |
| 87 | `0x54f35e` | **BOOL_NEGATE** | `(unique, 0x100000ed, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 88 | `0x54f364` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 89 | `0x54f364` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x14, 4)` | Test whether floating-point value is NaN |
| 90 | `0x54f364` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 91 | `0x54f364` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 92 | `0x54f364` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| 93 | `0x54f364` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x54f364` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 95 | `0x54f364` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x54f364` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 97 | `0x54f364` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 98 | `0x54f364` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x54f364` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 100 | `0x54f364` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 101 | `0x54f368` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x54f368` | **CAST** | `(unique, 0x1000011a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x54f36a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x54f36d` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x54f373` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 106 | `0x54f373` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xc, 4)` | Test whether floating-point value is NaN |
| 107 | `0x54f373` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 108 | `0x54f373` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Floating-point less-than |
| 109 | `0x54f373` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Floating-point equality comparison |
| 110 | `0x54f373` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000dc, 2), (const, 0x8, 4)` | Left bit shift |
| 111 | `0x54f373` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x54f373` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 113 | `0x54f373` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 114 | `0x54f373` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x54f373` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 116 | `0x54f373` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 117 | `0x54f373` | **INT_ZEXT** | `(unique, 0x100000dc, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x54f377` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x54f377` | **CAST** | `(unique, 0x1000011c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x54f37c` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 121 | `0x54f37c` | **BOOL_NEGATE** | `(unique, 0x100000ef, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 122 | `0x54f382` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x17200, 4)` | Test whether floating-point value is NaN |
| 123 | `0x54f382` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x18, 4)` | Test whether floating-point value is NaN |
| 124 | `0x54f382` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 125 | `0x54f382` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 126 | `0x54f382` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| 127 | `0x54f382` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x54f382` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 129 | `0x54f382` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x54f382` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 131 | `0x54f382` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 132 | `0x54f382` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x54f382` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 134 | `0x54f382` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 135 | `0x54f386` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x54f388` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x54f38b` | **CBRANCH** | `` | `(ram, 0x54f395, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x54f38d` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x100000f1, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x54f38d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 140 | `0x54f38d` | **SUBPIECE** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x54f38d` | **INT_RIGHT** | `(unique, 0x100000fa, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x54f392` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 143 | `0x54f395` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x54f395` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x54f39a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |