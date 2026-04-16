# P-code Listing: `FUN_005ed4ba`

> **Function:** `FUN_005ed4ba` | **Entry:** `0x5ed4ba` | **Total ops:** 348

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ecbb0` | `0x5ecbb0` | — | [method.md](../FUN_005ecbb0_0x5ecbb0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005eae70` | `0x5eae70` | — | [method.md](../FUN_005eae70_0x5eae70/method.md) | No |
| `FUN_005eb310` | `0x5eb310` | — | [method.md](../FUN_005eb310_0x5eb310/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_005eb990` | `0x5eb990` | — | [method.md](../FUN_005eb990_0x5eb990/method.md) | No |
| `FUN_005ec110` | `0x5ec110` | — | [method.md](../FUN_005ec110_0x5ec110/method.md) | No |
| `FUN_005eb1b0` | `0x5eb1b0` | — | [method.md](../FUN_005eb1b0_0x5eb1b0/method.md) | No |
| `FUN_005eaaf0` | `0x5eaaf0` | — | [method.md](../FUN_005eaaf0_0x5eaaf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed4c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x5ed4c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ed4cb` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x5ed4cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5ed4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5ed4d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x5ed4d4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5ed4d5` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x5ed4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5ed4d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5ed4d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5ed4da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 12 | `0x5ed4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018e, 4), (register, 0x...` | Store value to memory address |
| 13 | `0x5ed4da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000016e, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5ed4da` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x5ed4da` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5ed4dd` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x5ed4dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x5ed4dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ed4dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5ed4e0` | **CBRANCH** | `` | `(ram, 0x5ed4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5ed4e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5ed4e4` | **BRANCH** | `` | `(ram, 0x5ed4ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x5ed4e6` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x5ed4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5ed4e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5ed4e9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x5ed4eb` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 28 | `0x5ed4ee` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x5ed4ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5ed4ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5ed4ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5ed4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x5ed4f3` | **CBRANCH** | `` | `(ram, 0x5ed73a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5ed4f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5ed4fb` | **CBRANCH** | `` | `(ram, 0x5ed501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5ed4fd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5ed4ff` | **BRANCH** | `` | `(ram, 0x5ed509, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x5ed501` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x5ed501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5ed501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5ed504` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 42 | `0x5ed506` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 43 | `0x5ed509` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5ed50e` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x5ed510` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x5ed512` | **CBRANCH** | `` | `(ram, 0x5ed52e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5ed516` | **CALL** | `` | `(ram, 0x5ecbb0, 8)` | Direct function call |
| 48 | `0x5ed516` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ed516` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5ed51b` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 51 | `0x5ed51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5ed51b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5ed51e` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5ed52b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x5ed52b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5ed52e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5ed530` | **CBRANCH** | `` | `(ram, 0x5ed536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5ed532` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5ed534` | **BRANCH** | `` | `(ram, 0x5ed53e, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5ed536` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 61 | `0x5ed536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5ed536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5ed539` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 64 | `0x5ed53b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 65 | `0x5ed53e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 66 | `0x5ed53e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5ed540` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 68 | `0x5ed542` | **CBRANCH** | `` | `(ram, 0x5ed658, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5ed54a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x5ed551` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x3fffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x5ed553` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 72 | `0x5ed555` | **CBRANCH** | `` | `(ram, 0x5ed55b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5ed557` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5ed559` | **BRANCH** | `` | `(ram, 0x5ed55d, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x5ed55b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x5ed55d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5ed55d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x5ed55f` | **CBRANCH** | `` | `(ram, 0x5ed565, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5ed561` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5ed563` | **BRANCH** | `` | `(ram, 0x5ed56d, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x5ed565` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 82 | `0x5ed565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5ed565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5ed568` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 85 | `0x5ed56a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 86 | `0x5ed56d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x5ed56d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x5ed56f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 89 | `0x5ed571` | **CBRANCH** | `` | `(ram, 0x5ed585, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5ed573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5ed575` | **CBRANCH** | `` | `(ram, 0x5ed57b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5ed577` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5ed579` | **BRANCH** | `` | `(ram, 0x5ed583, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5ed57b` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x5ed57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5ed57b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5ed57e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 98 | `0x5ed580` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 99 | `0x5ed583` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 100 | `0x5ed583` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5ed585` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| 102 | `0x5ed585` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x5ed589` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 104 | `0x5ed589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 105 | `0x5ed589` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5ed589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5ed58c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x5ed591, 4)` | Direct copy/assignment of a value |
| 108 | `0x5ed58c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 109 | `0x5ed58c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5ed58c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5ed58c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5ed59d` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x5ed59d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5ed59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5ed5aa` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 116 | `0x5ed5aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 117 | `0x5ed5aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5ed5aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5ed5ad` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 120 | `0x5ed5ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x5ed5ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5ed5ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5ed5b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eae70, 8), (unique, 0x17200, 4)` | Direct function call |
| 124 | `0x5ed5b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5ed5b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000017e, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5ed5b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5ed5b6` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5ed5c8` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x5ed5c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5ed5ce` | **CALL** | `` | `(ram, 0x5eb310, 8), (register, 0x0, 4)` | Direct function call |
| 131 | `0x5ed5ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5ed5ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6600, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5ed5ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5ed5d9` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 135 | `0x5ed5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5ed5d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5ed5e0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x5ed5e0` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 139 | `0x5ed5e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5ed5eb` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 141 | `0x5ed5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x5ed5eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x5ed5f2` | **CALL** | `` | `(ram, 0x5eae70, 8), (unique, 0x17200, 4)` | Direct function call |
| 144 | `0x5ed5f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ed5f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6c00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ed5f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x5ed5f7` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x5ed5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x5ed5f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5ed5fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x5ed5ff` | **CBRANCH** | `` | `(ram, 0x5ed605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5ed601` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5ed603` | **BRANCH** | `` | `(ram, 0x5ed60d, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x5ed605` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x5ed605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5ed605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5ed608` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000252, 4)` | Integer subtraction |
| 158 | `0x5ed608` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5ed60a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 160 | `0x5ed60d` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 161 | `0x5ed60d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5ed60d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5ed60d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5ed610` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 165 | `0x5ed612` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x5ed614` | **CBRANCH** | `` | `(ram, 0x5ed61f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5ed617` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x5ed61c, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x5ed617` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 169 | `0x5ed617` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 170 | `0x5ed617` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5ed617` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 172 | `0x5ed617` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5ed617` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5ed617` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5ed61f` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 176 | `0x5ed61f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x5ed61f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5ed622` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5ed624` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x5ed624` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x5ed627` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 182 | `0x5ed627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 183 | `0x5ed627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5ed62a` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 185 | `0x5ed62a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 186 | `0x5ed62a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x5ed62d` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 188 | `0x5ed62d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 189 | `0x5ed62d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5ed630` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 191 | `0x5ed630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x5ed630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5ed633` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5ed640` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x5ed640` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5ed658` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 197 | `0x5ed658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5ed658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5ed65b` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 200 | `0x5ed65b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x5ed65b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5ed660` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001b2, 4)` | Integer subtraction |
| 203 | `0x5ed660` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 204 | `0x5ed660` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5ed662` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 206 | `0x5ed665` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001b6, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 207 | `0x5ed665` | **CAST** | `(unique, 0x100001b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5ed667` | **CBRANCH** | `` | `(ram, 0x5ed6ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x5ed669` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x5ed670` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 211 | `0x5ed670` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 212 | `0x5ed670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5ed670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5ed676` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x5ed679` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 216 | `0x5ed679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4), (register, 0x...` | Store value to memory address |
| 217 | `0x5ed679` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5ed679` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5ed67c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x5ed683` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 221 | `0x5ed683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ea, 4), (register, 0x...` | Store value to memory address |
| 222 | `0x5ed683` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5ed683` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5ed688` | **CALL** | `` | `(ram, 0x5eb990, 8)` | Direct function call |
| 225 | `0x5ed688` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5ed688` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000176, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5ed688` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5ed688` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5ed688` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5ed68d` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x5ed68d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5ed68d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5ed690` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 234 | `0x5ed690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x5ed690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5ed699` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | Integer subtraction |
| 237 | `0x5ed699` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 238 | `0x5ed699` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5ed69b` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 240 | `0x5ed69e` | **INT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| 241 | `0x5ed69e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5ed6a4` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 243 | `0x5ed6a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 244 | `0x5ed6a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5ed6a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5ed6ab` | **CALL** | `` | `(ram, 0x5ec110, 8)` | Direct function call |
| 247 | `0x5ed6ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5ed6ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5ed6ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5ed6ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x5ed6b0` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x5ed6b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x5ed6b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5ed6b3` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 255 | `0x5ed6b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x5ed6b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x5ed6b6` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 258 | `0x5ed6bb` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 259 | `0x5ed6bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 260 | `0x5ed6bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5ed6bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5ed6c4` | **INT_SUB** | `(unique, 0x10000212, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 263 | `0x5ed6c4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5ed6c8` | **BRANCH** | `` | `(ram, 0x5ed727, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x5ed6cb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x5ed6d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 267 | `0x5ed6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4), (register, 0x...` | Store value to memory address |
| 268 | `0x5ed6d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5ed6d0` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5ed6d3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x5ed6d4` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 272 | `0x5ed6db` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000111, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 273 | `0x5ed6db` | **INT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 274 | `0x5ed6df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 275 | `0x5ed6df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001be, 4), (register, 0x...` | Store value to memory address |
| 276 | `0x5ed6df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5ed6df` | **CAST** | `(unique, 0x100001be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x5ed6e4` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 279 | `0x5ed6e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 280 | `0x5ed6e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5ed6e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5ed6e7` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 283 | `0x5ed6e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 284 | `0x5ed6e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5ed6e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5ed6ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb990, 8)` | Direct function call |
| 287 | `0x5ed6ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5ed6ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5ed6ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5ed6ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x5ed6ef` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x5ed6f0` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 293 | `0x5ed6f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 294 | `0x5ed6f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5ed6f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5ed6f5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 297 | `0x5ed6f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (register, 0x...` | Store value to memory address |
| 298 | `0x5ed6f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5ed6f5` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x5ed6f8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x5ed6f9` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 302 | `0x5ed6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5ed6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5ed700` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 305 | `0x5ed700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4), (register, 0x...` | Store value to memory address |
| 306 | `0x5ed700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5ed700` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x5ed703` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x5ed70b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 310 | `0x5ed70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001da, 4), (register, 0x...` | Store value to memory address |
| 311 | `0x5ed70b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5ed70b` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5ed711` | **CALL** | `` | `(ram, 0x5eb1b0, 8)` | Direct function call |
| 314 | `0x5ed711` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5ed711` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000172, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5ed711` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5ed711` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5ed711` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x5ed71e` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 320 | `0x5ed71e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x5ed71e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x5ed723` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x5ed727` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 324 | `0x5ed727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000216, 4), (register, 0x...` | Store value to memory address |
| 325 | `0x5ed727` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5ed727` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5ed727` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5ed727` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5ed727` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x5ed727` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x5ed72a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x5ed72f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 333 | `0x5ed72f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4), (register, 0x...` | Store value to memory address |
| 334 | `0x5ed72f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5ed72f` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5ed732` | **CALL** | `` | `(ram, 0x5eaaf0, 8)` | Direct function call |
| 337 | `0x5ed732` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5ed732` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000017a, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5ed732` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5ed732` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5ed732` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x5ed73a` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 343 | `0x5ed73a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5ed73a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5ed73f` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5ed74a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 347 | `0x5ed74a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |