# P-code Listing: `FUN_0050d590`

> **Function:** `FUN_0050d590` | **Entry:** `0x50d590` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c7170` | `0x4c7170` | — | [method.md](../FUN_004c7170_0x4c7170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50d597` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x50d597` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50d597` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x50d597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50d59b` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x50d59b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x50d59b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x50d59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x50d59f` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x50d59f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x50d5b2` | **CALL** | `` | `(ram, 0x4c7170, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x50d5b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50d5b2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x50d5b7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x50d5be` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 15 | `0x50d5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x50d5be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x50d5c1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x50d5cd` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x50d5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x50d5cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x50d5d0` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x50d5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x50d5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x50d5d9` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x50d5d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x50d5e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x50d5e1` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x50d5e1` | **INT_MULT** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 29 | `0x50d5e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4), (unique, 0x100003a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x50d5e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x50d5e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f5, 4)` | Load value from memory address |
| 32 | `0x50d5e7` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x100004f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x50d5e7` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x50d5e7` | **CAST** | `(unique, 0x100004f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 35 | `0x50d5e7` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x50d5ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x50d5ed` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x50d5ed` | **INT_MULT** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 39 | `0x50d5ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4), (unique, 0x100003ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x50d5f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x50d5f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004fd, 4)` | Load value from memory address |
| 42 | `0x50d5f3` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000501, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x50d5f3` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x50d5f3` | **CAST** | `(unique, 0x100004fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 45 | `0x50d5f3` | **CAST** | `(unique, 0x10000501, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x50d5f9` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000025, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x50d5fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x50d5fb` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x50d5fb` | **INT_MULT** | `(unique, 0x100003b5, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 50 | `0x50d5fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4), (unique, 0x100003b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x50d601` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000395, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x50d601` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000505, 4)` | Load value from memory address |
| 53 | `0x50d601` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000509, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 54 | `0x50d601` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x50d601` | **CAST** | `(unique, 0x10000505, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 56 | `0x50d601` | **CAST** | `(unique, 0x10000509, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x50d607` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000041, 4), (unique, 0x1000002d, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x50d60d` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 59 | `0x50d60d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x50d60d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x50d613` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 62 | `0x50d613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x50d61a` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x50d61e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x50d620` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x50d620` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x50d620` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x50d620` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x50d620` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x50d620` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x50d623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x50d623` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000515, 4)` | Floating-point multiplication |
| 73 | `0x50d623` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x50d623` | **INT_MULT** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 75 | `0x50d623` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4), (unique, 0x100003c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 76 | `0x50d623` | **CAST** | `(unique, 0x10000515, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x50d629` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x50d629` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x50d62c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x50d62c` | **FLOAT_MULT** | `(unique, 0x10000301, 4)` | `(unique, 0xa900, 4), (unique, 0x10000519, 4)` | Floating-point multiplication |
| 81 | `0x50d62c` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x50d62c` | **INT_MULT** | `(unique, 0x100003cd, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 83 | `0x50d62c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4), (unique, 0x100003cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 84 | `0x50d62c` | **CAST** | `(unique, 0x10000519, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x50d632` | **FLOAT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x10000301, 4), (unique, 0x100002f5, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x50d634` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x50d634` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x50d634` | **INT_MULT** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 89 | `0x50d634` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4), (unique, 0x100003d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x50d63a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 91 | `0x50d63a` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x1000051d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 92 | `0x50d63a` | **CAST** | `(unique, 0x1000051d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x50d63c` | **FLOAT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x1000030d, 4), (unique, 0x100002ed, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x50d63e` | **FLOAT_SUB** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002e1, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x50d642` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x50d642` | **FLOAT_SUB** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002d5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x50d642` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x50d645` | **FLOAT_SUB** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002cd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x50d64d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c5, 4), (unique, 0x10000065, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x50d654` | **CBRANCH** | `` | `(ram, 0x50d65c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x50d654` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x50d658` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x100002c5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x50d65c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x50d65c` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x100004ad, 4), (unique, 0x100004b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x50d65c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x50d65f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x50d65f` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000521, 4)` | Floating-point multiplication |
| 108 | `0x50d65f` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x50d65f` | **INT_MULT** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 110 | `0x50d65f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000381, 4), (unique, 0x100003e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 111 | `0x50d65f` | **CAST** | `(unique, 0x10000521, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x50d665` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x50d665` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x50d668` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x50d668` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0xa900, 4), (unique, 0x10000525, 4)` | Floating-point multiplication |
| 116 | `0x50d668` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x50d668` | **INT_MULT** | `(unique, 0x100003f1, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 118 | `0x50d668` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4), (unique, 0x100003f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 119 | `0x50d668` | **CAST** | `(unique, 0x10000525, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x50d66e` | **FLOAT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x100002a9, 4), (unique, 0x1000029d, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x50d670` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x50d672` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x50d672` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000529, 4)` | Floating-point multiplication |
| 124 | `0x50d672` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x50d672` | **INT_MULT** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 126 | `0x50d672` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4), (unique, 0x100003f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 127 | `0x50d672` | **CAST** | `(unique, 0x10000529, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x50d678` | **FLOAT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x100002b5, 4), (unique, 0x10000295, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x50d67a` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000289, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x50d67e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x50d67e` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(unique, 0x1000027d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 132 | `0x50d67e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x50d681` | **FLOAT_SUB** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000275, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x50d689` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026d, 4), (unique, 0x10000081, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x50d690` | **CBRANCH** | `` | `(ram, 0x50d698, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x50d690` | **COPY** | `(unique, 0x100004b5, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x50d694` | **COPY** | `(unique, 0x100004b9, 4)` | `(unique, 0x1000026d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x50d698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x50d698` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100004b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x50d698` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x50d69b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x50d69b` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (unique, 0x1000052d, 4)` | Floating-point multiplication |
| 143 | `0x50d69b` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x50d69b` | **INT_MULT** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 145 | `0x50d69b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000409, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 146 | `0x50d69b` | **CAST** | `(unique, 0x1000052d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x50d6a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x50d6a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x50d6a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x50d6a4` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0x10000531, 4)` | Floating-point multiplication |
| 151 | `0x50d6a4` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x50d6a4` | **INT_MULT** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 153 | `0x50d6a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4), (unique, 0x10000415, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 154 | `0x50d6a4` | **CAST** | `(unique, 0x10000531, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x50d6aa` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000245, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x50d6ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x50d6ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x50d6af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x50d6af` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000535, 4)` | Floating-point multiplication |
| 160 | `0x50d6af` | **PTRSUB** | `(unique, 0x1000034d, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x50d6af` | **INT_MULT** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 162 | `0x50d6af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4), (unique, 0x10000421, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 163 | `0x50d6af` | **CAST** | `(unique, 0x10000535, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x50d6b5` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000023d, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x50d6b7` | **FLOAT_SUB** | `(unique, 0x10000225, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x50d6bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x50d6bb` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000225, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 168 | `0x50d6bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x50d6be` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(unique, 0x1000021d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x50d6c6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000215, 4), (unique, 0x1000009d, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x50d6cd` | **CBRANCH** | `` | `(ram, 0x50d6d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x50d6cd` | **COPY** | `(unique, 0x100004bd, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x50d6d1` | **COPY** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000215, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x50d6d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x50d6d5` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(unique, 0x100004bd, 4), (unique, 0x100004c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x50d6d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x50d6d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x50d6d8` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0xa900, 4), (unique, 0x10000539, 4)` | Floating-point multiplication |
| 179 | `0x50d6d8` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x50d6d8` | **INT_MULT** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 181 | `0x50d6d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4), (unique, 0x10000431, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 182 | `0x50d6d8` | **CAST** | `(unique, 0x10000539, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x50d6de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x50d6de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x50d6e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x50d6e1` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0x1000053d, 4)` | Floating-point multiplication |
| 187 | `0x50d6e1` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x50d6e1` | **INT_MULT** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 189 | `0x50d6e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4), (unique, 0x1000043d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 190 | `0x50d6e1` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x50d6e7` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x50d6e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x50d6e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x50d6ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x50d6ec` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (unique, 0x10000541, 4)` | Floating-point multiplication |
| 196 | `0x50d6ec` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x50d6ec` | **INT_MULT** | `(unique, 0x10000449, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 198 | `0x50d6ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000449, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 199 | `0x50d6ec` | **CAST** | `(unique, 0x10000541, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x50d6f2` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000205, 4), (unique, 0x100001e5, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x50d6f4` | **FLOAT_SUB** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d9, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 202 | `0x50d6f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x50d6f8` | **FLOAT_SUB** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001cd, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 204 | `0x50d6f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x50d6fb` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001c5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x50d703` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001bd, 4), (unique, 0x100000b9, 4)` | Floating-point less-than |
| | | | | | |
| 207 | `0x50d70a` | **CBRANCH** | `` | `(ram, 0x50d712, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x50d70a` | **COPY** | `(unique, 0x100004c5, 4)` | `(unique, 0x100000b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x50d70e` | **COPY** | `(unique, 0x100004c9, 4)` | `(unique, 0x100001bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x50d712` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x50d712` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x50d712` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x50d715` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x50d715` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0x10000545, 4)` | Floating-point multiplication |
| 215 | `0x50d715` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x50d715` | **INT_MULT** | `(unique, 0x10000459, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 217 | `0x50d715` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038d, 4), (unique, 0x10000459, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 218 | `0x50d715` | **CAST** | `(unique, 0x10000545, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x50d71b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x50d71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x50d71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x50d71e` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0x10000549, 4)` | Floating-point multiplication |
| 223 | `0x50d71e` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x50d71e` | **INT_MULT** | `(unique, 0x10000465, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 225 | `0x50d71e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4), (unique, 0x10000465, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 226 | `0x50d71e` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x50d724` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x50d726` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x50d726` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x50d729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x50d729` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (unique, 0x1000054d, 4)` | Floating-point multiplication |
| 232 | `0x50d729` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x50d729` | **INT_MULT** | `(unique, 0x10000471, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 234 | `0x50d729` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000471, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 235 | `0x50d729` | **CAST** | `(unique, 0x1000054d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x50d72f` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x100001ad, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x50d731` | **FLOAT_SUB** | `(unique, 0x10000175, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x50d735` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x50d735` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000175, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 240 | `0x50d735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x50d738` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0x1000016d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x50d740` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000165, 4), (unique, 0x100000d5, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x50d747` | **CBRANCH** | `` | `(ram, 0x50d74f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x50d747` | **COPY** | `(unique, 0x100004cd, 4)` | `(unique, 0x100000d5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x50d74b` | **COPY** | `(unique, 0x100004d1, 4)` | `(unique, 0x10000165, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x50d74f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x50d74f` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(unique, 0x100004cd, 4), (unique, 0x100004d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x50d74f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x50d752` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x50d752` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000551, 4)` | Floating-point multiplication |
| 251 | `0x50d752` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x50d752` | **INT_MULT** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 253 | `0x50d752` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000481, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 254 | `0x50d752` | **CAST** | `(unique, 0x10000551, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x50d758` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x50d758` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x50d75b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x50d75b` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0x10000555, 4)` | Floating-point multiplication |
| 259 | `0x50d75b` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x50d75b` | **INT_MULT** | `(unique, 0x1000048d, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 261 | `0x50d75b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4), (unique, 0x1000048d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 262 | `0x50d75b` | **CAST** | `(unique, 0x10000555, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x50d761` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000013d, 4)` | Floating-point addition |
| | | | | | |
| 264 | `0x50d763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x50d763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x50d766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x50d766` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0x10000559, 4)` | Floating-point multiplication |
| 268 | `0x50d766` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x50d766` | **INT_MULT** | `(unique, 0x10000499, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 270 | `0x50d766` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000499, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 271 | `0x50d766` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x50d76c` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000135, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x50d76e` | **FLOAT_SUB** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000039, 4)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x50d772` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x50d772` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 276 | `0x50d772` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x50d775` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000115, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 278 | `0x50d77d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010d, 4), (unique, 0x100000f1, 4)` | Floating-point less-than |
| | | | | | |
| 279 | `0x50d784` | **CBRANCH** | `` | `(ram, 0x50d78c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x50d784` | **COPY** | `(unique, 0x100004d5, 4)` | `(unique, 0x100000f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x50d788` | **COPY** | `(unique, 0x100004d9, 4)` | `(unique, 0x1000010d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x50d78c` | **MULTIEQUAL** | `(unique, 0x10000319, 4)` | `(unique, 0x100004d5, 4), (unique, 0x100004d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x50d78c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x50d78f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x50d792` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 286 | `0x50d792` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x50d793` | **CBRANCH** | `` | `(ram, 0x50d620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x50d79e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 289 | `0x50d79e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 290 | `0x50d79e` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |