# P-code Listing: `FUN_00527d0d`

> **Function:** `FUN_00527d0d` | **Entry:** `0x527d0d` | **Total ops:** 596

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00509df0` | `0x509df0` | — | [method.md](../FUN_00509df0_0x509df0/method.md) | No |
| `FUN_00520e40` | `0x520e40` | — | [method.md](../FUN_00520e40_0x520e40/method.md) | No |
| `FUN_00520690` | `0x520690` | — | [method.md](../FUN_00520690_0x520690/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x527d0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x19c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x527d0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010a, 4)` | Load value from memory address |
| 2 | `0x527d0d` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x527d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x527d13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4)` | Load value from memory address |
| 5 | `0x527d13` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x527d13` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x527d17` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x148, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x527d17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000112, 4)` | Load value from memory address |
| 9 | `0x527d17` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x527d17` | **CAST** | `(unique, 0x10000112, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x527d1d` | **PTRADD** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4), (const, 0x19c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x527d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x527d23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x148, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x527d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x527d37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011a, 4)` | Load value from memory address |
| 16 | `0x527d37` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x527d3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x527d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x527d40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4)` | Load value from memory address |
| 20 | `0x527d40` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x527d40` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x527d47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x527d47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000122, 4)` | Load value from memory address |
| 24 | `0x527d47` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x527d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x150, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x527d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000126, 4)` | Load value from memory address |
| 27 | `0x527d4e` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x527d4e` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x527d57` | **CALL** | `(unique, 0x1000012a, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000002c, 4), (unique, 0x1...` | Direct function call |
| 30 | `0x527d57` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x527d57` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(register, 0x4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x527d57` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x527d57` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x527d57` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x527d57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x1000002c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x527d57` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000038, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x527d57` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000044, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x527d57` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000012a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x527d5c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 49 | `0x527d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000134, 4), (unique, 0xa9...` | Store value to memory address |
| 50 | `0x527d5c` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x527d5c` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x527d5c` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x527d5c` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x527d66` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x527d72` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x527d77` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x527d79` | **FLOAT_SQRT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000064, 4)` | Floating-point square root |
| | | | | | |
| 69 | `0x527d7e` | **CALL** | `(unique, 0x10000138, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000006c, 4), (stack, 0x34...` | Direct function call |
| 70 | `0x527d7e` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x527d7e` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x527d7e` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x527d7e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x527d7e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x527d7e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x527d7e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000138, 10)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x527d83` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x527d83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 90 | `0x527d83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000142, 4), (unique, 0xa9...` | Store value to memory address |
| 91 | `0x527d83` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x527d83` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x527d83` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x527d83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x527d83` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x527d83` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x527d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x527d93` | **CBRANCH** | `` | `(ram, 0x527db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x527d95` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xb4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x527d9d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x527da4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x1b4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x527daf` | **CALL** | `` | `(ram, 0x509df0, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| 112 | `0x527daf` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x527daf` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x527daf` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x527daf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x527daf` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x527daf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x527daf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x527daf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x527db4` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x527db4` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x527db4` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x527db4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x527db4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x527db4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x527db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x527db8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x1a8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x527dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000146, 4), (unique, 0x17...` | Store value to memory address |
| 149 | `0x527dbe` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x527dbe` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x527dbe` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x527dbe` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x527dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x527dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4)` | Load value from memory address |
| 166 | `0x527dc0` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x527dc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x527dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4)` | Load value from memory address |
| 169 | `0x527dc3` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x527dc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1ac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x527dc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000152, 4), (unique, 0x17...` | Store value to memory address |
| 172 | `0x527dc6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x527dc6` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x527dc6` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x527dc6` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x527dc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x527dc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x527dc9` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x527dc9` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x527dc9` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x527dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x527dcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x527dcd` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x527dcd` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x527dcd` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x527dd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x527dd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 221 | `0x527dd1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x527dd1` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x527dd1` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x527dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1b0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x527dd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000156, 4), (unique, 0x17...` | Store value to memory address |
| 237 | `0x527dd5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x527dd5` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x527dd5` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x527dd5` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x527dd8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 253 | `0x527ddf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x527de5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x527de5` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xb6f19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x527dea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x527dee` | **CBRANCH** | `` | `(ram, 0x527e26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x527df5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc384, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x527df8` | **CBRANCH** | `` | `(ram, 0x527e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x527dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc384, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x527dfb` | **CBRANCH** | `` | `(ram, 0x527e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x527dfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc384, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x527dfe` | **CBRANCH** | `` | `(ram, 0x527e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x527e04` | **CALL** | `` | `(ram, 0x520e40, 8)` | Direct function call |
| 265 | `0x527e04` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x527e04` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x527e04` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x527e04` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x527e04` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x527e04` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x527e04` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x527e04` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x527e09` | **BRANCH** | `` | `(ram, 0x527e1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x527e0f` | **CALL** | `` | `(ram, 0x520e40, 8)` | Direct function call |
| 284 | `0x527e0f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x527e0f` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x527e0f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x527e0f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x527e0f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x527e0f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x527e14` | **BRANCH** | `` | `(ram, 0x527e1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0x527e18` | **CALL** | `` | `(ram, 0x520690, 8)` | Direct function call |
| 303 | `0x527e18` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x527e18` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x527e18` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x527e18` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x527e18` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x527e18` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x527e18` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x527e18` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4), (ram, 0x8cc388, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x527e1d` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x527e1d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x527e1d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x527e1d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x527e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 338 | `0x527e23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4), (ram, 0x8cc38...` | Store value to memory address |
| 339 | `0x527e23` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x527e23` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x527e23` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x527e23` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x527e23` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x527e23` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x527e26` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x527e26` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x527e26` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x527e26` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x527e26` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x527e26` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x527e2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x527e2d` | **CBRANCH** | `` | `(ram, 0x527e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x527e35` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xb4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x527e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4), (ram, 0xb6fce...` | Store value to memory address |
| 375 | `0x527e35` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x527e35` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x527e35` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x527e35` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x527e35` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x527e35` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x527e3b` | **COPY** | `(ram, 0xb6fcdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x527e42` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x527e42` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x527e42` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x527e47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6fd14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x527e49` | **CBRANCH** | `` | `(ram, 0x527e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x527e53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb6fd08, 4)` | Store value to memory address |
| 407 | `0x527e53` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x527e53` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x527e53` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x527e53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x527e53` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x527e5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x527e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000162, 4), (ram, 0xb6fd0...` | Store value to memory address |
| 422 | `0x527e5b` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x527e5b` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x527e5b` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x527e5b` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x527e64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x527e64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (ram, 0xb6fd1...` | Store value to memory address |
| 438 | `0x527e64` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x527e64` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x527e64` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x527e64` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x527e64` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x527e64` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x527e67` | **COPY** | `(ram, 0xb6fd14, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x527e6e` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x527e73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x527e75` | **CBRANCH** | `` | `(ram, 0x527ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x527e7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x190, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x527e83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x527e83` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(ram, 0xb6fca8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 472 | `0x527e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x527e95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4)` | Load value from memory address |
| 474 | `0x527e95` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(ram, 0xb6fcac, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 475 | `0x527e95` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x527ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x527ea2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 478 | `0x527ea2` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(ram, 0xb6fcb0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 479 | `0x527ea2` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x527ea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (unique, 0x10...` | Store value to memory address |
| 481 | `0x527ea5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x527ea5` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x527ea5` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x527ea5` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x527eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x194, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x527eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000176, 4), (unique, 0x10...` | Store value to memory address |
| 498 | `0x527eab` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x527eab` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x527eab` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x527eab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x527eab` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x527eab` | **CAST** | `(unique, 0x10000176, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x527eb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x198, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x527eb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017a, 4), (unique, 0x10...` | Store value to memory address |
| 515 | `0x527eb6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x527eb6` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x527eb6` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x527eb6` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x527eb9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 531 | `0x527eb9` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x527eb9` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x527eb9` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x527eb9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x527eb9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x527eb9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x527ec0` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 549 | `0x527ec0` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x527ec0` | **INDIRECT** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x527ec0` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x527ec0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x527ec0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x527ec0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x527ec5` | **COPY** | `(ram, 0xb6fcb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4), (ram, 0x8cc388, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4), (ram, 0xb6fca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4), (ram, 0xb6fcac, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4), (ram, 0xb6fcb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4), (ram, 0xb6fce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4), (ram, 0xb6fd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4), (ram, 0xb6fd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4), (ram, 0xb6fd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x527ecc` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x527ed1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 582 | `0x527ed1` | **COPY** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4)` | Direct copy/assignment of a value |
| 583 | `0x527ed1` | **COPY** | `(ram, 0x8cc388, 4)` | `(ram, 0x8cc388, 4)` | Direct copy/assignment of a value |
| 584 | `0x527ed1` | **COPY** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1)` | Direct copy/assignment of a value |
| 585 | `0x527ed1` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 586 | `0x527ed1` | **COPY** | `(ram, 0xb6fca8, 4)` | `(ram, 0xb6fca8, 4)` | Direct copy/assignment of a value |
| 587 | `0x527ed1` | **COPY** | `(ram, 0xb6fcac, 4)` | `(ram, 0xb6fcac, 4)` | Direct copy/assignment of a value |
| 588 | `0x527ed1` | **COPY** | `(ram, 0xb6fcb0, 4)` | `(ram, 0xb6fcb0, 4)` | Direct copy/assignment of a value |
| 589 | `0x527ed1` | **COPY** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1)` | Direct copy/assignment of a value |
| 590 | `0x527ed1` | **COPY** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1)` | Direct copy/assignment of a value |
| 591 | `0x527ed1` | **COPY** | `(ram, 0xb6fce0, 4)` | `(ram, 0xb6fce0, 4)` | Direct copy/assignment of a value |
| 592 | `0x527ed1` | **COPY** | `(ram, 0xb6fd08, 4)` | `(ram, 0xb6fd08, 4)` | Direct copy/assignment of a value |
| 593 | `0x527ed1` | **COPY** | `(ram, 0xb6fd0c, 4)` | `(ram, 0xb6fd0c, 4)` | Direct copy/assignment of a value |
| 594 | `0x527ed1` | **COPY** | `(ram, 0xb6fd10, 4)` | `(ram, 0xb6fd10, 4)` | Direct copy/assignment of a value |
| 595 | `0x527ed1` | **COPY** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |