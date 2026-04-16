# P-code Listing: `FUN_0076c3c1`

> **Function:** `FUN_0076c3c1` | **Entry:** `0x76c3c1` | **Total ops:** 465

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_0076e6ef` | `0x76e6ef` | — | [method.md](../FUN_0076e6ef_0x76e6ef/method.md) | No |
| `FUN_0076eb1c` | `0x76eb1c` | — | [method.md](../FUN_0076eb1c_0x76eb1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c3c7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76c3cb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76c3d7` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 3 | `0x76c3d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76c3db` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 5 | `0x76c3db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x76c3db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76c3e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 8 | `0x76c3e8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x76c3ea` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x76c3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x76c3f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x76c3f3` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76c3fb` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 14 | `0x76c3fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x76c3fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76c403` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76c404` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x76c404` | **COPY** | `(unique, 0x10000279, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 19 | `0x76c404` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76c406` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x76c406` | **CBRANCH** | `` | `(ram, 0x76c408, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76c406` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x76c406` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76c406` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76c406` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 26 | `0x76c406` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x76c406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 28 | `0x76c406` | **CBRANCH** | `` | `(ram, 0x76c406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76c406` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76c406` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x76c406` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x76c406` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x76c406` | **COPY** | `(unique, 0x1000027d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 34 | `0x76c406` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x76c408` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x76c408` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x76c411` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 38 | `0x76c415` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 39 | `0x76c415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x76c415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x76c41b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 42 | `0x76c422` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x76c424` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x76c42a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x76c42e` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 46 | `0x76c42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x76c42e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x76c42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x76c431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x76c434` | **CBRANCH** | `` | `(ram, 0x76c44b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x76c438` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x76c43d` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 53 | `0x76c43d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x76c440` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x76c441` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x76c441` | **COPY** | `(unique, 0x10000271, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 57 | `0x76c441` | **COPY** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x76c443` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x76c443` | **CBRANCH** | `` | `(ram, 0x76c445, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 60 | `0x76c443` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x76c443` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76c443` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76c443` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 64 | `0x76c443` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 65 | `0x76c443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 66 | `0x76c443` | **CBRANCH** | `` | `(ram, 0x76c443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x76c443` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x76c443` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000275, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76c443` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x76c443` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x76c443` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 72 | `0x76c443` | **COPY** | `(unique, 0x100002dd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x76c445` | **CBRANCH** | `` | `(ram, 0x76c6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x76c445` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x76c44b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x76c44e` | **CBRANCH** | `` | `(ram, 0x76c4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x76c450` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 78 | `0x76c450` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x76c450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x76c455` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877944, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x76c45c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x76c45d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x76c45d` | **COPY** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 84 | `0x76c45d` | **COPY** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x76c45f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x76c45f` | **CBRANCH** | `` | `(ram, 0x76c461, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x76c45f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x76c45f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x76c45f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x76c45f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 91 | `0x76c45f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x76c45f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 93 | `0x76c45f` | **CBRANCH** | `` | `(ram, 0x76c45f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x76c45f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x76c45f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x76c45f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x76c45f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76c45f` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 99 | `0x76c45f` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x76c461` | **CBRANCH** | `` | `(ram, 0x76c46c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x76c461` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x76c463` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x76c46a` | **BRANCH** | `` | `(ram, 0x76c4e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x76c46e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8777b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x76c475` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x76c476` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 107 | `0x76c476` | **COPY** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 108 | `0x76c476` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x76c478` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x76c478` | **CBRANCH** | `` | `(ram, 0x76c47a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 111 | `0x76c478` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 112 | `0x76c478` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x76c478` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x76c478` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 115 | `0x76c478` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 116 | `0x76c478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 117 | `0x76c478` | **CBRANCH** | `` | `(ram, 0x76c478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x76c478` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x76c478` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x76c478` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x76c478` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x76c478` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 123 | `0x76c478` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x76c47a` | **CBRANCH** | `` | `(ram, 0x76c485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x76c47a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x76c47c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x76c483` | **BRANCH** | `` | `(ram, 0x76c4e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x76c487` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87793c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x76c48e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x76c48f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x76c48f` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 132 | `0x76c48f` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x76c491` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x76c491` | **CBRANCH** | `` | `(ram, 0x76c493, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 135 | `0x76c491` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x76c491` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x76c491` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x76c491` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 139 | `0x76c491` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 140 | `0x76c491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 141 | `0x76c491` | **CBRANCH** | `` | `(ram, 0x76c491, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 142 | `0x76c491` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76c491` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x76c491` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x76c491` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x76c491` | **COPY** | `(unique, 0x10000255, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 147 | `0x76c491` | **COPY** | `(unique, 0x100002bd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x76c493` | **CBRANCH** | `` | `(ram, 0x76c49a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 149 | `0x76c493` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x76c495` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x76c498` | **BRANCH** | `` | `(ram, 0x76c4e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x76c49e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877934, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x76c4a3` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x76c4a4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x76c4a4` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 156 | `0x76c4a4` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x76c4a6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x76c4a6` | **CBRANCH** | `` | `(ram, 0x76c4a8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 159 | `0x76c4a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x76c4a6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x76c4a6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x76c4a6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 163 | `0x76c4a6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 164 | `0x76c4a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 165 | `0x76c4a6` | **CBRANCH** | `` | `(ram, 0x76c4a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x76c4a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x76c4a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x76c4a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100002b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x76c4a6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x76c4a6` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 171 | `0x76c4a6` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x76c4a8` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 173 | `0x76c4a8` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x76c4a8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x76c4ae` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x76c4b5` | **BRANCH** | `` | `(ram, 0x76c4e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x76c4b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x76c4ba` | **CBRANCH** | `` | `(ram, 0x76c4ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x76c4bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x76c4bf` | **CBRANCH** | `` | `(ram, 0x76c4ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x76c4c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x76c4c4` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x76c4ca` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 184 | `0x76c4ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x76c4ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x76c4cd` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x76c4d0` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x76c4d9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 189 | `0x76c4d9` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x76c4e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x76c4e5` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 192 | `0x76c4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x76c4e9` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 194 | `0x76c4e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x76c4e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x76c4ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 197 | `0x76c4f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 198 | `0x76c4f8` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x76c4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x76c4fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x76c501` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x76c509` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877930, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x76c50e` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 204 | `0x76c50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x76c511` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x76c512` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x76c512` | **COPY** | `(unique, 0x10000261, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 208 | `0x76c512` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x76c514` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x76c514` | **CBRANCH** | `` | `(ram, 0x76c516, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 211 | `0x76c514` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 212 | `0x76c514` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x76c514` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x76c514` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 215 | `0x76c514` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 216 | `0x76c514` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 217 | `0x76c514` | **CBRANCH** | `` | `(ram, 0x76c514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 218 | `0x76c514` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x76c514` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x76c514` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x76c514` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x76c514` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 223 | `0x76c514` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x76c516` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 225 | `0x76c516` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x76c516` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x76c51f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 228 | `0x76c523` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 229 | `0x76c523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x76c523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x76c529` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 232 | `0x76c530` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 233 | `0x76c532` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x76c538` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 235 | `0x76c538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x76c538` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x76c538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x76c53b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x76c53e` | **CBRANCH** | `` | `(ram, 0x76c54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x76c540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x76c543` | **CBRANCH** | `` | `(ram, 0x76c54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x76c545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x76c548` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x76c54e` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 245 | `0x76c54e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x76c54e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x76c559` | **INT_NEGATE** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 248 | `0x76c55b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 249 | `0x76c55c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x76c55e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x76c560` | **CBRANCH** | `` | `(ram, 0x76c5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x76c566` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x76c568` | **CBRANCH** | `` | `(ram, 0x76c56f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x76c56a` | **INT_MULT** | `(unique, 0x100001f8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 255 | `0x76c56d` | **BRANCH** | `` | `(ram, 0x76c572, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x76c571` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x76c572` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| 258 | `0x76c572` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x76c576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 260 | `0x76c57d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x76c583` | **CBRANCH** | `` | `(ram, 0x76c74c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x76c596` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 263 | `0x76c596` | **COPY** | `(unique, 0x10000241, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 264 | `0x76c596` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x76c599` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x76c599` | **CBRANCH** | `` | `(ram, 0x76c59b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x76c599` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 268 | `0x76c599` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 269 | `0x76c599` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 270 | `0x76c599` | **BRANCH** | `` | `(ram, 0x76c599, 1)` | Unconditional jump to target address |
| 271 | `0x76c599` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x76c599` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x76c599` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x76c599` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x76c599` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x76c599` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 277 | `0x76c599` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x76c59d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x76c59d` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 280 | `0x76c59d` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x76c5a0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x76c5a0` | **CBRANCH** | `` | `(ram, 0x76c5a2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x76c5a0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 284 | `0x76c5a0` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x76c5a0` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000331, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x76c5a0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000339, 4)` | Load value from memory address |
| 287 | `0x76c5a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033d, 4), (unique, 0x12...` | Store value to memory address |
| 288 | `0x76c5a0` | **BRANCH** | `` | `(ram, 0x76c5a0, 1)` | Unconditional jump to target address |
| 289 | `0x76c5a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x76c5a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000235, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x76c5a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x76c5a0` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 293 | `0x76c5a0` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 294 | `0x76c5a0` | **CAST** | `(unique, 0x10000329, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 295 | `0x76c5a0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| 296 | `0x76c5a0` | **CAST** | `(unique, 0x10000331, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 297 | `0x76c5a0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| 298 | `0x76c5a0` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 299 | `0x76c5a0` | **CAST** | `(unique, 0x1000033d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x76c5a2` | **CALL** | `` | `(ram, 0x8214bd, 8), (const, 0x0, 4)` | Direct function call |
| 301 | `0x76c5a2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 302 | `0x76c602` | **INT_MULT** | `(unique, 0x10000341, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 303 | `0x76c602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6a00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x76c602` | **CAST** | `(unique, 0x6a00, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x76c60b` | **INT_MULT** | `(unique, 0x10000345, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x76c60b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6a00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 307 | `0x76c60b` | **CAST** | `(unique, 0x6a00, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x76c611` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 309 | `0x76c611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x76c615` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 311 | `0x76c615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x76c615` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x76c61b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 314 | `0x76c61f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 315 | `0x76c626` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 316 | `0x76c628` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x76c62e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x76c62e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x76c631` | **CBRANCH** | `` | `(ram, 0x76c538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x76c637` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 321 | `0x76c637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x76c63c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87792c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x76c643` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x76c644` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 325 | `0x76c644` | **COPY** | `(unique, 0x10000239, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 326 | `0x76c644` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x76c646` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x76c646` | **CBRANCH** | `` | `(ram, 0x76c648, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 329 | `0x76c646` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 330 | `0x76c646` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x76c646` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x76c646` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 333 | `0x76c646` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 334 | `0x76c646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 335 | `0x76c646` | **CBRANCH** | `` | `(ram, 0x76c646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 336 | `0x76c646` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x76c646` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x76c646` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x76c646` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x76c646` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 341 | `0x76c646` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x76c648` | **CBRANCH** | `` | `(ram, 0x76c65e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x76c648` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x76c64e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x76c653` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x76c654` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 347 | `0x76c654` | **COPY** | `(unique, 0x10000229, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 348 | `0x76c654` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x76c656` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x76c656` | **CBRANCH** | `` | `(ram, 0x76c658, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 351 | `0x76c656` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 352 | `0x76c656` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x76c656` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 354 | `0x76c656` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 355 | `0x76c656` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 356 | `0x76c656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 357 | `0x76c656` | **CBRANCH** | `` | `(ram, 0x76c656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 358 | `0x76c656` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x76c656` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x76c656` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x76c656` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x76c656` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 363 | `0x76c656` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x76c658` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 365 | `0x76c658` | **CBRANCH** | `` | `(ram, 0x76c538, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x76c658` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x76c660` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87792c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x76c665` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 369 | `0x76c665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x76c668` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x76c669` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 372 | `0x76c669` | **COPY** | `(unique, 0x10000221, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 373 | `0x76c669` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x76c66b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 375 | `0x76c66b` | **CBRANCH** | `` | `(ram, 0x76c66d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 376 | `0x76c66b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 377 | `0x76c66b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x76c66b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x76c66b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 380 | `0x76c66b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 381 | `0x76c66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 382 | `0x76c66b` | **CBRANCH** | `` | `(ram, 0x76c66b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 383 | `0x76c66b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x76c66b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000225, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x76c66b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x76c66b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x76c66b` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 388 | `0x76c66b` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x76c66d` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 390 | `0x76c66d` | **CBRANCH** | `` | `(ram, 0x76c42e, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x76c66d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x76c676` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 393 | `0x76c676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x76c67a` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 395 | `0x76c67a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x76c67a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x76c680` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 398 | `0x76c687` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 399 | `0x76c689` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x76c68b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x76c68b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x76c68e` | **CBRANCH** | `` | `(ram, 0x76c42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x76c696` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x76c69b` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 405 | `0x76c69b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x76c69e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x76c69f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 408 | `0x76c69f` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 409 | `0x76c69f` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x76c6a1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 411 | `0x76c6a1` | **CBRANCH** | `` | `(ram, 0x76c6a3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 412 | `0x76c6a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 413 | `0x76c6a1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x76c6a1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x76c6a1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 416 | `0x76c6a1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 417 | `0x76c6a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 418 | `0x76c6a1` | **CBRANCH** | `` | `(ram, 0x76c6a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 419 | `0x76c6a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x76c6a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000021d, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x76c6a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x76c6a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x76c6a1` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 424 | `0x76c6a1` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x76c6a3` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 426 | `0x76c6a3` | **CBRANCH** | `` | `(ram, 0x76c42e, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x76c6a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x76c6a9` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 429 | `0x76c6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x76c6a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x76c6ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x76c6af` | **CBRANCH** | `` | `(ram, 0x76c6be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x76c6b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x76c6b4` | **CBRANCH** | `` | `(ram, 0x76c6be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x76c6b9` | **CALL** | `` | `(ram, 0x76e6ef, 8)` | Direct function call |
| | | | | | |
| 436 | `0x76c6c3` | **CALL** | `` | `(ram, 0x8214bd, 8), (const, 0x0, 4)` | Direct function call |
| 437 | `0x76c6c3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 438 | `0x76c6eb` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 439 | `0x76c6eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x76c6ef` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 441 | `0x76c6ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x76c6ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x76c6f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 444 | `0x76c6fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 445 | `0x76c6fe` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x76c700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 447 | `0x76c702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x76c705` | **CBRANCH** | `` | `(ram, 0x76c70c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x76c707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 450 | `0x76c70a` | **CBRANCH** | `` | `(ram, 0x76c6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x76c70c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x76c710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x76c714` | **CBRANCH** | `` | `(ram, 0x76c6be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x76c726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 455 | `0x76c726` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x76c726` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x76c72c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 458 | `0x76c72e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76eb1c, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 459 | `0x76c735` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 460 | `0x76c737` | **CBRANCH** | `` | `(ram, 0x76c6c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x76c739` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 462 | `0x76c73f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x76c742` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 464 | `0x76c745` | **CBRANCH** | `` | `(ram, 0x76c723, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |