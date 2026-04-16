# P-code Listing: `FUN_005c7590`

> **Function:** `FUN_005c7590` | **Entry:** `0x5c7590` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6bf0` | `0x5c6bf0` | — | [method.md](../FUN_005c6bf0_0x5c6bf0/method.md) | No |
| `FUN_005c70d0` | `0x5c70d0` | — | [method.md](../FUN_005c70d0_0x5c70d0/method.md) | No |
| `FUN_005c7420` | `0x5c7420` | — | [method.md](../FUN_005c7420_0x5c7420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c7596` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c7596` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c759a` | **CBRANCH** | `` | `(ram, 0x5c75b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c759c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5c759e` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5c759e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x5c759e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5c75a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c75a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5c75a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c75aa` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x5c75aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5c75aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c75ad` | **LOAD** | `(unique, 0x100000e5, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x5c75ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5c75b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x5c75b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x5c75b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5c75b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5c75ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5c75bc` | **CBRANCH** | `` | `(ram, 0x5c75d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5c75be` | **LOAD** | `(unique, 0x100000e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5c75be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5c75be` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5c75c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 26 | `0x5c75c8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| | | | | | |
| 27 | `0x5c75cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x5c75cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5c75db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 30 | `0x5c75db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5c75e2` | **CALL** | `` | `(ram, 0x5c6bf0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 32 | `0x5c75e2` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0x86b450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5c75f3` | **CALL** | `` | `(ram, 0x5c6bf0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 34 | `0x5c75f3` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x86b350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5c75fb` | **CALL** | `` | `(ram, 0x5c70d0, 8)` | Direct function call |
| | | | | | |
| 36 | `0x5c7600` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5c760d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5c7610` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ed, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5c7610` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5c7610` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5c7610` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c7610` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5c7613` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x5c7613` | **CAST** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5c7616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4), (const, 0x5, 1)` | Store value to memory address |
| 46 | `0x5c7616` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c7616` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5c7619` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x5c7619` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 50 | `0x5c7619` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5c761a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x5c761a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5c761b` | **CBRANCH** | `` | `(ram, 0x5c7610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c761d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5c761d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5c7621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x5c7621` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5c7627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x5c7627` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5c762d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000101, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x5c762d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c762d` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5c7633` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0xb1, 4)` | Integer addition |
| 64 | `0x5c7633` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x5c7633` | **CAST** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 66 | `0x5c7633` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c7639` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (const, 0xb2, 4)` | Integer addition |
| 68 | `0x5c7639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x5c7639` | **CAST** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x5c7639` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5c763f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 72 | `0x5c763f` | **CBRANCH** | `` | `(ram, 0x5c7648, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5c7641` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0xb2, 4)` | Integer addition |
| 74 | `0x5c7641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x5c7641` | **CAST** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x5c7641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5c7649` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x1000011d, 4), (const, 0xb3, 4)` | Integer addition |
| 78 | `0x5c7649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x5c7649` | **CAST** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x5c7649` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5c764f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x5c764f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5c7655` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x5c7655` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5c765b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x5c765b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5c7661` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x5c7661` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5c7667` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (const, 0xc5, 4)` | Integer addition |
| 90 | `0x5c7667` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 91 | `0x5c7667` | **CAST** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x5c7667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5c766e` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0xc6, 4)` | Integer addition |
| 94 | `0x5c766e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x5c766e` | **CAST** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x5c766e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5c7675` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0xc7, 4)` | Integer addition |
| 98 | `0x5c7675` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5c7675` | **CAST** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 100 | `0x5c7675` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5c767b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4), (const, 0x1, 2)` | Store value to memory address |
| 102 | `0x5c767b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5c767b` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5c7684` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (const, 0xca, 4)` | Integer addition |
| 105 | `0x5c7684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 106 | `0x5c7684` | **CAST** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x5c7684` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5c768d` | **CALL** | `` | `(ram, 0x5c7420, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 109 | `0x5c7697` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |