# P-code Listing: `FUN_004083c0`

> **Function:** `FUN_004083c0` | **Entry:** `0x4083c0` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01564a90` | `0x4067b0` | — | [method.md](../thunk_FUN_01564a90_0x4067b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4083c0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4083c5` | **BRANCH** | `` | `(ram, 0x4083d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x4083d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4083d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4083d0` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4083d0` | **MULTIEQUAL** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (ram, 0x8e48a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4083d0` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4083d0` | **MULTIEQUAL** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (ram, 0x8e48a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4083d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4083d0` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4083d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4083d4` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4083d4` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4083da` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4083e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000084, 4), (const, 0x8e4a84, 4)` | Signed integer less-than (<) |
| 15 | `0x4083e2` | **CBRANCH** | `` | `(ram, 0x4083d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4083e2` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4083e6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4083e8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e48d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4083f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x4083f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x4083f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4083f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4083f3` | **CBRANCH** | `` | `(ram, 0x40842a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4083f5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4083f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x4083fe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000088, 4), (const, 0x8e4a58, 4)` | Signed integer less-than (<) |
| 27 | `0x4083fe` | **CBRANCH** | `` | `(ram, 0x4083f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4083fe` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x408400` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x408402` | **COPY** | `(ram, 0x8e48a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 31 | `0x408402` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x408402` | **MULTIEQUAL** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (ram, 0x8e48a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x408408` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x40840a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e48d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x408410` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x408410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x408410` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x408410` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x408413` | **CBRANCH** | `` | `(ram, 0x408468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x408415` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x408418` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x40841e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000008c, 4), (const, 0x8e4a58, 4)` | Signed integer less-than (<) |
| 43 | `0x40841e` | **CBRANCH** | `` | `(ram, 0x408410, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 44 | `0x40841e` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x408423` | **COPY** | `(ram, 0x8e48a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x408429` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x408429` | **COPY** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4)` | Direct copy/assignment of a value |
| 48 | `0x408429` | **COPY** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x40842d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x408430` | **COPY** | `(register, 0x0, 4)` | `(const, 0x858af4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x408439` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8bde4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x408440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x408440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x408440` | **MULTIEQUAL** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (ram, 0x8e48a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x408440` | **MULTIEQUAL** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (ram, 0x8e48a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x408442` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x408442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 58 | `0x408442` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x408442` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x408445` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x408446` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x408448` | **CBRANCH** | `` | `(ram, 0x408440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x408451` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4067b0, 8), (unique, 0x10000048, 4), (const, 0x0, 4)` | Direct function call |
| 64 | `0x408451` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x408451` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x408451` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x858af4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x408459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 68 | `0x408459` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x408459` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x408459` | **INT_MULT** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 71 | `0x408459` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000068, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x40845f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 73 | `0x40845f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x40845f` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40845f` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x8e4900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x408466` | **BRANCH** | `` | `(ram, 0x408402, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x40846b` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 78 | `0x40846e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x858b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x408477` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8bdb8, 4)` | Integer addition |
| | | | | | |
| 80 | `0x40847d` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x408480` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x408480` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x408480` | **MULTIEQUAL** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (ram, 0x8e48a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x408480` | **MULTIEQUAL** | `(ram, 0x8e48a8, 4)` | `(unique, 0x1000007c, 4), (ram, 0x8e48a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x408482` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x408482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 87 | `0x408482` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x408482` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x408485` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x408486` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x408488` | **CBRANCH** | `` | `(ram, 0x408480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x408491` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4067b0, 8), (unique, 0x1000004c, 4), (const, 0x0, 4)` | Direct function call |
| 93 | `0x408491` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x408491` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x408491` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x858b20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x4084a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x4084a0` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(unique, 0x10000078, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4084a0` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4084a0` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4084a0` | **INT_MULT** | `(unique, 0x10000070, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 101 | `0x4084a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000070, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 102 | `0x4084a0` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4084a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 104 | `0x4084a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x4084a6` | **INDIRECT** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4084a6` | **INDIRECT** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4084a6` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x8e4900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x4084ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x4084ae` | **COPY** | `(ram, 0x8e48a4, 4)` | `(ram, 0x8e48a4, 4)` | Direct copy/assignment of a value |
| 110 | `0x4084ae` | **COPY** | `(ram, 0x8e48a8, 4)` | `(ram, 0x8e48a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |