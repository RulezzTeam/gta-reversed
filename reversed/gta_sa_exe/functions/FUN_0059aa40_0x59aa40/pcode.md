# P-code Listing: `FUN_0059aa40`

> **Function:** `FUN_0059aa40` | **Entry:** `0x59aa40` | **Total ops:** 360

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[4] | float[4 | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59aa40` | **COPY** | `(unique, 0x100002f5, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59aa4a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x59aa4f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3 | `0x59aa55` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x59aa57` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x59aa5a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x59aa5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x59aa5a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100002fd, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x59aa5a` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0x866d9c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x59aa5a` | **CAST** | `(unique, 0x100002fd, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x59aa61` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x59aa64` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000168, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 12 | `0x59aa64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x59aa64` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100002fe, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x59aa64` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0x866d94, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x59aa64` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 16 | `0x59aa64` | **CAST** | `(unique, 0x100002fe, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x59aa6e` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x59aa71` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x59aa73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x59aa73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x59aa73` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002ff, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x59aa73` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0x866d95, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x59aa73` | **CAST** | `(unique, 0x100002ff, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59aa7a` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x59aa7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x59aa80` | **CBRANCH** | `` | `(ram, 0x59aa94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x59aa86` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 28 | `0x59aa8e` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x59aa92` | **BRANCH** | `` | `(ram, 0x59aa98, 1)` | Unconditional jump to target address |
| 30 | `0x59aa92` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002f5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x59aa98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 32 | `0x59aa98` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0x100002f9, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x59aa98` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x59aa9b` | **CBRANCH** | `` | `(ram, 0x59aab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x59aa9d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 36 | `0x59aa9f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 37 | `0x59aaa3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x59aaa9` | **FLOAT_NEG** | `(unique, 0x10000024, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 39 | `0x59aaaf` | **BRANCH** | `` | `(ram, 0x59aab5, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x59aab1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 41 | `0x59aab5` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x59aab5` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x59aab5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000024, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x59aab9` | **CALLOTHER** | `(unique, 0x10000300, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 45 | `0x59aab9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000300, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x59aabe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x59aac1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x59aac7` | **CALLOTHER** | `(unique, 0x1000030a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 49 | `0x59aac7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000030a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x59aac9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 51 | `0x59aacd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 52 | `0x59aad1` | **CALLOTHER** | `(unique, 0x10000314, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 53 | `0x59aad1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000314, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x59aad3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 55 | `0x59aad9` | **CALLOTHER** | `(unique, 0x1000031e, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 56 | `0x59aad9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000031e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x59aadb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 58 | `0x59aadf` | **CALLOTHER** | `(unique, 0x10000328, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 59 | `0x59aadf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000328, 10)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x59aae1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 61 | `0x59aae5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 62 | `0x59aae9` | **CALLOTHER** | `(unique, 0x10000332, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 63 | `0x59aae9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000332, 10)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x59aaef` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x59aaf7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 66 | `0x59aafb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x59aafd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 68 | `0x59ab05` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x59ab0d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 70 | `0x59ab11` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x59ab13` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x59ab17` | **CBRANCH** | `` | `(ram, 0x59abb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x59ab21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 74 | `0x59ab21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x59ab21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x59ab21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x59ab21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x59ab21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x59ab21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59ab21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x59ab21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x59ab21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59ab21` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x59ab21` | **INT_MULT** | `(unique, 0x1000029d, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x59ab21` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000174, 4), (unique, 0x1000029d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x59ab25` | **INT_MULT** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x59ab2c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000048, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 88 | `0x59ab2f` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x59ab33` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000048, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 90 | `0x59ab35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x59ab35` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59ab35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59ab35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59ab35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59ab35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59ab35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59ab35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59ab35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x59ab35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x59ab35` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x59ab35` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x59ab3d` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x59ab41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 104 | `0x59ab41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59ab41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59ab41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x59ab41` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x59ab41` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x59ab41` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x59ab41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x59ab41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x59ab41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x59ab41` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x59ab41` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000194, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x59ab45` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 116 | `0x59ab48` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 117 | `0x59ab4b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 118 | `0x59ab4b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x59ab4f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000064, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 120 | `0x59ab51` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 121 | `0x59ab51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 122 | `0x59ab51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x59ab51` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x59ab51` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x59ab51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x59ab51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x59ab51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x59ab51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x59ab51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x59ab51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x59ab51` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x59ab51` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001a4, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x59ab5e` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x59ab62` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x59ab66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 136 | `0x59ab66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59ab66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x59ab66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x59ab66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x59ab66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x59ab66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x59ab66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x59ab66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x59ab66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x59ab66` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x59ab66` | **INT_MULT** | `(unique, 0x100002b1, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x59ab66` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100002b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x59ab6e` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x59ab72` | **FLOAT_NEG** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 150 | `0x59ab74` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x59ab78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 152 | `0x59ab78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x59ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x59ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x59ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x59ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x59ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x59ab78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x59ab78` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x59ab78` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x59ab7c` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 164 | `0x59ab83` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000094, 4)` | Integer addition |
| | | | | | |
| 165 | `0x59ab85` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x59ab89` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 167 | `0x59ab8b` | **FLOAT_NEG** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 168 | `0x59ab8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 169 | `0x59ab8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x59ab8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x59ab8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x59ab8d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x59ab8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x59ab8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x59ab8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x59ab8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x59ab8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x59ab8d` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x59ab8d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x59ab95` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x59ab99` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x59ab9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 183 | `0x59ab9d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x59ab9d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x59ab9d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x59ab9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x59ab9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x59ab9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x59ab9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x59ab9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x59ab9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x59ab9d` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x59ab9d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e4, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x59aba5` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x59aba9` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x59abad` | **BRANCH** | `` | `(ram, 0x59ac40, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x59abb6` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x59abba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 199 | `0x59abba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x59abba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x59abba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x59abba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x59abba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x59abba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x59abba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x59abba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x59abba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x59abba` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x59abba` | **INT_MULT** | `(unique, 0x100002c5, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 210 | `0x59abba` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100002c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x59abbe` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x59abc5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ec, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 213 | `0x59abc8` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x59abcc` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000ec, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 215 | `0x59abce` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 216 | `0x59abd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 217 | `0x59abd2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x59abd2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x59abd2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x59abd2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x59abd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59abd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x59abd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x59abd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x59abd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x59abd2` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x59abd2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000204, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x59abda` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x59abde` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x59abe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 231 | `0x59abe2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x59abe2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x59abe2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x59abe2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x59abe2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x59abe2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x59abe2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x59abe2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x59abe2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x59abe2` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x59abe2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000214, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x59abe6` | **INT_MULT** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 243 | `0x59abe9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 244 | `0x59abec` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 245 | `0x59abec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x59abf0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 247 | `0x59abf2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 248 | `0x59abf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 249 | `0x59abf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x59abf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x59abf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x59abf2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x59abf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x59abf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x59abf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x59abf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x59abf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x59abf2` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x59abf2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000224, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x59abff` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x59ac03` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x59ac07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 263 | `0x59ac07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x59ac07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x59ac07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x59ac07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x59ac07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x59ac07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x59ac07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x59ac07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x59ac07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x59ac07` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x59ac07` | **INT_MULT** | `(unique, 0x100002d9, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 274 | `0x59ac07` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000234, 4), (unique, 0x100002d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x59ac0f` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x59ac13` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x59ac17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 278 | `0x59ac17` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x59ac17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x59ac17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x59ac17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x59ac17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x59ac17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x59ac17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x59ac17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x59ac17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x59ac17` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x59ac17` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000244, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x59ac1b` | **INT_MULT** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x59ac22` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000144, 4)` | Integer addition |
| | | | | | |
| 291 | `0x59ac24` | **FLOAT_NEG** | `(unique, 0x1000014c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 292 | `0x59ac26` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000144, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 293 | `0x59ac28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 294 | `0x59ac28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x59ac28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x59ac28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x59ac28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x59ac28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x59ac28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x59ac28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59ac28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59ac28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59ac28` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x59ac28` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x59ac30` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x59ac34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 307 | `0x59ac34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x59ac34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x59ac34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x59ac34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x59ac34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x59ac34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x59ac34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x59ac34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x59ac34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x59ac34` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x59ac34` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000264, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x59ac3c` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x59ac40` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x59ac40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x59ac43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 330 | `0x59ac43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x59ac43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x59ac43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x59ac43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x59ac43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x59ac43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x59ac43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x59ac43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x59ac43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x59ac43` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x59ac43` | **INT_MULT** | `(unique, 0x100002ed, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 341 | `0x59ac43` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4), (unique, 0x100002ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x59ac4f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 343 | `0x59ac55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 344 | `0x59ac55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x59ac5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 346 | `0x59ac5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x59ac64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 348 | `0x59ac64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x59ac6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 350 | `0x59ac6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x59ac73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 352 | `0x59ac73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x59ac7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 354 | `0x59ac7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x59ac82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 356 | `0x59ac82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x59ac85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 358 | `0x59ac85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x59ac8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |