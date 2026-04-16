# P-code Listing: `FUN_0044a3c0`

> **Function:** `FUN_0044a3c0` | **Entry:** `0x44a3c0` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004489f0` | `0x4489f0` | — | [method.md](../FUN_004489f0_0x4489f0/method.md) | No |
| `FUN_00449760` | `0x449760` | — | [method.md](../FUN_00449760_0x449760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a3cb` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44a3ce` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x44a3d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x44a3d2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44a3da` | **CBRANCH** | `` | `(ram, 0x44a4c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x44a3e5` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x44a3e5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x44a3f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 8 | `0x44a3f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x44a3f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x44a3f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x44a3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44a3f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x44a3f0` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x44a3f3` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x20, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x44a3f5` | **CBRANCH** | `` | `(ram, 0x44a441, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x44a3f5` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 17 | `0x44a3f5` | **COPY** | `(unique, 0x1000014d, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x44a3f9` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Unsigned integer less-than (<) |
| 19 | `0x44a3f9` | **CBRANCH** | `` | `(ram, 0x44a441, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x44a3f9` | **COPY** | `(unique, 0x10000135, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 21 | `0x44a3f9` | **COPY** | `(unique, 0x10000151, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x44a3fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x44a3fd` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x44a3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x44a3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x44a400` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x44a402` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x44a402` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x44a409` | **CBRANCH** | `` | `(ram, 0x44a410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x44a40b` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x44a40b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x44a40e` | **BRANCH** | `` | `(ram, 0x44a413, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x44a410` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x44a410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44a413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x44a413` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x44a413` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x44a415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x44a415` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x44a418` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x44a41e` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x44a422` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000029, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x44a424` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x44a426` | **FLOAT_SQRT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000041, 4)` | Floating-point square root |
| | | | | | |
| 45 | `0x44a42c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000049, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x44a435` | **CBRANCH** | `` | `(ram, 0x44a43f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x44a43d` | **BRANCH** | `` | `(ram, 0x44a441, 1)` | Unconditional jump to target address |
| 48 | `0x44a43d` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 49 | `0x44a43d` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x44a441` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x44a441` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x44a441` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x44a442` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x44a448` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (ram, 0x96c024, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x44a44a` | **CBRANCH** | `` | `(ram, 0x44a3f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x44a44c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000016d, 4)` | Signed integer less-than (<) |
| 57 | `0x44a44c` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x44a44e` | **CBRANCH** | `` | `(ram, 0x44a4c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x44a450` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x44a456` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x44a456` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x44a456` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x44a460` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 64 | `0x44a460` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x44a460` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x44a465` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x44a468` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x44a468` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x44a470` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x44a470` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x44a470` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x96abea, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x44a470` | **INT_MULT** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer multiplication |
| 73 | `0x44a470` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x44a474` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 2), (unique, 0x10000171, 2)` | Unsigned integer less-than (<) |
| 75 | `0x44a474` | **CBRANCH** | `` | `(ram, 0x44a47b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x44a474` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 77 | `0x44a474` | **CAST** | `(unique, 0x10000171, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x44a476` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x44a47b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x44a47b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 81 | `0x44a47b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000011d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x44a47b` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x96ac2a, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x44a47b` | **INT_MULT** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer multiplication |
| 84 | `0x44a47b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x44a480` | **CBRANCH** | `` | `(ram, 0x44a483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x44a482` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x44a483` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x44a483` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000173, 4)` | Load value from memory address |
| 89 | `0x44a483` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 90 | `0x44a483` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x44a483` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x96ac6a, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x44a483` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x44a48b` | **CBRANCH** | `` | `(ram, 0x44a48e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x44a48d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x44a48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 96 | `0x44a48e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x44a491` | **CBRANCH** | `` | `(ram, 0x44a4b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x44a493` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x44a493` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x96ac18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x44a496` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x44a49d` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x10000177, 4)` | Direct copy/assignment of a value |
| 102 | `0x44a49d` | **COPY** | `(unique, 0x10000145, 4)` | `(unique, 0x1000017b, 4)` | Direct copy/assignment of a value |
| 103 | `0x44a49d` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 104 | `0x44a49d` | **CAST** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x44a49f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x44a49f` | **CBRANCH** | `` | `(ram, 0x44a4a1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x44a49f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 108 | `0x44a49f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 109 | `0x44a49f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 110 | `0x44a49f` | **BRANCH** | `` | `(ram, 0x44a49f, 1)` | Unconditional jump to target address |
| 111 | `0x44a49f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x44a49f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x44a49f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x44a49f` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44a49f` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x44a49f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x44a49f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x44a49f` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 119 | `0x44a49f` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x44a4a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x44a4a1` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x96ac58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x44a4a7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x44a4ac` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x1000017f, 4)` | Direct copy/assignment of a value |
| 124 | `0x44a4ac` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000183, 4)` | Direct copy/assignment of a value |
| 125 | `0x44a4ac` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 126 | `0x44a4ac` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x44a4ae` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x44a4ae` | **CBRANCH** | `` | `(ram, 0x44a4b0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x44a4ae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x44a4ae` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 131 | `0x44a4ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 132 | `0x44a4ae` | **BRANCH** | `` | `(ram, 0x44a4ae, 1)` | Unconditional jump to target address |
| 133 | `0x44a4ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x44a4ae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x44a4ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x44a4ae` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x44a4ae` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x44a4ae` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x44a4ae` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x44a4ae` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 141 | `0x44a4ae` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x44a4b5` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x44a4bb` | **CALL** | `` | `(ram, 0x449760, 8), (stack, 0x4, 4)` | Direct function call |
| 144 | `0x44a4bb` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x44a4c1` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x44a4c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x44a4c6` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |