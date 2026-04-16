# P-code Listing: `FUN_0043eaf0`

> **Function:** `FUN_0043eaf0` | **Entry:** `0x43eaf0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43eaf0` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43eaf8` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(ram, 0x96a7c0, 4), (const, 0x24, 4)` | Integer addition |
| 2 | `0x43eaf8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x43eaf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x43eafb` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(ram, 0x96a7c0, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x43eafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x43eafb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x43eb12` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(ram, 0x96a7c0, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x43eb12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x43eb12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x43eb23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11 | `0x43eb23` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x43eb25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 13 | `0x43eb25` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43eb25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x43eb32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 16 | `0x43eb32` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43eb32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x43eb47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x17200, 4), (unique, 0xa900...` | Direct function call |
| 19 | `0x43eb47` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43eb47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43eb47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43eb47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x43eb4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x43eb51` | **CBRANCH** | `` | `(ram, 0x43ece8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x43eb59` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43eb60` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000141, 4)` | P-code operation |
| 27 | `0x43eb60` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x43eb60` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x43eb60` | **CAST** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x43eb66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x43eb6c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 32 | `0x43eb6c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x43eb72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x43eb72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x43eb75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x43eb75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x43eb7a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 38 | `0x43eb7a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x43eb88` | **CALLOTHER** | `(unique, 0x10000145, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 40 | `0x43eb88` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000145, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x43eba2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fa00000, 4)` | P-code operation |
| 42 | `0x43eba2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x43eba8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 44 | `0x43eba8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 45 | `0x43ebac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 46 | `0x43ebb6` | **CALLOTHER** | `(unique, 0x1000014f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 47 | `0x43ebb6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x43ebb8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fa00000, 4)` | P-code operation |
| 49 | `0x43ebb8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x43ebbe` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 51 | `0x43ebbe` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 52 | `0x43ebc2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 53 | `0x43ebd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 54 | `0x43ebd0` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43ebd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43ebd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43ebd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x43ebd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x43ebda` | **CBRANCH** | `` | `(ram, 0x43ebfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x43ebe7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x43ebed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x10000131, 4), (unique, 0x7...` | Direct function call |
| 62 | `0x43ebed` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43ebed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43ebed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43ebed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x43ebf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x43ebf7` | **CBRANCH** | `` | `(ram, 0x43ecb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x43ebfd` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x43ebfd` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x43ebfd` | **CAST** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x43ebfd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x43ec05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (unique, 0x10000161, 4)` | Signed integer less-than (<) |
| 73 | `0x43ec05` | **CBRANCH** | `` | `(ram, 0x43eb60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x43ec05` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x43ec0d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x43ec11` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000165, 4)` | P-code operation |
| 77 | `0x43ec11` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x43ec11` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x43ec11` | **CAST** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x43ec17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x43ec1d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 82 | `0x43ec1d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x43ec23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x43ec23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x43ec26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x43ec26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x43ec2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 88 | `0x43ec2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x43ec39` | **CALLOTHER** | `(unique, 0x10000169, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 90 | `0x43ec39` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000169, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x43ec53` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 92 | `0x43ec55` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 93 | `0x43ec55` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 94 | `0x43ec59` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x43ec63` | **CALLOTHER** | `(unique, 0x10000173, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 96 | `0x43ec63` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000173, 10)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x43ec65` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 98 | `0x43ec67` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 99 | `0x43ec67` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 100 | `0x43ec6b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 101 | `0x43ec79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 102 | `0x43ec79` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43ec79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43ec79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43ec79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x43ec81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x43ec83` | **CBRANCH** | `` | `(ram, 0x43eca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x43ec90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x43ec96` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x10000131, 4), (unique, 0x7...` | Direct function call |
| 110 | `0x43ec96` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43ec96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43ec96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43ec96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x43ec9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x43eca0` | **CBRANCH** | `` | `(ram, 0x43ecd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x43eca2` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x43eca2` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x43eca2` | **CAST** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x43eca2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x43ecaa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (unique, 0x10000185, 4)` | Signed integer less-than (<) |
| 121 | `0x43ecaa` | **CBRANCH** | `` | `(ram, 0x43ec11, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 122 | `0x43ecaa` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x43ecb5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x43ecb5` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x43ecc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (stack, 0xfff...` | Store value to memory address |
| 126 | `0x43ecc4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x43ecc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 128 | `0x43ecc6` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43ecc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x43ecc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 131 | `0x43ecc9` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43ecc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x43ecd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x43ecd1` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x43ece0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (stack, 0xfff...` | Store value to memory address |
| 136 | `0x43ece0` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x43ece2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 138 | `0x43ece2` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x43ece2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x43ece5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 141 | `0x43ece5` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43ece5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x43ece8` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x43eced` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x43eced` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 146 | `0x43eced` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 147 | `0x43eced` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |