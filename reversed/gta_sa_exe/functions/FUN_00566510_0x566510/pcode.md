# P-code Listing: `FUN_00566510`

> **Function:** `FUN_00566510` | **Entry:** `0x566510` | **Total ops:** 141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56652d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x566532` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x566537` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffec778, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x566537` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x56653b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x56653b` | **CBRANCH** | `` | `(ram, 0x56653d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56653b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x56653b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x56653b` | **BRANCH** | `` | `(ram, 0x56653b, 1)` | Unconditional jump to target address |
| 9 | `0x56653b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x56653b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x56653b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56653b` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x56653d` | **CBRANCH** | `` | `(ram, 0x566543, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x56653f` | **INT_ADD** | `(register, 0x8, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 15 | `0x566541` | **BRANCH** | `` | `(ram, 0x56654c, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x566543` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 17 | `0x566543` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x566548` | **COPY** | `(register, 0x8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x56654c` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x566553` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x566553` | **COPY** | `(unique, 0x100000fa, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x566555` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x566555` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x1000006a, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x566555` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100000fa, 2), (unique, 0x1000006c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x566557` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x56655b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000fc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 27 | `0x56655b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x56655b` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56655e` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x56655f` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x566561` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x566561` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x1000006a, 2)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x566561` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000006c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x566565` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 35 | `0x566565` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x566565` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x566568` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x566569` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x56656e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000104, 4)` | Signed integer less-than (<) |
| 40 | `0x56656e` | **CBRANCH** | `` | `(ram, 0x566575, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x56656e` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x566570` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x566575` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x56657a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000108, 4)` | Signed integer less-than (<) |
| 45 | `0x56657a` | **CBRANCH** | `` | `(ram, 0x566581, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 46 | `0x56657a` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 47 | `0x56657a` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x56657c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x566581` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 50 | `0x566581` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x566584` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x566586` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x566586` | **INT_MULT** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x566586` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x56658d` | **LOAD** | `(unique, 0x1000010c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x56658d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x56658f` | **INT_NOTEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x566591` | **CBRANCH** | `` | `(ram, 0x5665bc, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 59 | `0x566591` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x566591` | **MULTIEQUAL** | `(unique, 0x10000061, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x566591` | **MULTIEQUAL** | `(unique, 0x10000063, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x566593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x566595` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 64 | `0x566595` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x566595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000061, 2)` | Integer inequality comparison (!=) |
| 66 | `0x566595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x566599` | **CBRANCH** | `` | `(ram, 0x5665b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x566599` | **COPY** | `(unique, 0x100000f6, 2)` | `(unique, 0x10000061, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x56659b` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 70 | `0x56659b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x56659b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000063, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x56659b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x56659f` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 74 | `0x56659f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x56659f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x56659f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x56659f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5665a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 79 | `0x5665a3` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(register, 0x10, 4), (const, 0xfffec778, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x5665a3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5665a7` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(register, 0x10, 4), (const, 0xfffec778, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5665a7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000009e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5665ab` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x5665ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 85 | `0x5665ae` | **COPY** | `(unique, 0x100000f8, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5665b5` | **LOAD** | `(unique, 0x1000011c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5665b5` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100000f6, 2), (unique, 0x100000f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5665b5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000063, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5665b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5665b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5665bc` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5665bc` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5665bc` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 94 | `0x5665bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4), (unique, 0x100000aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 95 | `0x5665bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5665bf` | **INT_NOTEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x5665c1` | **CBRANCH** | `` | `(ram, 0x5665ec, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5665c1` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5665c1` | **MULTIEQUAL** | `(unique, 0x1000006a, 2)` | `(unique, 0x10000061, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5665c1` | **MULTIEQUAL** | `(unique, 0x1000006c, 2)` | `(unique, 0x10000063, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5665c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000065, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x5665c5` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 103 | `0x5665c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5665c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000006a, 2)` | Integer inequality comparison (!=) |
| 105 | `0x5665c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5665c9` | **CBRANCH** | `` | `(ram, 0x5665e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5665c9` | **COPY** | `(unique, 0x100000f2, 2)` | `(unique, 0x1000006a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5665cb` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 109 | `0x5665cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x5665cb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000006c, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5665cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5665cf` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 113 | `0x5665cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5665cf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x5665cf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5665cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5665d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 118 | `0x5665d3` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(register, 0x10, 4), (const, 0xfffec778, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x5665d3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ba, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5665d7` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(register, 0x10, 4), (const, 0xfffec778, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x5665d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ca, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5665db` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 123 | `0x5665dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 124 | `0x5665de` | **COPY** | `(unique, 0x100000f4, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5665e5` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5665e5` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100000f2, 2), (unique, 0x100000f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5665e5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000006c, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5665e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5665e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5665ec` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x5665ec` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000006c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5665f0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000134, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 133 | `0x5665f0` | **CBRANCH** | `` | `(ram, 0x566561, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5665f0` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5665f6` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x5665fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000138, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 137 | `0x5665fa` | **CBRANCH** | `` | `(ram, 0x566555, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5665fa` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x566607` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x566607` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |