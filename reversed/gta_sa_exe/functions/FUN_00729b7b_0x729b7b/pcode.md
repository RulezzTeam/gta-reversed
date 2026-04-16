_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00729b7b`

> **Function:** `FUN_00729b7b` | **Entry:** `0x729b7b` | **Total ops:** 736

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fc50` | `0x53fc50` | — | [method.md](../FUN_0053fc50_0x53fc50/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00728cb0` | `0x728cb0` | — | [method.md](../FUN_00728cb0_0x728cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| float10 | float10 | — |
| float * | float | — |
| int | int | — |
| short | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729b7b` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1 | `0x729b7b` | **CBRANCH** | `` | `(ram, 0x729e3e, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x729b81` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x729b8e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x729b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 5 | `0x729b8e` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x729b8e` | **INT_MULT** | `(unique, 0x10000477, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 7 | `0x729b8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000477, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x729b96` | **CBRANCH** | `` | `(ram, 0x729d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x729b9c` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x729b9c` | **INT_MULT** | `(unique, 0x1000047f, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 11 | `0x729b9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (unique, 0x1000047f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x729ba2` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x729ba2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x729ba4` | **LOAD** | `(unique, 0x10000579, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x729ba4` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x729ba4` | **INT_MULT** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 17 | `0x729ba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000487, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 18 | `0x729ba4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x729ba7` | **LOAD** | `(unique, 0x1000057d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x729ba7` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x729ba7` | **INT_MULT** | `(unique, 0x1000048f, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 22 | `0x729ba7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4), (unique, 0x1000048f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 23 | `0x729ba7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x729bae` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x729bae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x729bae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x729bb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x729bbf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x729bc4` | **CALL** | `(unique, 0x10000585, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 30 | `0x729bc4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x729bc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x729bc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x729bc4` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x729bc4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x729bc4` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x729bc4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x729bc4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x729bc4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x729bc4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x729bc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x729bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x729bcf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 43 | `0x729bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x729bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x729bd6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 46 | `0x729bdc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 47 | `0x729be0` | **CALLOTHER** | `(unique, 0x10000589, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 48 | `0x729be0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000589, 10)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x729be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x729be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x729bec` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 52 | `0x729bec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x729bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 54 | `0x729bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x729bf0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 56 | `0x729bf4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 57 | `0x729bf8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 58 | `0x729bf8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x729bfc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 60 | `0x729c00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 61 | `0x729c00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x729c04` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 63 | `0x729c06` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 64 | `0x729c0c` | **CALLOTHER** | `(unique, 0x10000597, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 65 | `0x729c0c` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000597, 10)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x729c0e` | **CBRANCH** | `` | `(ram, 0x729c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x729c10` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ec49809, 4)` | P-code operation |
| | | | | | |
| 68 | `0x729c16` | **BRANCH** | `` | `(ram, 0x729c1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x729c18` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3e860a92, 4)` | P-code operation |
| | | | | | |
| 70 | `0x729c1e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| 71 | `0x729c1e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x729c20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 73 | `0x729c26` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 74 | `0x729c26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x729c26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 76 | `0x729c26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x729c2c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 78 | `0x729c2c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 79 | `0x729c38` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 80 | `0x729c3b` | **CBRANCH** | `` | `(ram, 0x729c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x729c3d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 82 | `0x729c3d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x729c43` | **BRANCH** | `` | `(ram, 0x729c62, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x729c45` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 85 | `0x729c45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x729c45` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 87 | `0x729c45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x729c4b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 89 | `0x729c4b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x729c53` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 91 | `0x729c5a` | **CBRANCH** | `` | `(ram, 0x729c62, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x729c5c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 93 | `0x729c5c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 94 | `0x729c62` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x729c64` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 96 | `0x729c64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x729c64` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 98 | `0x729c64` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 99 | `0x729c64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x729c70` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x729c7a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0x1000039d, 4)` | P-code operation |
| | | | | | |
| 102 | `0x729c80` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 103 | `0x729c83` | **CBRANCH** | `` | `(ram, 0x729c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x729c89` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000039d, 4)` | P-code operation |
| | | | | | |
| 105 | `0x729c8d` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 106 | `0x729c8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x729c8d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 108 | `0x729c8d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 109 | `0x729c8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x729c93` | **BRANCH** | `` | `(ram, 0x729cb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x729c95` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000039d, 4)` | P-code operation |
| | | | | | |
| 112 | `0x729c99` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 113 | `0x729c9d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 114 | `0x729ca4` | **CBRANCH** | `` | `(ram, 0x729cb2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x729ca8` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 116 | `0x729ca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x729ca8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 118 | `0x729ca8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x729cae` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000039d, 4)` | P-code operation |
| 120 | `0x729cae` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x729cb2` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 122 | `0x729cb2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 123 | `0x729cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 124 | `0x729cb2` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x729cb2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x729cb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x729cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x729cb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x729cbc` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 130 | `0x729cbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x729cbc` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 132 | `0x729cbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x729cc8` | **FLOAT_MULT** | `(unique, 0x100003aa, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x729cd8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003aa, 4), (unique, 0x10000069, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x729cdb` | **CBRANCH** | `` | `(ram, 0x729ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x729cec` | **FLOAT_NEG** | `(unique, 0x10000085, 4)` | `(unique, 0x100003aa, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 137 | `0x729cf0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (unique, 0x10000085, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x729cf7` | **CBRANCH** | `` | `(ram, 0x729d05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x729cf9` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 140 | `0x729cf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x729cf9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x729cff` | **FLOAT_SUB** | `(unique, 0x100003c3, 4)` | `(unique, 0xa900, 4), (unique, 0x100003aa, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x729d03` | **BRANCH** | `` | `(ram, 0x729d7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x729d09` | **INT_ADD** | `(unique, 0x100005c9, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 145 | `0x729d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 146 | `0x729d09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x729d09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x729d09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x729d09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x729d0f` | **BRANCH** | `` | `(ram, 0x729d85, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x729d13` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 152 | `0x729d13` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x729d13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x729d13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x729d13` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x729d13` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x729d13` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x729d13` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x729d13` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x729d13` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x729d13` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x729d1d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc50, 8)` | Direct function call |
| 163 | `0x729d1d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x729d1d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x729d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x729d1d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x729d1d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x729d1d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x729d1d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x729d1d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x729d1d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x729d1d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x729d22` | **INT_SEXT** | `(unique, 0x10000565, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x729d22` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x729d2b` | **INT2FLOAT** | `(unique, 0x10000410, 4)` | `(unique, 0x10000569, 4)` | P-code operation |
| 176 | `0x729d2b` | **CAST** | `(unique, 0x10000569, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x729d2f` | **FLOAT_MULT** | `(unique, 0x100003f4, 4)` | `(unique, 0x10000410, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x729d35` | **FLOAT_MULT** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003f4, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x729d3b` | **FLOAT_MULT** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x729d41` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 181 | `0x729d41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x729d41` | **FLOAT_SUB** | `(unique, 0x10000400, 4)` | `(unique, 0xa900, 4), (unique, 0x100003fc, 4)` | Floating-point subtraction |
| 183 | `0x729d41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x729d47` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 185 | `0x729d47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 186 | `0x729d47` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x729d47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x729d47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x729d47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x729d4d` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 191 | `0x729d4d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x729d4d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x729d4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x729d4d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x729d4d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x729d4d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x729d4d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x729d4d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x729d4d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x729d4d` | **INDIRECT** | `(stack, 0x44, 4)` | `(register, 0x8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x729d57` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 202 | `0x729d57` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x729d57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x729d57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x729d57` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x729d57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x729d57` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x729d57` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x729d57` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x729d57` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x729d57` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x729d5c` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 213 | `0x729d63` | **INT2FLOAT** | `(unique, 0x100003eb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 214 | `0x729d67` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003eb, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x729d6d` | **FLOAT_MULT** | `(unique, 0x100003db, 4)` | `(unique, 0x100003e3, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x729d73` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003db, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x729d79` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 218 | `0x729d79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x729d79` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x729d79` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x729d79` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x729d79` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x729d79` | **MULTIEQUAL** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003d3, 4), (unique, 0x100003aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x729d79` | **FLOAT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 230 | `0x729d79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x729d7f` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 232 | `0x729d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 233 | `0x729d7f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x729d7f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x729d7f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x729d7f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x729d7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x729d7f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x729d7f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x729d7f` | **MULTIEQUAL** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x729d7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x729d85` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 248 | `0x729d85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x729d85` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x729d85` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x729d85` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x729d85` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x729d85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x729d8b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc0490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 260 | `0x729d91` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 261 | `0x729d91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x729d91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x729d9c` | **CBRANCH** | `` | `(ram, 0x729da6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x729d9e` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x729da4` | **BRANCH** | `` | `(ram, 0x729dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x729dae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x729db1` | **CBRANCH** | `` | `(ram, 0x729dc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x729db3` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 269 | `0x729db3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x729db3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x729db9` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x729dbf` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 273 | `0x729dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 274 | `0x729dbf` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x729dbf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x729dbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x729dbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x729dbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x729dc5` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 280 | `0x729dc5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x729dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 282 | `0x729dc5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x729dc5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x729dc5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x729dc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x729dc9` | **COPY** | `(unique, 0x100000df, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x729dd5` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x3eb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x729dd9` | **CBRANCH** | `` | `(ram, 0x729ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x729de3` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0xbe32b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x729de9` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x3f1c61aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x729ded` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 292 | `0x729ded` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x729ded` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x729ded` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x729ded` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x729df5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e3, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 297 | `0x729df8` | **CBRANCH** | `` | `(ram, 0x729e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x729dfa` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 299 | `0x729dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 300 | `0x729dfa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x729dfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x729dfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x729dfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x729e00` | **BRANCH** | `` | `(ram, 0x729e1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x729e04` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 306 | `0x729e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x729e04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x729e10` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x44, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 309 | `0x729e13` | **CBRANCH** | `` | `(ram, 0x729e1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x729e19` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 311 | `0x729e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x44, 4)` | Store value to memory address |
| 312 | `0x729e19` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x729e19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x729e19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x729e19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x729e1f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x729e1f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x729e1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x729e21` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 320 | `0x729e21` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x729e21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x729e21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x729e21` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x729e21` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x729e21` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x729e21` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x729e21` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x729e21` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x729e21` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x729e2b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 331 | `0x729e2b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x729e2b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x729e2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x729e2b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x729e2b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x729e2b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x729e2b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x729e2b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x729e2b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x729e2b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x729e30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x729e33` | **CBRANCH** | `` | `(ram, 0x72a268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x729e3e` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 344 | `0x729e3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x729e3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x729e41` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 347 | `0x729e44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x729e47` | **CBRANCH** | `` | `(ram, 0x72a268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x729e51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x729e53` | **CBRANCH** | `` | `(ram, 0x72a268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x729e59` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 352 | `0x729e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x729e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x729e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x729e5e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 356 | `0x729e61` | **CBRANCH** | `` | `(ram, 0x729e88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x729e63` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 358 | `0x729e66` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 359 | `0x729e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x729e69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 361 | `0x729e69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x729e69` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x729e6b` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x10000503, 4), (const, 0x4, 4)` | Integer addition |
| 364 | `0x729e6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x729e6b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 366 | `0x729e6b` | **CAST** | `(unique, 0x10000503, 4)` | `(stack, 0x44, 4)` | Type cast without changing bit representation |
| 367 | `0x729e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x729e6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 369 | `0x729e6e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 370 | `0x729e6e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 371 | `0x729e70` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 372 | `0x729e72` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x1000050b, 4), (const, 0x8, 4)` | Integer addition |
| 373 | `0x729e72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x729e72` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 375 | `0x729e72` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0x44, 4)` | Type cast without changing bit representation |
| 376 | `0x729e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x729e75` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 378 | `0x729e75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x729e75` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 380 | `0x729e75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 381 | `0x729e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x729e78` | **CALLOTHER** | `(unique, 0x10000517, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 383 | `0x729e78` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000517, 10)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x729e7a` | **CBRANCH** | `` | `(ram, 0x729e8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x729e7c` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 386 | `0x729e7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x729e7c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 388 | `0x729e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x729e7f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 390 | `0x729e81` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 391 | `0x729e81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x729e81` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 393 | `0x729e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x729e84` | **CALLOTHER** | `(unique, 0x1000052d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 395 | `0x729e84` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000052d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x729e86` | **BRANCH** | `` | `(ram, 0x729e90, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x729e88` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 398 | `0x729e88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x729e8b` | **BRANCH** | `` | `(ram, 0x729e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x729e8d` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 401 | `0x729e8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x729e8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 403 | `0x729e8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x729e90` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 405 | `0x729e90` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x729e96` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 407 | `0x729e9e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 408 | `0x729ea1` | **CBRANCH** | `` | `(ram, 0x729ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x729ea5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 410 | `0x729ea5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 411 | `0x729eab` | **BRANCH** | `` | `(ram, 0x729ec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x729ead` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 413 | `0x729eb3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 414 | `0x729eb7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 415 | `0x729ebe` | **CBRANCH** | `` | `(ram, 0x729eca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x729ec2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 417 | `0x729ec2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 418 | `0x729eca` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 419 | `0x729eca` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x729ecc` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 421 | `0x729ecc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x729ecc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 423 | `0x729ecc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x729ed2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 425 | `0x729ed2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 426 | `0x729ede` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 427 | `0x729ee1` | **CBRANCH** | `` | `(ram, 0x729eeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x729ee3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 429 | `0x729ee3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 430 | `0x729ee9` | **BRANCH** | `` | `(ram, 0x729f08, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x729eeb` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 432 | `0x729eeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x729eeb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 434 | `0x729eeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x729ef1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 436 | `0x729ef1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 437 | `0x729ef9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 438 | `0x729f00` | **CBRANCH** | `` | `(ram, 0x729f08, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x729f02` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 440 | `0x729f02` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 441 | `0x729f08` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x729f0a` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 443 | `0x729f0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x729f0a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 445 | `0x729f0a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 446 | `0x729f0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x729f10` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 448 | `0x729f1a` | **FLOAT_MULT** | `(unique, 0x1000041d, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x729f28` | **FLOAT_ABS** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 450 | `0x729f2a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000041d, 4), (unique, 0x10000118, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 451 | `0x729f33` | **CBRANCH** | `` | `(ram, 0x729f5e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x729f43` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 453 | `0x729f46` | **CBRANCH** | `` | `(ram, 0x729f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x729f48` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000041d, 4)` | P-code operation |
| | | | | | |
| 455 | `0x729f4c` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 456 | `0x729f4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x729f4c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 458 | `0x729f4c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 459 | `0x729f4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x729f52` | **BRANCH** | `` | `(ram, 0x729f5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x729f54` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 462 | `0x729f54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x729f54` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 464 | `0x729f54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x729f5a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000041d, 4)` | P-code operation |
| 466 | `0x729f5a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 467 | `0x729f5e` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 468 | `0x729f5e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 469 | `0x729f5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 470 | `0x729f5e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x729f5e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x729f5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x729f5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x729f5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x729f6a` | **INT_AND** | `(unique, 0x1000054f, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfff, 4)` | Bitwise AND |
| 476 | `0x729f6a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x729f76` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000553, 4)` | P-code operation |
| 478 | `0x729f76` | **CAST** | `(unique, 0x10000553, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x729f82` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac8f5c3, 4)` | P-code operation |
| 480 | `0x729f82` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x729f88` | **CALLOTHER** | `(unique, 0x10000557, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 482 | `0x729f88` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000557, 10)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x729f8a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 484 | `0x729f8a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x729f90` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 486 | `0x729f90` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 487 | `0x729f90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 488 | `0x729f90` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x729f90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x729f90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x729f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x729f96` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(register, 0x18, 4), (const, 0x698, 4)` | Integer addition |
| 493 | `0x729f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 494 | `0x729f96` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x729f96` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x729f96` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x729f96` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(register, 0x8, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x729f96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x729f9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 506 | `0x729f9e` | **CBRANCH** | `` | `(ram, 0x729fae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x729fa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 508 | `0x729fa1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x729fa1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x729fa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x729fa1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x729fa1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x729fa1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x729fa1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x729fa1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x729fa1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x729fa1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x729fa9` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 519 | `0x729fa9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x729fac` | **BRANCH** | `` | `(ram, 0x729ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x729fae` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x729fba` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x729fc6` | **COPY** | `(stack, 0x28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x729fca` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x729fd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x729fda` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x729fde` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 528 | `0x729fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x729fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x729fe2` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x729fe7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x729fec` | **CALL** | `(unique, 0x100005f9, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 533 | `0x729fec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x729fec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x729fec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x729fec` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x729fec` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x729fec` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x729fec` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x729fec` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x729fec` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x729fec` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x729fec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x729ff4` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 545 | `0x729ff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 546 | `0x729ff4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 547 | `0x729ff4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x729ff4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x729ff4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x729ff4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x729ff4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x729ff4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x729ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x729ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x729ffd` | **CALLOTHER** | `(unique, 0x10000605, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 556 | `0x729ffd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000605, 10)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x729fff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x72a001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x72a001` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x72a010` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 561 | `0x72a010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 562 | `0x72a010` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 563 | `0x72a010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x72a016` | **CALLOTHER** | `(unique, 0x10000613, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 565 | `0x72a016` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000613, 10)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x72a018` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x72a01a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 568 | `0x72a01c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 569 | `0x72a024` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(register, 0x18, 4), (const, 0x94c, 4)` | Integer addition |
| 570 | `0x72a024` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x72a024` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 572 | `0x72a024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x72a02e` | **CALLOTHER** | `(unique, 0x10000621, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 574 | `0x72a02e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000621, 10)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x72a030` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x72a035` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 577 | `0x72a037` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 578 | `0x72a045` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x72a049` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(register, 0x18, 4), (const, 0x950, 4)` | Integer addition |
| 580 | `0x72a049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 581 | `0x72a049` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 582 | `0x72a049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x72a04f` | **CALLOTHER** | `(unique, 0x1000062f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 584 | `0x72a04f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000062f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x72a051` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 586 | `0x72a05d` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 587 | `0x72a05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x72a05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x72a062` | **CALL** | `(unique, 0x1000063d, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 590 | `0x72a062` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x72a062` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x72a062` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x72a062` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x72a062` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0xa900, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x72a062` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0xa900, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x72a062` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100004db, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x72a062` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100004e3, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x72a062` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100004eb, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x72a062` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x72a062` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 601 | `0x72a062` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 602 | `0x72a062` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 603 | `0x72a062` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x72a067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 605 | `0x72a069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x72a069` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x72a06c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x72a06c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x72a073` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(register, 0x18, 4), (const, 0x698, 4)` | Integer addition |
| 610 | `0x72a073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 611 | `0x72a073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x72a07c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x72a086` | **CBRANCH** | `` | `(ram, 0x72a1c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x72a08c` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 615 | `0x72a08c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x72a08c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 617 | `0x72a08c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x72a094` | **CBRANCH** | `` | `(ram, 0x72a0d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x72a096` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x72a0a0` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x72a0aa` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| | | | | | |
| 622 | `0x72a0b6` | **FLOAT_ADD** | `(stack, 0x10, 4)` | `(unique, 0x1000045f, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 623 | `0x72a0c2` | **FLOAT_ADD** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x10000463, 4)` | Floating-point addition |
| | | | | | |
| 624 | `0x72a0ce` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (unique, 0x1000045b, 4)` | Floating-point addition |
| | | | | | |
| 625 | `0x72a0d2` | **BRANCH** | `` | `(ram, 0x72a10c, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x72a0d4` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 627 | `0x72a0de` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 628 | `0x72a0e8` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x72a10c` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 630 | `0x72a10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x72a10c` | **MULTIEQUAL** | `(unique, 0x1000045b, 4)` | `(unique, 0x100001ca, 4), (unique, 0x1000021a, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x72a10c` | **MULTIEQUAL** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x72a10c` | **MULTIEQUAL** | `(unique, 0x10000463, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x72a10c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x72a113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x72a115` | **CBRANCH** | `` | `(ram, 0x72a11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x72a117` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 638 | `0x72a117` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x72a11a` | **BRANCH** | `` | `(ram, 0x72a11f, 1)` | Unconditional jump to target address |
| | | | | | |
| 640 | `0x72a11c` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 641 | `0x72a11c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x72a11f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x72a126` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 644 | `0x72a126` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 645 | `0x72a132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x72a132` | **FLOAT_SUB** | `(unique, 0x10000236, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 647 | `0x72a132` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x72a141` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x72a141` | **FLOAT_SUB** | `(unique, 0x10000242, 4)` | `(unique, 0x100001da, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 650 | `0x72a141` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x72a151` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x72a16b` | **CALL** | `(unique, 0x10000655, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 653 | `0x72a16b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x72a16b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x72a16b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x72a16b` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000226, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x72a16b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10000236, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x72a16b` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000242, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x72a16b` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100004df, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x72a16b` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100004e7, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x72a16b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100004ef, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x72a16b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x72a16b` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x10000226, 4)` | Direct copy/assignment of a value |
| 664 | `0x72a16b` | **COPY** | `(unique, 0x100004e7, 4)` | `(unique, 0x10000236, 4)` | Direct copy/assignment of a value |
| 665 | `0x72a16b` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x10000242, 4)` | Direct copy/assignment of a value |
| 666 | `0x72a16b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x72a170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 668 | `0x72a180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x72a180` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x72a191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x72a191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x72a19c` | **FLOAT_MULT** | `(unique, 0x10000453, 4)` | `(unique, 0x17200, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 673 | `0x72a1c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 674 | `0x72a1c4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x72a1c4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x72a1c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x72a1c4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x72a1c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x72a1c4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x72a1c4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x72a1c4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x72a1c4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x72a1c4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x72a1c4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)