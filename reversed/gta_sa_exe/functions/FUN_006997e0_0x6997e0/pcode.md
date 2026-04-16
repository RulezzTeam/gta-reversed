_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006997e0`

> **Function:** `FUN_006997e0` | **Entry:** `0x6997e0` | **Total ops:** 959

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00698f30` | `0x698f30` | — | [method.md](../FUN_00698f30_0x698f30/method.md) | No |
| `FUN_005a1b60` | `0x5a1b60` | — | [method.md](../FUN_005a1b60_0x5a1b60/method.md) | No |
| `FUN_00699230` | `0x699230` | — | [method.md](../FUN_00699230_0x699230/method.md) | No |
| `FUN_00698740` | `0x698740` | — | [method.md](../FUN_00698740_0x698740/method.md) | No |
| `FUN_005523d0` | `0x5523d0` | — | [method.md](../FUN_005523d0_0x5523d0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_005521d0` | `0x5521d0` | — | [method.md](../FUN_005521d0_0x5521d0/method.md) | No |
| `FUN_00699120` | `0x699120` | — | [method.md](../FUN_00699120_0x699120/method.md) | No |
| `FUN_005523c0` | `0x5523c0` | — | [method.md](../FUN_005523c0_0x5523c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| short | short | — |
| char * | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6997e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6997f4` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6997f4` | **COPY** | `(unique, 0x1000067f, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6997fa` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc197c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x699800` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x699800` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x699800` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x699800` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x699800` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x699800` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x699800` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x699800` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x699800` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x699803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x699804` | **CBRANCH** | `` | `(ram, 0x699850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x699806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x699807` | **CBRANCH** | `` | `(ram, 0x699819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x699809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x69980a` | **CBRANCH** | `` | `(ram, 0x699892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x699810` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x699810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006bd, 4)` | Load value from memory address |
| 21 | `0x699810` | **CAST** | `(unique, 0x100006bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x699813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x699815` | **CBRANCH** | `` | `(ram, 0x699892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x699819` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x699819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ad, 4)` | Load value from memory address |
| 26 | `0x699819` | **CAST** | `(unique, 0x100006ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x69981c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x69981e` | **CBRANCH** | `` | `(ram, 0x699884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x699820` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 30 | `0x699820` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x699820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x699823` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 33 | `0x699823` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x699823` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x699826` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 36 | `0x699826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x699826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x69982b` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x69982f` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x699831` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000141, 4), (unique, 0x1000012d, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x699835` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x699837` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (unique, 0x10000125, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x699839` | **FLOAT_SQRT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000fd, 4)` | Floating-point square root |
| | | | | | |
| 44 | `0x699849` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000105, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x69984c` | **CBRANCH** | `` | `(ram, 0x699892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x699850` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x699850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000069d, 4)` | Load value from memory address |
| 48 | `0x699850` | **CAST** | `(unique, 0x1000069d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x699853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x699855` | **CBRANCH** | `` | `(ram, 0x699884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x699857` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x699857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x699857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x69985a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x69985c` | **CBRANCH** | `` | `(ram, 0x699871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x699860` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 57 | `0x699860` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x699860` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x699860` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x699860` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x699860` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x699860` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x699860` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x69986c` | **CALL** | `` | `(ram, 0x54f1b0, 8)` | Direct function call |
| 65 | `0x69986c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69986c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69986c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69986c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69986c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69986c` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69986c` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x699871` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x699871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x699871` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x699871` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x699871` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x699871` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x699871` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x699871` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x699871` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x699871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x699874` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 83 | `0x699874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x699874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x699877` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x699882` | **CBRANCH** | `` | `(ram, 0x699892, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x699884` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x699884` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x699884` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x699884` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x699884` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x699884` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x699884` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x699889` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc197a4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 95 | `0x69988a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x69988a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x69988a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x69988a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x69988a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x69988a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69988a` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x699892` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x699892` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x699892` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x699892` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x699892` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x699892` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x699892` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x699892` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x699892` | **COPY** | `(unique, 0x10000669, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 111 | `0x699892` | **COPY** | `(unique, 0x1000066d, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69989b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100006c1, 4), (const, 0xc1a2b8, 4)` | Signed integer less-than (<) |
| 113 | `0x69989b` | **CBRANCH** | `` | `(ram, 0x699800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 114 | `0x69989b` | **CAST** | `(unique, 0x100006c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6998a9` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x6998ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x6998af` | **CBRANCH** | `` | `(ram, 0x6999a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6998ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6998ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6998bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x6998c3` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6998c3` | **COPY** | `(unique, 0x10000681, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6998cb` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x6998d1` | **BRANCH** | `` | `(ram, 0x6998d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x6998d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6998d7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6998d7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6998d7` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6998d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6998da` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x6998da` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 138 | `0x6998da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 139 | `0x6998da` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x6998de` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 141 | `0x6998df` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 142 | `0x6998e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 143 | `0x6998e7` | **CBRANCH** | `` | `(ram, 0x699997, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6998f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000669, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x6998f3` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 146 | `0x6998f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x6998f5` | **CBRANCH** | `` | `(ram, 0x699997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6998fb` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 149 | `0x6998fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x6998fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x699901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x699903` | **CBRANCH** | `` | `(ram, 0x699997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x699909` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 154 | `0x699909` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x699909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x69990c` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 157 | `0x69990c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x69990c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x69990f` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 160 | `0x69990f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x69990f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x699914` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x699918` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x69991a` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x69991e` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x699920` | **FLOAT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x699922` | **FLOAT_SQRT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001b9, 4)` | Floating-point square root |
| | | | | | |
| 168 | `0x69992a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c1, 4), (const, 0x3ba3d70a, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x699935` | **CBRANCH** | `` | `(ram, 0x699997, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x699937` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(register, 0x18, 4), (const, 0x42e, 4)` | Integer addition |
| 171 | `0x699937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x699937` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 173 | `0x699937` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x699937` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x69993e` | **CBRANCH** | `` | `(ram, 0x699997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x699940` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x699940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x699940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x699943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x699945` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 181 | `0x699945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x699948` | **CBRANCH** | `` | `(ram, 0x69994d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x69994a` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x69994a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x69994d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x69994d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x699954` | **CALL** | `(unique, 0x1000077d, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 188 | `0x699954` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x699954` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x699954` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x699954` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x699954` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x699954` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x699954` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x699954` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x699959` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x69995b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 198 | `0x69995b` | **FLOAT_SUB** | `(unique, 0x1000022d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x699960` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x699960` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x699963` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x699963` | **FLOAT_SUB** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 203 | `0x699963` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x699968` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x1000026d, 4), (unique, 0x1000026d, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x69996c` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x1000022d, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x69996e` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000265, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x699970` | **FLOAT_SQRT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000245, 4)` | Floating-point square root |
| | | | | | |
| 208 | `0x699976` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024d, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 209 | `0x699981` | **CBRANCH** | `` | `(ram, 0x699997, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x69998f` | **CALL** | `` | `(ram, 0x698f30, 8), (const, 0x2, 4), (register, 0x18, 4),...` | Direct function call |
| 211 | `0x69998f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x69998f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x69998f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69998f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x69998f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x69998f` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69998f` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x699997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x699997` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x699997` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x699997` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x699997` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x699997` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x699997` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x699997` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x699999` | **CBRANCH** | `` | `(ram, 0x6998d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x6999a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x6999a6` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 229 | `0x6999a6` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 230 | `0x6999a6` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 231 | `0x6999a6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 232 | `0x6999a6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 233 | `0x6999a6` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 234 | `0x6999a6` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x6999a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x6999aa` | **CBRANCH** | `` | `(ram, 0x699a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x6999b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x6999b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x6999b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x6999be` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6999be` | **COPY** | `(unique, 0x10000683, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x6999c6` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 243 | `0x6999d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6999d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6999d0` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x6999d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x6999d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6999d7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 255 | `0x6999d7` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 256 | `0x6999d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 257 | `0x6999d7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6999db` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 259 | `0x6999dc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 260 | `0x6999e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 261 | `0x6999e4` | **CBRANCH** | `` | `(ram, 0x699a61, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x6999e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000066d, 4)` | Load value from memory address |
| | | | | | |
| 263 | `0x6999e8` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 264 | `0x6999e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x6999ea` | **CBRANCH** | `` | `(ram, 0x699a61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x6999ec` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x6999ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6999ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6999ef` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 270 | `0x6999ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x6999ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6999fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f733333, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 273 | `0x6999fd` | **CBRANCH** | `` | `(ram, 0x699a61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x699a01` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a1b60, 8)` | Direct function call |
| 275 | `0x699a01` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x699a01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x699a01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x699a01` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x699a01` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x699a01` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x699a01` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x699a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x699a08` | **CBRANCH** | `` | `(ram, 0x699a61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x699a0a` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x699a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x699a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x699a0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x699a0f` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 289 | `0x699a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x699a12` | **CBRANCH** | `` | `(ram, 0x699a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x699a14` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x699a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x699a17` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x699a17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x699a1e` | **CALL** | `(unique, 0x10000755, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 296 | `0x699a1e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x699a1e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x699a1e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x699a1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x699a1e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x699a1e` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x699a1e` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x699a1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x699a23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x699a25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 306 | `0x699a25` | **FLOAT_SUB** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x699a2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x699a2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x699a2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x699a2d` | **FLOAT_SUB** | `(unique, 0x10000315, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 311 | `0x699a2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x699a32` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000315, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x699a36` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002d5, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x699a38` | **FLOAT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (unique, 0x1000030d, 4)` | Floating-point addition |
| | | | | | |
| 315 | `0x699a3a` | **FLOAT_SQRT** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002ed, 4)` | Floating-point square root |
| | | | | | |
| 316 | `0x699a40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002f5, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 317 | `0x699a4b` | **CBRANCH** | `` | `(ram, 0x699a61, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x699a59` | **CALL** | `` | `(ram, 0x698f30, 8), (const, 0x1, 4), (register, 0x18, 4),...` | Direct function call |
| 319 | `0x699a59` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x699a59` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x699a59` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x699a59` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x699a59` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x699a59` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x699a59` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x699a61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x699a61` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x699a63` | **CBRANCH** | `` | `(ram, 0x6999d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x699a70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 336 | `0x699a70` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 337 | `0x699a70` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 338 | `0x699a70` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 339 | `0x699a70` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 340 | `0x699a70` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 341 | `0x699a70` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 342 | `0x699a70` | **COPY** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x699a71` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000034a, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 344 | `0x699a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 345 | `0x699a74` | **SUBPIECE** | `(unique, 0x1000034a, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 346 | `0x699a77` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 347 | `0x699a77` | **COPY** | `(unique, 0x10000685, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 348 | `0x699a77` | **COPY** | `(unique, 0x1000068d, 4)` | `(unique, 0x100006c5, 4)` | Direct copy/assignment of a value |
| 349 | `0x699a77` | **CAST** | `(unique, 0x100006c5, 4)` | `(ram, 0xc1a2b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x699a83` | **INT_NOTEQUAL** | `(unique, 0x100005a7, 1)` | `(unique, 0x100005bb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x699a85` | **CBRANCH** | `` | `(ram, 0x699add, 1), (unique, 0x100005a7, 1)` | Conditional branch based on boolean condition |
| 352 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005a8, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005a9, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005b1, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005b5, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005b7, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x10000699, 4)` | `(unique, 0x1000068d, 4), (unique, 0x10000691, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x699a85` | **MULTIEQUAL** | `(unique, 0x100005bf, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x699a85` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x10000699, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x699a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x699a89` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x100005bb, 4), (const, 0x4, 4)` | Integer addition |
| 363 | `0x699a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x699a8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x699230, 8)` | Direct function call |
| 365 | `0x699a8d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100005a8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x699a8d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100005a9, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x699a8d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(unique, 0x100005ad, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x699a8d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x100005b1, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x699a8d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005b5, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x699a8d` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(unique, 0x100005b7, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x699a8d` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(unique, 0x100005bf, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x699a95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x699a97` | **CBRANCH** | `` | `(ram, 0x699ad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x699a97` | **COPY** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x699a9a` | **CALL** | `` | `(ram, 0x698740, 8)` | Direct function call |
| 376 | `0x699a9a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x699a9a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x699a9a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x699a9a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x699a9a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x699a9a` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x699a9a` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x699aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a2b8, 4), (unique, 0x100006cd, 4)` | Integer equality comparison (==) |
| 384 | `0x699aa7` | **CAST** | `(unique, 0x100006cd, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x699aa9` | **CBRANCH** | `` | `(ram, 0x699ab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x699aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x699aab` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x100005bb, 4), (const, 0x4, 4)` | Integer addition |
| 388 | `0x699aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x699ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x699ab4` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x699ab4` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(unique, 0x100005bb, 4), (const, 0x8, 4)` | Integer addition |
| 392 | `0x699ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x699ab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x699ab9` | **CBRANCH** | `` | `(ram, 0x699ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x699abb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x699abb` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(unique, 0x100005bb, 4), (const, 0x4, 4)` | Integer addition |
| 397 | `0x699abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x699abe` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x699abe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 400 | `0x699abe` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x699abe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x699abe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x699abe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x699abe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x699abe` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x699abe` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x699abe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x699ac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x699ac1` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x699ac1` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(unique, 0x100005bb, 4), (const, 0x4, 4)` | Integer addition |
| 417 | `0x699ac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x699ac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x699ac6` | **CBRANCH** | `` | `(ram, 0x699ace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x699ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x699ac8` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x100005bb, 4), (const, 0x8, 4)` | Integer addition |
| 422 | `0x699ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x699acb` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x699acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 425 | `0x699acb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x699acb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x699acb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x699acb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x699acb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x699acb` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x699acb` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x699acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x699ace` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x699acf` | **CALL** | `` | `(ram, 0x5523d0, 8)` | Direct function call |
| 441 | `0x699acf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x699acf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x699acf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x699acf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x699acf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x699acf` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x699acf` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x699ad4` | **COPY** | `(unique, 0x10000695, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x699ae1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 450 | `0x699ae1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100005a8, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x699ae1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100005a9, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x699ae1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(unique, 0x100005ad, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x699ae1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x100005b1, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x699ae1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005b5, 2), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x699ae1` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(unique, 0x100005b7, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x699ae1` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(unique, 0x100005bf, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x699ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x699aeb` | **CBRANCH** | `` | `(ram, 0x699d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 459 | `0x699aeb` | **COPY** | `(unique, 0x10000687, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x699af1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x699af8` | **CALL** | `(unique, 0x100006ed, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 462 | `0x699af8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x699af8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x699af8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x699af8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x699af8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x699af8` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x699af8` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x699af8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x699afd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x699aff` | **FLOAT_SUB** | `(unique, 0x10000384, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 472 | `0x699b05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x699b10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 474 | `0x699b10` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x699b10` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x699b10` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x699b10` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x699b10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x699b10` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x699b10` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x699b15` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 482 | `0x699b15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x699b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x699b18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x699b1c` | **FLOAT_SUB** | `(unique, 0x1000039c, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 486 | `0x699b29` | **CALL** | `(unique, 0x100006f5, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 487 | `0x699b29` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x699b29` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x699b29` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x699b29` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x699b29` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x699b29` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x699b29` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x699b29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x699b2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 496 | `0x699b30` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 497 | `0x699b34` | **FLOAT_ADD** | `(unique, 0x100003b4, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 498 | `0x699b41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 499 | `0x699b41` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x699b41` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x699b41` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x699b41` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x699b41` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x699b41` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x699b41` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x699b46` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 507 | `0x699b46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x699b46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x699b4c` | **FLOAT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x699b5a` | **FLOAT_MULT** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000384, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x699b60` | **FLOAT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 512 | `0x699b6a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003dc, 4)` | P-code operation |
| | | | | | |
| 513 | `0x699b6d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 514 | `0x699b6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x699b6d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x699b6d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x699b6d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x699b6d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x699b6d` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x699b6d` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x699b75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 522 | `0x699b75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x699b75` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x699b75` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x699b75` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x699b75` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x699b75` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x699b75` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x699b7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 530 | `0x699b7c` | **CBRANCH** | `` | `(ram, 0x699b99, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x699b85` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003dc, 4)` | P-code operation |
| | | | | | |
| 532 | `0x699b88` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 533 | `0x699b88` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x699b88` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x699b88` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x699b88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x699b88` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x699b88` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x699b88` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x699b90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 541 | `0x699b90` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x699b90` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x699b90` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x699b90` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x699b90` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x699b90` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x699b90` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x699b97` | **BRANCH** | `` | `(ram, 0x699b9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 549 | `0x699b99` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x699b9b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x699b9b` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x699ba2` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0x1000039c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 559 | `0x699bac` | **FLOAT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x10000404, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 560 | `0x699bb6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000408, 4)` | P-code operation |
| | | | | | |
| 561 | `0x699bb9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 562 | `0x699bb9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x699bb9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x699bb9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x699bb9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x699bb9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x699bb9` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x699bb9` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x699bc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 570 | `0x699bc1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x699bc1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x699bc1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x699bc1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x699bc1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x699bc1` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x699bc1` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 577 | `0x699bc8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 578 | `0x699bc8` | **CBRANCH** | `` | `(ram, 0x699be5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x699bd1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000408, 4)` | P-code operation |
| | | | | | |
| 580 | `0x699bd4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 581 | `0x699bd4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x699bd4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x699bd4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x699bd4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x699bd4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x699bd4` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x699bd4` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x699bdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 589 | `0x699bdc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x699bdc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x699bdc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x699bdc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x699bdc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x699bdc` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x699bdc` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x699be3` | **BRANCH** | `` | `(ram, 0x699be7, 1)` | Unconditional jump to target address |
| | | | | | |
| 597 | `0x699be5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x699be7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x699be7` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x699bee` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(unique, 0x100003b4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x699bf4` | **FLOAT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x699bfe` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000438, 4)` | P-code operation |
| | | | | | |
| 609 | `0x699c01` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 610 | `0x699c01` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x699c01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x699c01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x699c01` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x699c01` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x699c01` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x699c01` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x699c09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 618 | `0x699c09` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x699c09` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x699c09` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x699c09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x699c09` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x699c09` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x699c09` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x699c0e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x699c15` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 627 | `0x699c15` | **CBRANCH** | `` | `(ram, 0x699c34, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x699c1e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000438, 4)` | P-code operation |
| | | | | | |
| 629 | `0x699c21` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 630 | `0x699c21` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x699c21` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x699c21` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x699c21` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x699c21` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x699c21` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x699c21` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x699c29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 638 | `0x699c29` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x699c29` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x699c29` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x699c29` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x699c29` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x699c29` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x699c29` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x699c32` | **BRANCH** | `` | `(ram, 0x699c38, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x699c34` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x699c38` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x699c38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 655 | `0x699c3f` | **FLOAT_MULT** | `(unique, 0x10000468, 4)` | `(unique, 0x100003cc, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x699c45` | **FLOAT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000468, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 657 | `0x699c4f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000046c, 4)` | P-code operation |
| | | | | | |
| 658 | `0x699c52` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 659 | `0x699c52` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x699c52` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x699c52` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x699c52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x699c52` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x699c52` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x699c52` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x699c5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 667 | `0x699c5a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x699c5a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x699c5a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x699c5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x699c5a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x699c5a` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x699c5a` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x699c61` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 675 | `0x699c61` | **CBRANCH** | `` | `(ram, 0x699c7c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x699c6a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000046c, 4)` | P-code operation |
| | | | | | |
| 677 | `0x699c6d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 678 | `0x699c6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x699c6d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x699c6d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x699c6d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x699c6d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x699c6d` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x699c6d` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x699c75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 686 | `0x699c75` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x699c75` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x699c75` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x699c75` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x699c75` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x699c75` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x699c75` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x699c7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x699c7c` | **MULTIEQUAL** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (ram, 0xc1a2b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x699c83` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x699c8c` | **CBRANCH** | `` | `(ram, 0x699c92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x699c8e` | **INT_ADD** | `(register, 0x8, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 704 | `0x699c90` | **BRANCH** | `` | `(ram, 0x699c9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 705 | `0x699c92` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 706 | `0x699c92` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x699c92` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x699c92` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x699c92` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x699c92` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x699c92` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x699c92` | **INDIRECT** | `(ram, 0xc1a2b8, 4)` | `(ram, 0xc1a2b8, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x699c97` | **COPY** | `(register, 0x8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)