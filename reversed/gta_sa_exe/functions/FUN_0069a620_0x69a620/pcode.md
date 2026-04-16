# P-code Listing: `FUN_0069a620`

> **Function:** `FUN_0069a620` | **Entry:** `0x69a620` | **Total ops:** 117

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
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69a620` | **COPY** | `(unique, 0x1000006b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69a62a` | **COPY** | `(ram, 0xc1a318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69a634` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x69a639` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a43c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x69a639` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x69a63e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x69a63e` | **CBRANCH** | `` | `(ram, 0x69a640, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69a63e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x69a63e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x69a63e` | **BRANCH** | `` | `(ram, 0x69a63e, 1)` | Unconditional jump to target address |
| 10 | `0x69a63e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69a63e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69a63e` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69a63e` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x69a63e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69a63e` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x69a640` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4), (const, 0x558, 4)` | Integer addition |
| 17 | `0x69a640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x69a640` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x69a64e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x69a65c` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 21 | `0x69a663` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3fa00000, 4)` | P-code operation |
| | | | | | |
| 22 | `0x69a669` | **BRANCH** | `` | `(ram, 0x69a689, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x69a66b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| | | | | | |
| 24 | `0x69a671` | **BRANCH** | `` | `(ram, 0x69a689, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x69a673` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3fe00000, 4)` | P-code operation |
| | | | | | |
| 26 | `0x69a679` | **BRANCH** | `` | `(ram, 0x69a689, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x69a67b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40080000, 4)` | P-code operation |
| | | | | | |
| 28 | `0x69a681` | **BRANCH** | `` | `(ram, 0x69a689, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x69a683` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40200000, 4)` | P-code operation |
| | | | | | |
| 30 | `0x69a689` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x69a68d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x69a691` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 33 | `0x69a691` | **CBRANCH** | `` | `(ram, 0x69a74a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x69a691` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x69a6a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x69a6a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x69a6a0` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x69a6a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x69a6a3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 40 | `0x69a6a3` | **CBRANCH** | `` | `(ram, 0x69a6b1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x69a6a5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 42 | `0x69a6a9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 43 | `0x69a6a9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 44 | `0x69a6af` | **BRANCH** | `` | `(ram, 0x69a6d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x69a6b1` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 46 | `0x69a6b5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000008b, 4)` | P-code operation |
| 47 | `0x69a6b5` | **CAST** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x69a6b9` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 49 | `0x69a6bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 50 | `0x69a6bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x69a6c1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 52 | `0x69a6c1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x69a6c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 54 | `0x69a6cb` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 55 | `0x69a6cd` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 56 | `0x69a6d1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x69a6d3` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x69a6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x69a6d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x69a6d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x69a6d8` | **CALLOTHER** | `(unique, 0x10000093, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 62 | `0x69a6d8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000093, 10)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x69a6da` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x69a6dc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 65 | `0x69a6e0` | **CALLOTHER** | `(unique, 0x1000009d, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 66 | `0x69a6e0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x69a6e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x69a6e4` | **CBRANCH** | `` | `(ram, 0x69a6eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x69a6e6` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x69a6e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x69a6e9` | **BRANCH** | `` | `(ram, 0x69a6ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x69a6eb` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x69a6eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x69a6ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x69a6f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x69a6f5` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x69a6fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x69a6fb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x69a6fb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 80 | `0x69a6fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x69a6fe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 82 | `0x69a702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x69a702` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x69a709` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 85 | `0x69a709` | **CBRANCH** | `` | `(ram, 0x69a736, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 86 | `0x69a709` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x69a712` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xc1a31c, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x69a712` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 89 | `0x69a712` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000053, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x69a719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x69a719` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x69a71f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 93 | `0x69a71f` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x69a71f` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xc1a320, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x69a71f` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 96 | `0x69a71f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000005b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x69a726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 98 | `0x69a726` | **INDIRECT** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69a726` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc1a324, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x69a726` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 101 | `0x69a726` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x69a72f` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc1a318, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x69a730` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x69a736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| 105 | `0x69a736` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x69a736` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x69a738` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x69a738` | **CAST** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 109 | `0x69a738` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x69a743` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b7, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 111 | `0x69a743` | **CBRANCH** | `` | `(ram, 0x69a6a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 112 | `0x69a743` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 113 | `0x69a743` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x69a74a` | **MULTIEQUAL** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4), (ram, 0xc1a318, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x69a750` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x69a750` | **COPY** | `(ram, 0xc1a318, 4)` | `(ram, 0xc1a318, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |