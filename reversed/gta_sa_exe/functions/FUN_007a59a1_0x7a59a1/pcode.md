# P-code Listing: `FUN_007a59a1`

> **Function:** `FUN_007a59a1` | **Entry:** `0x7a59a1` | **Total ops:** 558

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007b0316` | `0x7b0316` | — | [method.md](../FUN_007b0316_0x7b0316/method.md) | No |
| `FUN_0079d74a` | `0x79d74a` | — | [method.md](../FUN_0079d74a_0x79d74a/method.md) | No |
| `FUN_0079d402` | `0x79d402` | — | [method.md](../FUN_0079d402_0x79d402/method.md) | No |
| `FUN_0079d629` | `0x79d629` | — | [method.md](../FUN_0079d629_0x79d629/method.md) | No |
| `FUN_007b00be` | `0x7b00be` | — | [method.md](../FUN_007b00be_0x7b00be/method.md) | No |
| `FUN_007adfe1` | `0x7adfe1` | — | [method.md](../FUN_007adfe1_0x7adfe1/method.md) | No |
| `FUN_007b18ac` | `0x7b18ac` | — | [method.md](../FUN_007b18ac_0x7b18ac/method.md) | No |
| `FUN_007b1c14` | `0x7b1c14` | — | [method.md](../FUN_007b1c14_0x7b1c14/method.md) | No |
| `FUN_007b15ce` | `0x7b15ce` | — | [method.md](../FUN_007b15ce_0x7b15ce/method.md) | No |
| `FUN_007b19fd` | `0x7b19fd` | — | [method.md](../FUN_007b19fd_0x7b19fd/method.md) | No |
| `FUN_007b1253` | `0x7b1253` | — | [method.md](../FUN_007b1253_0x7b1253/method.md) | No |
| `FUN_007b1b7f` | `0x7b1b7f` | — | [method.md](../FUN_007b1b7f_0x7b1b7f/method.md) | No |
| `FUN_0079f184` | `0x79f184` | — | [method.md](../FUN_0079f184_0x79f184/method.md) | No |
| `FUN_0079e96a` | `0x79e96a` | — | [method.md](../FUN_0079e96a_0x79e96a/method.md) | No |
| `FUN_007b23a7` | `0x7b23a7` | — | [method.md](../FUN_007b23a7_0x7b23a7/method.md) | No |
| `FUN_007b207b` | `0x7b207b` | — | [method.md](../FUN_007b207b_0x7b207b/method.md) | No |
| `FUN_0079ef3f` | `0x79ef3f` | — | [method.md](../FUN_0079ef3f_0x79ef3f/method.md) | No |
| `FUN_007b1da3` | `0x7b1da3` | — | [method.md](../FUN_007b1da3_0x7b1da3/method.md) | No |
| `FUN_007b1f01` | `0x7b1f01` | — | [method.md](../FUN_007b1f01_0x7b1f01/method.md) | No |
| `FUN_0079e3be` | `0x79e3be` | — | [method.md](../FUN_0079e3be_0x79e3be/method.md) | No |
| `FUN_0079edb5` | `0x79edb5` | — | [method.md](../FUN_0079edb5_0x79edb5/method.md) | No |
| `FUN_0079dd0a` | `0x79dd0a` | — | [method.md](../FUN_0079dd0a_0x79dd0a/method.md) | No |
| `FUN_007a0301` | `0x7a0301` | — | [method.md](../FUN_007a0301_0x7a0301/method.md) | No |
| `FUN_0079db62` | `0x79db62` | — | [method.md](../FUN_0079db62_0x79db62/method.md) | No |
| `FUN_007a5345` | `0x7a5345` | — | [method.md](../FUN_007a5345_0x7a5345/method.md) | No |
| `FUN_0079e025` | `0x79e025` | — | [method.md](../FUN_0079e025_0x79e025/method.md) | No |
| `FUN_007a4be2` | `0x7a4be2` | — | [method.md](../FUN_007a4be2_0x7a4be2/method.md) | No |
| `FUN_007a17e5` | `0x7a17e5` | — | [method.md](../FUN_007a17e5_0x7a17e5/method.md) | No |
| `FUN_007a0c35` | `0x7a0c35` | — | [method.md](../FUN_007a0c35_0x7a0c35/method.md) | No |
| `FUN_007a45c9` | `0x7a45c9` | — | [method.md](../FUN_007a45c9_0x7a45c9/method.md) | No |
| `FUN_0079d941` | `0x79d941` | — | [method.md](../FUN_0079d941_0x79d941/method.md) | No |
| `FUN_0079d329` | `0x79d329` | — | [method.md](../FUN_0079d329_0x79d329/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a59b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x10000333, 4), (const, 0x18...` | Direct function call |
| 1 | `0x7a59b5` | **PTRSUB** | `(unique, 0x10000333, 4)` | `(const, 0x0, 4), (const, 0x879a94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7a59ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 3 | `0x7a59dc` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4)` | Integer addition |
| 4 | `0x7a59dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x7a59dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7a59e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 7 | `0x7a59e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7a59e9` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x7a59e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7a59e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7a59ee` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer addition |
| 12 | `0x7a59ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x7a59ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7a59f5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7a59f5` | **CBRANCH** | `` | `(ram, 0x7a5a3b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7a59f7` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x7a59f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7a59f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7a59f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7a59fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x7a59fa` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x7a59fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x7a59fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7a59fd` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x7a59fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 26 | `0x7a59fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7a5a01` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x7a5a01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7a5a01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7a5a04` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x7a5a04` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x7a5a04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x7a5a04` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7a5a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7a5a09` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 36 | `0x7a5a09` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7a5a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 38 | `0x7a5a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7a5a0c` | **CBRANCH** | `` | `(ram, 0x7a5a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7a5a0e` | **LOAD** | `(unique, 0x10000350, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7a5a0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 42 | `0x7a5a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a5a0e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000350, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x7a5a12` | **CBRANCH** | `` | `(ram, 0x7a5a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7a5a14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 46 | `0x7a5a14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7a5a17` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 48 | `0x7a5a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7a5a17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7a5a1a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x7a5a1f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x7a5a24` | **CBRANCH** | `` | `(ram, 0x7a5a35, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7a5a26` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x7a5a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7a5a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7a5a29` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x7a5a29` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x7a5a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 59 | `0x7a5a29` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7a5a2c` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 61 | `0x7a5a2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7a5a2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 63 | `0x7a5a2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7a5a30` | **CBRANCH** | `` | `(ram, 0x7a5a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7a5a32` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 66 | `0x7a5a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 67 | `0x7a5a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7a5a35` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7a5a36` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x7a5a36` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7a5a36` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 72 | `0x7a5a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7a5a39` | **CBRANCH** | `` | `(ram, 0x7a59f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7a5a3b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7a5a3d` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x7a5a3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7a5a3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7a5a45` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x7a5a45` | **CBRANCH** | `` | `(ram, 0x7a5ab8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7a5a47` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x7a5a47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7a5a47` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7a5a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7a5a4a` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 85 | `0x7a5a4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 86 | `0x7a5a4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7a5a50` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x7a5a50` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x7a5a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x7a5a50` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a5a53` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 92 | `0x7a5a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 93 | `0x7a5a53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7a5a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x7a5a5b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x7a5a5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7a5a63` | **CBRANCH** | `` | `(ram, 0x7a5a7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7a5a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7a5a6b` | **CBRANCH** | `` | `(ram, 0x7a5a7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7a5a6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7a5a73` | **CBRANCH** | `` | `(ram, 0x7a5a7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a5a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x7a5a7b` | **CBRANCH** | `` | `(ram, 0x7a5aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7a5a7d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x7a5a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7a5a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7a5a82` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x7a5a82` | **CBRANCH** | `` | `(ram, 0x7a5aa9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a5a84` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 110 | `0x7a5a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7a5a84` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7a5a84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7a5a8a` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 114 | `0x7a5a8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7a5a8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7a5a8d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x7a5a8d` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 118 | `0x7a5a8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 119 | `0x7a5a8d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7a5a90` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x7a5a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7a5a90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7a5a93` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x7a5a93` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 125 | `0x7a5a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x7a5a93` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7a5a96` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 128 | `0x7a5a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 129 | `0x7a5a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7a5a9d` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 131 | `0x7a5a9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7a5a9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7a5aa3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x7a5aa4` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 135 | `0x7a5aa4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7a5aa4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 137 | `0x7a5aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7a5aa7` | **CBRANCH** | `` | `(ram, 0x7a5a84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7a5aa9` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 140 | `0x7a5aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7a5aa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7a5aaf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 143 | `0x7a5ab0` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 144 | `0x7a5ab0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7a5ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7a5ab3` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 147 | `0x7a5ab3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7a5ab3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 149 | `0x7a5ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7a5ab6` | **CBRANCH** | `` | `(ram, 0x7a5a47, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7a5ab8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x7a5aba` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 153 | `0x7a5aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7a5aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7a5abd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x7a5abd` | **CBRANCH** | `` | `(ram, 0x7a5b06, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7a5abf` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 158 | `0x7a5abf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7a5abf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7a5abf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7a5ac2` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 162 | `0x7a5ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 163 | `0x7a5ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7a5ac8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x7a5ac8` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 166 | `0x7a5ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 167 | `0x7a5ac8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7a5acb` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 169 | `0x7a5acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 170 | `0x7a5acb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7a5ad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x7a5ad3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x7a5ad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7a5ada` | **CBRANCH** | `` | `(ram, 0x7a5af1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7a5adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x7a5ae1` | **CBRANCH** | `` | `(ram, 0x7a5af1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a5ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7a5ae8` | **CBRANCH** | `` | `(ram, 0x7a5b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7a5aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7a5aef` | **CBRANCH** | `` | `(ram, 0x7a5b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7a5af3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b0316, 8)` | Direct function call |
| | | | | | |
| 182 | `0x7a5af8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 183 | `0x7a5af8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x7a5afa` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7a5b00` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x7a5b01` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 187 | `0x7a5b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7a5b01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 189 | `0x7a5b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7a5b04` | **CBRANCH** | `` | `(ram, 0x7a5abf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7a5b06` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7a5b08` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 193 | `0x7a5b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7a5b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7a5b10` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x7a5b10` | **CBRANCH** | `` | `(ram, 0x7a5b5a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7a5b12` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 198 | `0x7a5b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x7a5b12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7a5b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7a5b15` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 202 | `0x7a5b15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 203 | `0x7a5b15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7a5b1b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 205 | `0x7a5b1b` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 206 | `0x7a5b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 207 | `0x7a5b1b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7a5b1e` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 209 | `0x7a5b1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 210 | `0x7a5b1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7a5b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x7a5b26` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 213 | `0x7a5b28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x7a5b2d` | **CBRANCH** | `` | `(ram, 0x7a5b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x7a5b2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x7a5b31` | **CBRANCH** | `` | `(ram, 0x7a5b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7a5b35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79d74a, 8)` | Direct function call |
| | | | | | |
| 218 | `0x7a5b3a` | **BRANCH** | `` | `(ram, 0x7a5b4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x7a5b3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79d402, 8)` | Direct function call |
| | | | | | |
| 220 | `0x7a5b43` | **BRANCH** | `` | `(ram, 0x7a5af8, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x7a5b47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79d629, 8)` | Direct function call |
| | | | | | |
| 222 | `0x7a5b4c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 223 | `0x7a5b4c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x7a5b4e` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x7a5b54` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x7a5b55` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 227 | `0x7a5b55` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7a5b55` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 229 | `0x7a5b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7a5b58` | **CBRANCH** | `` | `(ram, 0x7a5b12, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7a5b5c` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 232 | `0x7a5b61` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7a5b63` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 234 | `0x7a5b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7a5b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7a5b66` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x7a5b66` | **CBRANCH** | `` | `(ram, 0x7a5be5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7a5b68` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 239 | `0x7a5b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7a5b68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7a5b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7a5b6b` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 243 | `0x7a5b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 244 | `0x7a5b6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7a5b71` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x7a5b71` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 247 | `0x7a5b71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 248 | `0x7a5b71` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7a5b74` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 250 | `0x7a5b74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x7a5b74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7a5b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x7a5b7c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 254 | `0x7a5b7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x7a5b80` | **CBRANCH** | `` | `(ram, 0x7a5bc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x7a5b82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x7a5b87` | **CBRANCH** | `` | `(ram, 0x7a5ba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7a5b89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x7a5b8e` | **CBRANCH** | `` | `(ram, 0x7a5ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7a5b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x7a5b95` | **CBRANCH** | `` | `(ram, 0x7a5bdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7a5b99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7adfe1, 8)` | Direct function call |
| | | | | | |
| 263 | `0x7a5b9e` | **BRANCH** | `` | `(ram, 0x7a5bd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x7a5ba2` | **CALL** | `` | `(ram, 0x7b18ac, 8)` | Direct function call |
| | | | | | |
| 265 | `0x7a5ba7` | **BRANCH** | `` | `(ram, 0x7a5bd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x7a5bab` | **CALL** | `` | `(ram, 0x7b1c14, 8)` | Direct function call |
| | | | | | |
| 267 | `0x7a5bb2` | **CALL** | `` | `(ram, 0x7b15ce, 8)` | Direct function call |
| | | | | | |
| 268 | `0x7a5bbb` | **CALL** | `` | `(ram, 0x7b19fd, 8)` | Direct function call |
| | | | | | |
| 269 | `0x7a5bc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b18ac, 8)` | Direct function call |
| | | | | | |
| 270 | `0x7a5bc7` | **BRANCH** | `` | `(ram, 0x7a5bd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x7a5bcb` | **CALL** | `` | `(ram, 0x7b1253, 8)` | Direct function call |
| | | | | | |
| 272 | `0x7a5bd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b1b7f, 8)` | Direct function call |
| | | | | | |
| 273 | `0x7a5bd7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 274 | `0x7a5bd7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x7a5bd9` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x7a5bdf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 277 | `0x7a5be0` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 278 | `0x7a5be0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7a5be0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 280 | `0x7a5be0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7a5be3` | **CBRANCH** | `` | `(ram, 0x7a5b68, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x7a5be7` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 283 | `0x7a5bee` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7a5bf0` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 285 | `0x7a5bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7a5bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7a5bf3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x7a5bf3` | **CBRANCH** | `` | `(ram, 0x7a5c2e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x7a5bf5` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 290 | `0x7a5bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x7a5bf5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7a5bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7a5bf8` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 294 | `0x7a5bf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 295 | `0x7a5bf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7a5bfe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 297 | `0x7a5bfe` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 298 | `0x7a5bfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 299 | `0x7a5bfe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x7a5c01` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 301 | `0x7a5c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 302 | `0x7a5c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7a5c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x7a5c09` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x7a5c0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x7a5c10` | **CBRANCH** | `` | `(ram, 0x7a5c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7a5c12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x7a5c17` | **CBRANCH** | `` | `(ram, 0x7a5c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x7a5c1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79f184, 8)` | Direct function call |
| | | | | | |
| 310 | `0x7a5c20` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 311 | `0x7a5c22` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7a5c28` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7a5c29` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 314 | `0x7a5c29` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x7a5c29` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 316 | `0x7a5c29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7a5c2c` | **CBRANCH** | `` | `(ram, 0x7a5bf5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x7a5c30` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 319 | `0x7a5c35` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x7a5c37` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 321 | `0x7a5c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x7a5c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x7a5c3a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 324 | `0x7a5c3a` | **CBRANCH** | `` | `(ram, 0x7a5c80, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7a5c3c` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 326 | `0x7a5c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7a5c3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a5c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x7a5c3f` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 330 | `0x7a5c3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 331 | `0x7a5c3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7a5c45` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 333 | `0x7a5c45` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 334 | `0x7a5c45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 335 | `0x7a5c45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7a5c48` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 337 | `0x7a5c48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 338 | `0x7a5c48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7a5c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x7a5c50` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 341 | `0x7a5c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x7a5c57` | **CBRANCH** | `` | `(ram, 0x7a5c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x7a5c5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79e96a, 8)` | Direct function call |
| | | | | | |
| 344 | `0x7a5c62` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 345 | `0x7a5c64` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7a5c6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79e96a, 8)` | Direct function call |
| | | | | | |
| 347 | `0x7a5c72` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 348 | `0x7a5c74` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x7a5c7a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 350 | `0x7a5c7b` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 351 | `0x7a5c7b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x7a5c7b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 353 | `0x7a5c7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7a5c7e` | **CBRANCH** | `` | `(ram, 0x7a5c3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x7a5c82` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 356 | `0x7a5c87` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x7a5c89` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 358 | `0x7a5c89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7a5c89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7a5c8c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x7a5c8c` | **CBRANCH** | `` | `(ram, 0x7a5ce7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x7a5c8e` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 363 | `0x7a5c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7a5c8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7a5c8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7a5c91` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 367 | `0x7a5c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 368 | `0x7a5c91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7a5c97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 370 | `0x7a5c97` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 371 | `0x7a5c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 372 | `0x7a5c97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7a5c9a` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 374 | `0x7a5c9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 375 | `0x7a5c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7a5ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x7a5ca2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 378 | `0x7a5ca4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x7a5ca9` | **CBRANCH** | `` | `(ram, 0x7a5cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x7a5cab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x7a5cb0` | **CBRANCH** | `` | `(ram, 0x7a5cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7a5cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x7a5cb7` | **CBRANCH** | `` | `(ram, 0x7a5ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7a5cbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b23a7, 8)` | Direct function call |
| | | | | | |
| 385 | `0x7a5cc0` | **BRANCH** | `` | `(ram, 0x7a5cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x7a5cc4` | **CALL** | `` | `(ram, 0x7b207b, 8)` | Direct function call |
| | | | | | |
| 387 | `0x7a5ccb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79ef3f, 8)` | Direct function call |
| | | | | | |
| 388 | `0x7a5cd0` | **BRANCH** | `` | `(ram, 0x7a5cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 389 | `0x7a5cd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b1da3, 8)` | Direct function call |
| | | | | | |
| 390 | `0x7a5cd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 391 | `0x7a5cd9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x7a5cdb` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x7a5ce1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 394 | `0x7a5ce2` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 395 | `0x7a5ce2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x7a5ce2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 397 | `0x7a5ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x7a5ce5` | **CBRANCH** | `` | `(ram, 0x7a5c8e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7a5ce9` | **CALL** | `` | `(ram, 0x7b00be, 8)` | Direct function call |
| | | | | | |
| 400 | `0x7a5cee` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x7a5cf0` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 402 | `0x7a5cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x7a5cf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7a5cf3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x7a5cf3` | **CBRANCH** | `` | `(ram, 0x7a5d27, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7a5cf5` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 407 | `0x7a5cf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7a5cf5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7a5cf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7a5cf8` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 411 | `0x7a5cf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 412 | `0x7a5cf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7a5cfe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 414 | `0x7a5cfe` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 415 | `0x7a5cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 416 | `0x7a5cfe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7a5d01` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 418 | `0x7a5d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 419 | `0x7a5d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7a5d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x7a5d09` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x7a5d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf5000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x7a5d10` | **CBRANCH** | `` | `(ram, 0x7a5d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x7a5d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b1f01, 8)` | Direct function call |
| | | | | | |
| 425 | `0x7a5d19` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 426 | `0x7a5d1b` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x7a5d21` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 428 | `0x7a5d22` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 429 | `0x7a5d22` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x7a5d22` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 431 | `0x7a5d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7a5d25` | **CBRANCH** | `` | `(ram, 0x7a5cf5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x7a5d27` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 434 | `0x7a5d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x7a5d27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7a5d2a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x7a5d2e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x7a5d2e` | **CBRANCH** | `` | `(ram, 0x7a5d56, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7a5d30` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 440 | `0x7a5d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7a5d30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7a5d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7a5d33` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 444 | `0x7a5d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 445 | `0x7a5d33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7a5d39` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 447 | `0x7a5d39` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 448 | `0x7a5d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 449 | `0x7a5d39` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7a5d3e` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 451 | `0x7a5d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 452 | `0x7a5d3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7a5d44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79e3be, 8)` | Direct function call |
| | | | | | |
| 454 | `0x7a5d49` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 455 | `0x7a5d4b` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x7a5d51` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 457 | `0x7a5d52` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 458 | `0x7a5d54` | **CBRANCH** | `` | `(ram, 0x7a5d30, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x7a5d58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79edb5, 8)` | Direct function call |
| | | | | | |
| 460 | `0x7a5d5d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 461 | `0x7a5d5f` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x7a5d67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79dd0a, 8)` | Direct function call |
| | | | | | |
| 463 | `0x7a5d6c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 464 | `0x7a5d6e` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7a5d76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a0301, 8)` | Direct function call |
| | | | | | |
| 466 | `0x7a5d7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 467 | `0x7a5d7d` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x7a5d83` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 469 | `0x7a5d83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7a5d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x7a5d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x7a5d8b` | **CBRANCH** | `` | `(ram, 0x7a5dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x7a5d8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79db62, 8)` | Direct function call |
| | | | | | |
| 474 | `0x7a5d94` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 475 | `0x7a5d96` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x7a5d9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x7a5d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x7a5d9e` | **CBRANCH** | `` | `(ram, 0x7a5dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x7a5da0` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 480 | `0x7a5da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x7a5da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7a5da8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x7a5daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x7a5db1` | **CBRANCH** | `` | `(ram, 0x7a5dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x7a5db5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a5345, 8)` | Direct function call |
| | | | | | |
| 486 | `0x7a5dba` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 487 | `0x7a5dbc` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x7a5dce` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 489 | `0x7a5dce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x7a5dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 491 | `0x7a5dce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7a5dd4` | **CBRANCH** | `` | `(ram, 0x7a5df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x7a5dd6` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 494 | `0x7a5dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x7a5dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x7a5dd9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 497 | `0x7a5ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x7a5ddd` | **CBRANCH** | `` | `(ram, 0x7a5df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x7a5de1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79e025, 8)` | Direct function call |
| | | | | | |
| 500 | `0x7a5de6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 501 | `0x7a5de8` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x7a5dec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a4be2, 8)` | Direct function call |
| | | | | | |
| 503 | `0x7a5df1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 504 | `0x7a5df3` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x7a5df7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a17e5, 8)` | Direct function call |
| | | | | | |
| 506 | `0x7a5dfc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 507 | `0x7a5dfe` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x7a5e02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a0c35, 8)` | Direct function call |
| | | | | | |
| 509 | `0x7a5e07` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 510 | `0x7a5e09` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x7a5e0b` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 512 | `0x7a5e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 513 | `0x7a5e0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x7a5e14` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 515 | `0x7a5e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x7a5e14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7a5e1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a45c9, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 518 | `0x7a5e1f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 519 | `0x7a5e21` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x7a5e25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79d941, 8)` | Direct function call |
| | | | | | |
| 521 | `0x7a5e2a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 522 | `0x7a5e2c` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x7a5e2e` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 524 | `0x7a5e2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 525 | `0x7a5e2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x7a5e2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7a5e34` | **CBRANCH** | `` | `(ram, 0x7a5e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x7a5e36` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 529 | `0x7a5e36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x7a5e36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x7a5e39` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 532 | `0x7a5e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x7a5e3d` | **CBRANCH** | `` | `(ram, 0x7a5e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x7a5e3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79d329, 8)` | Direct function call |
| | | | | | |
| 535 | `0x7a5e44` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 536 | `0x7a5e46` | **CBRANCH** | `` | `(ram, 0x7a5e4a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7a5e48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x7a5e4a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 540 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x7a5e4a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 549 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 550 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 551 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 552 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 554 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 555 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 556 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 557 | `0x7a5e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |