# P-code Listing: `FUN_00534e90`

> **Function:** `FUN_00534e90` | **Entry:** `0x534e90` | **Total ops:** 192

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0072c950` | `0x72c950` | — | [method.md](../FUN_0072c950_0x72c950/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x534e9b` | **CBRANCH** | `` | `(ram, 0x535038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x534ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x534ea8` | **CBRANCH** | `` | `(ram, 0x535038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x534eae` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x534eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x534eae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x534eb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x534eb3` | **CBRANCH** | `` | `(ram, 0x535038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x534eb9` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x534eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x534eb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x534ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x534ec1` | **CBRANCH** | `` | `(ram, 0x535038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x534ed3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0xc812f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x534ede` | **CBRANCH** | `` | `(ram, 0x534f45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x534ee6` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x534ee8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc812f0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x534eee` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x534efc` | **CBRANCH** | `` | `(ram, 0x534f23, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x534f04` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 21 | `0x534f10` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac8f5c3, 4)` | P-code operation |
| 22 | `0x534f10` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x534f16` | **CALLOTHER** | `(unique, 0x100000ac, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 24 | `0x534f16` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ac, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x534f18` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ba3d70a, 4)` | P-code operation |
| 26 | `0x534f18` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x534f1e` | **BRANCH** | `` | `(ram, 0x534fad, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x534f29` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 29 | `0x534f35` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ac8f5c3, 4)` | P-code operation |
| 30 | `0x534f35` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x534f3b` | **CALLOTHER** | `(unique, 0x100000a2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 32 | `0x534f3b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x534f3d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c03126f, 4)` | P-code operation |
| 34 | `0x534f3d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x534f43` | **BRANCH** | `` | `(ram, 0x534fad, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x534f47` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x534f47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x534f47` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x534f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x534f4b` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x534f4e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x534f50` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x534f57` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x534f5a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x534f68` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 46 | `0x534f74` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x39800000, 4)` | P-code operation |
| 47 | `0x534f74` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x534f7a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x534f7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 50 | `0x534f84` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x534f86` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x534f86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000076, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x534f86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4)` | Load value from memory address |
| 54 | `0x534f86` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 55 | `0x534f86` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 56 | `0x534f86` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x8ccf2c, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x534f86` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x534f8f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x534f92` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x534f92` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x534f92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| 62 | `0x534f92` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 63 | `0x534f92` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 64 | `0x534f92` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0x8ccf30, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x534f92` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x534f99` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 67 | `0x534f9b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 68 | `0x534f9b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 69 | `0x534fa1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812f0, 4)` | P-code operation |
| 70 | `0x534fa1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x534fa7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c75c28f, 4)` | P-code operation |
| 72 | `0x534fa7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x534fad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 74 | `0x534fad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 75 | `0x534fad` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 76 | `0x534fad` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x534fad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x534fad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x534fad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x534fad` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x534fad` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x534fad` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x534fad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x534faf` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 85 | `0x534faf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x534faf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x534faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x534fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 89 | `0x534fb3` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x534fb3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x534fba` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 92 | `0x534fba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x534fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x534fbe` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 95 | `0x534fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x534fca` | **CBRANCH** | `` | `(ram, 0x534fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x534fd2` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(ram, 0xc812f0, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x534fd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 99 | `0x534fd8` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x534fda` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000005...` | Store value to memory address |
| 101 | `0x534fda` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x534fda` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x534fda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x534fda` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x534fda` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x534fda` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x534fdc` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 108 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x534fdc` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x534fdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x534fdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x534fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 117 | `0x534fe1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x534fe1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x534fe1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x534fe1` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x534fe1` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x534fe1` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x534fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 124 | `0x534fe9` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(ram, 0xc813e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x534feb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000006...` | Store value to memory address |
| 126 | `0x534feb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x534feb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x534feb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x534feb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x534feb` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x534feb` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x534ff3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x534ff3` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(ram, 0xc813e4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x534ff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x534ff5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x534ff5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x534ff5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x534ff5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x534ff5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x534ff5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x534ff7` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x534ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x534ff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x534ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x534ffc` | **CBRANCH** | `` | `(ram, 0x535003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x534ffe` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x534ffe` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x535001` | **BRANCH** | `` | `(ram, 0x535006, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x535003` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x535003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x535006` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x535007` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x535011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x535011` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x535014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x535014` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x53501d` | **CALL** | `` | `(ram, 0x72c950, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 158 | `0x53501d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x53501d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x53501d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x53501d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53501d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x53501d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x535022` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 165 | `0x535022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x535022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x535028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x53502a` | **CBRANCH** | `` | `(ram, 0x535038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x53502c` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x53502c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x53502c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x535030` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 173 | `0x535030` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x535030` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x535030` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x535030` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x535030` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x535030` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x535038` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x535038` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x535038` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x535038` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x535038` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x535038` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x53503a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 186 | `0x53503a` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 187 | `0x53503a` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 188 | `0x53503a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 189 | `0x53503a` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 190 | `0x53503a` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 191 | `0x53503a` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |