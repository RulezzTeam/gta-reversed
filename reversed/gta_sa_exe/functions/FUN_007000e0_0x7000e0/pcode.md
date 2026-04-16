# P-code Listing: `FUN_007000e0`

> **Function:** `FUN_007000e0` | **Entry:** `0x7000e0` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7000e0` | **COPY** | `(unique, 0x1000020f, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7000e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7000eb` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x7000eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7000ee` | **CBRANCH** | `` | `(ram, 0x7000f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7000f0` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7000f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7000f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7000f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x7000f9` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x700103` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(stack, 0x20, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x700111` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000008, 4), (unique, 0x10000014, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x70011a` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x700124` | **FLOAT_NEG** | `(unique, 0x10000028, 4)` | `(unique, 0x10000014, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 14 | `0x700134` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x700137` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x70013d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x70013f` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x70013f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x700142` | **CBRANCH** | `` | `(ram, 0x700149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x700144` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x700149` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x70014d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x70014d` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(stack, 0xc, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| 24 | `0x70014d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70014d` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x700154` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003c, 4), (unique, 0x10000014, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x70015d` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x70016d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (unique, 0x1000003c, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x700170` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x70017f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc3f0d0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 31 | `0x70017f` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x700185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x700187` | **CBRANCH** | `` | `(ram, 0x700190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x700189` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 35 | `0x700189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x70018e` | **BRANCH** | `` | `(ram, 0x700197, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x700195` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x700197` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x70019b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x70019b` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(stack, 0x10, 4), (unique, 0x1000022b, 4)` | Floating-point subtraction |
| 41 | `0x70019b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x70019b` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7001a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7001a2` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(stack, 0x10, 4), (unique, 0x1000022f, 4)` | Floating-point subtraction |
| 45 | `0x7001a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7001a2` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7001a5` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x100000a4, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7001ab` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x7001af` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x7001b5` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7001b9` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x7001bb` | **FLOAT_SQRT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000007c, 4)` | Floating-point square root |
| | | | | | |
| 53 | `0x7001c1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000084, 4), (unique, 0x10000014, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x7001ca` | **CBRANCH** | `` | `(ram, 0x7002bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7001d8` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000014, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7001e1` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x7001e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7001e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 59 | `0x7001e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7001e4` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xc3f10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7001f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7001f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 1)` | Store value to memory address |
| 63 | `0x7001f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7001f2` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xc3f10d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x7001fd` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0xc3f0e0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7001fd` | **INT_MULT** | `(unique, 0x10000193, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 67 | `0x7001fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000193, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x700203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 69 | `0x700203` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x700209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 71 | `0x700209` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x700209` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xc3f0e4, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x700209` | **INT_MULT** | `(unique, 0x1000019b, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 74 | `0x700209` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000019b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x700210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 76 | `0x700210` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x700210` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xc3f0e8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x700210` | **INT_MULT** | `(unique, 0x100001a3, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 79 | `0x700210` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (unique, 0x100001a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x700217` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0xc3f0ec, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x700217` | **INT_MULT** | `(unique, 0x100001ab, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 82 | `0x700217` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4), (unique, 0x100001ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x70021d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 84 | `0x70021d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x700223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 86 | `0x700223` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x700223` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0xc3f0f0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x700223` | **INT_MULT** | `(unique, 0x100001b3, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 89 | `0x700223` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4), (unique, 0x100001b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x70022a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 91 | `0x70022a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70022a` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0xc3f0f4, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x70022a` | **INT_MULT** | `(unique, 0x100001bb, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 94 | `0x70022a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4), (unique, 0x100001bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x700231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 96 | `0x700231` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x700231` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0xc3f0f8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x700231` | **INT_MULT** | `(unique, 0x100001c3, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 99 | `0x700231` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4), (unique, 0x100001c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x70023b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x70023b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x34, 1)` | Store value to memory address |
| 102 | `0x70023b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70023b` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0xc3f10e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x700245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x38, 4)` | Store value to memory address |
| 105 | `0x700245` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x700245` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xc3f108, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x700245` | **INT_MULT** | `(unique, 0x100001cb, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 108 | `0x700245` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4), (unique, 0x100001cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x70024e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000084, 4), (unique, 0x100000b8, 4)` | Floating-point less-than |
| | | | | | |
| 110 | `0x700251` | **CBRANCH** | `` | `(ram, 0x70027c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x700257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 112 | `0x700257` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x700257` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xc3f0fc, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x700257` | **INT_MULT** | `(unique, 0x100001d3, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 115 | `0x700257` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4), (unique, 0x100001d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x700261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 117 | `0x700261` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x700261` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xc3f100, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x700261` | **INT_MULT** | `(unique, 0x100001db, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 120 | `0x700261` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4), (unique, 0x100001db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x70026b` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x70026c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 123 | `0x70026c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70026c` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xc3f104, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x70026c` | **INT_MULT** | `(unique, 0x100001e3, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 126 | `0x70026c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4), (unique, 0x100001e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x700272` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x70027b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x70027b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 130 | `0x70027b` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x700280` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x700281` | **FLOAT_DIV** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000014, 4)` | Floating-point division |
| | | | | | |
| 133 | `0x70028b` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x3f400000, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x700291` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x700297` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x7002a1` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(stack, 0x24, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x7002a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 138 | `0x7002a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7002a3` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(unique, 0x10000213, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7002a3` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xc3f0fc, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x7002a3` | **INT_MULT** | `(unique, 0x100001eb, 4)` | `(ram, 0xc3f0d0, 4), (const, 0xc, 4)` | Integer multiplication |
| 142 | `0x7002a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4), (unique, 0x100001eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 143 | `0x7002a3` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7002ad` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(stack, 0x28, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x7002af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 146 | `0x7002af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7002af` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7002af` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xc3f100, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x7002af` | **INT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x1000020f, 4), (const, 0xc, 4)` | Integer multiplication |
| 150 | `0x7002af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4), (unique, 0x100001f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7002b5` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000e0, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x7002b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 153 | `0x7002b9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7002b9` | **INDIRECT** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7002b9` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0xc3f104, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x7002b9` | **INT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000020f, 4), (const, 0xc, 4)` | Integer multiplication |
| 157 | `0x7002b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4), (unique, 0x100001fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7002bf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7002bf` | **MULTIEQUAL** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4), (ram, 0xc3f0d0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7002c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x7002c2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 162 | `0x7002c2` | **COPY** | `(ram, 0xc3f0d0, 4)` | `(ram, 0xc3f0d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |