# P-code Listing: `FUN_00449760`

> **Function:** `FUN_00449760` | **Entry:** `0x449760` | **Total ops:** 255

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006d0b70` | `0x6d0b70` | — | [method.md](../FUN_006d0b70_0x6d0b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449766` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x449766` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x449766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44976d` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x12, 4)` | Integer addition |
| 4 | `0x44976d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 5 | `0x44976d` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x44976d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x449771` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x449771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x449771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x449774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x449776` | **CBRANCH** | `` | `(ram, 0x44977d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x449778` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 13 | `0x449778` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x44977b` | **BRANCH** | `` | `(ram, 0x449780, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x44977d` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x44977d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x449780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x449780` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x449782` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x449784` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x449784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x449784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x449787` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x449789` | **CBRANCH** | `` | `(ram, 0x449790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x44978b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 26 | `0x44978e` | **BRANCH** | `` | `(ram, 0x449793, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x449790` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x449793` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x449793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x449793` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x449793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x449796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x449796` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x449799` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x449799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x449799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x44979c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x44979e` | **CBRANCH** | `` | `(ram, 0x4497a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4497a0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 40 | `0x4497a3` | **BRANCH** | `` | `(ram, 0x4497a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4497a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4497a8` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x4497a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4497a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4497a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4497ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x4497ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4497ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 49 | `0x4497bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (register, 0x...` | Store value to memory address |
| 50 | `0x4497bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4497bf` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4497ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 53 | `0x4497d3` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x3d, 4)` | Integer addition |
| 54 | `0x4497d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 55 | `0x4497d3` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x4497d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4497e2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 58 | `0x4497e7` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x3e, 4)` | Integer addition |
| 59 | `0x4497e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 60 | `0x4497e7` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 61 | `0x4497e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4497ea` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4), (const, 0x434, 4)` | Integer addition |
| 63 | `0x4497ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4497ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4497f0` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x32, 4)` | Integer addition |
| 66 | `0x4497f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 67 | `0x4497f0` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 68 | `0x4497f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4497f3` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x4, 4), (const, 0x435, 4)` | Integer addition |
| 70 | `0x4497f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x4497f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4497f9` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x33, 4)` | Integer addition |
| 73 | `0x4497f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 74 | `0x4497f9` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x4497f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4497fc` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4), (const, 0x436, 4)` | Integer addition |
| 77 | `0x4497fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4497fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x449802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (unique, 0x17...` | Store value to memory address |
| 80 | `0x449802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x449802` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x449805` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x437, 4)` | Integer addition |
| 83 | `0x449805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x449805` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x44980b` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x35, 4)` | Integer addition |
| 86 | `0x44980b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 87 | `0x44980b` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 88 | `0x44980b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x44980e` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x4, 4), (const, 0x1d2, 4)` | Integer addition |
| 90 | `0x44980e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x44980e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x449814` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (const, 0x36, 4)` | Integer addition |
| 93 | `0x449814` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 94 | `0x449814` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 95 | `0x449814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x449817` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 97 | `0x449817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x449817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x44981d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 100 | `0x44981d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x449820` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0x4, 4), (const, 0x438, 4)` | Integer addition |
| 102 | `0x449820` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x449820` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x449826` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x37, 4)` | Integer addition |
| 105 | `0x449826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 106 | `0x449826` | **CAST** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x449826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x449829` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4), (const, 0x439, 4)` | Integer addition |
| 109 | `0x449829` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x449829` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x44982f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4), (unique, 0x17...` | Store value to memory address |
| 112 | `0x44982f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x44982f` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x449832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000111, 4), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x449832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x449832` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x449838` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 118 | `0x449838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x449838` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 120 | `0x449838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x449838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x44983f` | **CBRANCH** | `` | `(ram, 0x449847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x449841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000119, 4), (const, 0x1, 2)` | Store value to memory address |
| 124 | `0x449841` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x449841` | **CAST** | `(unique, 0x10000119, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x449847` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 127 | `0x449847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x449847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x44984f` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 130 | `0x44984f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x449851` | **CBRANCH** | `` | `(ram, 0x449857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x449853` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000121, 4)` | Load value from memory address |
| 133 | `0x449853` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 134 | `0x449853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000125, 4), (unique, 0xa1...` | Store value to memory address |
| 135 | `0x449853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x449853` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 137 | `0x449853` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x449857` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 139 | `0x449857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x449857` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 141 | `0x449857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x449857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x44985e` | **CBRANCH** | `` | `(ram, 0x449864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x449860` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4)` | Load value from memory address |
| 145 | `0x449860` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 146 | `0x449860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (unique, 0xa1...` | Store value to memory address |
| 147 | `0x449860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x449860` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 149 | `0x449860` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x449864` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 151 | `0x449864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x449864` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 153 | `0x449864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x449864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x44986b` | **CBRANCH** | `` | `(ram, 0x449871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x44986d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| 157 | `0x44986d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 158 | `0x44986d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4), (unique, 0xa1...` | Store value to memory address |
| 159 | `0x44986d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x44986d` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 161 | `0x44986d` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x449871` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 163 | `0x449871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x449871` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 165 | `0x449871` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x449871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x44987d` | **CBRANCH** | `` | `(ram, 0x449883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x44987f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x10000145, 4)` | Load value from memory address |
| 169 | `0x44987f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x10, 2)` | Bitwise OR |
| 170 | `0x44987f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000149, 4), (unique, 0xa2...` | Store value to memory address |
| 171 | `0x44987f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x44987f` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 173 | `0x44987f` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x449883` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 175 | `0x449883` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x449883` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 177 | `0x449883` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x449883` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x449889` | **CBRANCH** | `` | `(ram, 0x44988f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x44988b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000151, 4)` | Load value from memory address |
| 181 | `0x44988b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 182 | `0x44988b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000155, 4), (unique, 0xa1...` | Store value to memory address |
| 183 | `0x44988b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x44988b` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 185 | `0x44988b` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x44988f` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 187 | `0x44988f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x44988f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 189 | `0x44988f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x44988f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x449899` | **CBRANCH** | `` | `(ram, 0x44989f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x44989b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 193 | `0x44989b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 194 | `0x44989b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (unique, 0xa1...` | Store value to memory address |
| 195 | `0x44989b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x44989b` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 197 | `0x44989b` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x44989f` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 199 | `0x44989f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x44989f` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 201 | `0x44989f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x44989f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4498a5` | **CBRANCH** | `` | `(ram, 0x4498ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4498a7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 205 | `0x4498a7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 206 | `0x4498a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016d, 4), (unique, 0xa1...` | Store value to memory address |
| 207 | `0x4498a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4498a7` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 209 | `0x4498a7` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4498ab` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 211 | `0x4498ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x4498ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4498b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x4498b3` | **CBRANCH** | `` | `(ram, 0x4498ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4498b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x4498b8` | **CBRANCH** | `` | `(ram, 0x4498c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4498ba` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0x4, 4), (const, 0x4a8, 4)` | Integer addition |
| 218 | `0x4498ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x4498ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4498c0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 221 | `0x4498c2` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x39, 4)` | Integer addition |
| 222 | `0x4498c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 223 | `0x4498c2` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 224 | `0x4498c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x4498c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x4498c8` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(stack, 0x4, 4), (const, 0x43a, 4)` | Integer addition |
| 227 | `0x4498c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x4498ce` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4498d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 230 | `0x4498d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4498d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4498d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x4498d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000185, 4), (unique, 0x17...` | Store value to memory address |
| 234 | `0x4498d6` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4498d9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x4498dc` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x2, 4)` | Integer addition |
| 237 | `0x4498dc` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 238 | `0x4498dc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4498df` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 240 | `0x4498df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x4498e0` | **CBRANCH** | `` | `(ram, 0x4498d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4498e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d0b70, 8)` | Direct function call |
| | | | | | |
| 243 | `0x4498e9` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x3a, 4)` | Integer addition |
| 244 | `0x4498e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 245 | `0x4498e9` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 246 | `0x4498e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4498ec` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x48a, 4)` | Integer addition |
| 248 | `0x4498ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x4498ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4498f2` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x3b, 4)` | Integer addition |
| 251 | `0x4498f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 252 | `0x4498f2` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 253 | `0x4498f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4498f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |