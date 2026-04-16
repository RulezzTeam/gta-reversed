# P-code Listing: `FUN_005ed1b0`

> **Function:** `FUN_005ed1b0` | **Entry:** `0x5ed1b0` | **Total ops:** 381

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ecb30` | `0x5ecb30` | — | [method.md](../FUN_005ecb30_0x5ecb30/method.md) | No |
| `FUN_005e9800` | `0x5e9800` | — | [method.md](../FUN_005e9800_0x5e9800/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005eae40` | `0x5eae40` | — | [method.md](../FUN_005eae40_0x5eae40/method.md) | No |
| `FUN_005eb2e0` | `0x5eb2e0` | — | [method.md](../FUN_005eb2e0_0x5eb2e0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_005eb960` | `0x5eb960` | — | [method.md](../FUN_005eb960_0x5eb960/method.md) | No |
| `FUN_005ec0e0` | `0x5ec0e0` | — | [method.md](../FUN_005ec0e0_0x5ec0e0/method.md) | No |
| `FUN_005eb170` | `0x5eb170` | — | [method.md](../FUN_005eb170_0x5eb170/method.md) | No |
| `FUN_005eaac0` | `0x5eaac0` | — | [method.md](../FUN_005eaac0_0x5eaac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed1b0` | **COPY** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x5ed1b0` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5ed1b3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5ed1b5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x83db70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5ed1c0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5ed1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ed1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ed1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ed1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ed1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5ed1d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ed1d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ed1d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ed1d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ed1d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5ed1d3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5ed1d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ed1d8` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 18 | `0x5ed1d8` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5ed1db` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5ed1db` | **CBRANCH** | `` | `(ram, 0x5ed1dd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5ed1db` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x5ed1db` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x5ed1db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 24 | `0x5ed1db` | **BRANCH** | `` | `(ram, 0x5ed1db, 1)` | Unconditional jump to target address |
| 25 | `0x5ed1db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5ed1db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5ed1db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5ed1db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5ed1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5ed1db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ed1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5ed1db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5ed1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5ed1db` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5ed1db` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5ed1db` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 37 | `0x5ed1db` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5ed1dd` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x5ed1dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5ed1dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5ed1e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5ed1e5` | **CBRANCH** | `` | `(ram, 0x5ed1eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5ed1e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5ed1e9` | **BRANCH** | `` | `(ram, 0x5ed203, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5ed1eb` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x5ed1eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5ed1eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5ed1ee` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x5ed1f7` | **INT_SDIV** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| 50 | `0x5ed1f7` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5ed203` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5ed206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5ed208` | **CBRANCH** | `` | `(ram, 0x5ed498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5ed20e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5ed210` | **CBRANCH** | `` | `(ram, 0x5ed216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5ed212` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5ed214` | **BRANCH** | `` | `(ram, 0x5ed22c, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5ed216` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x5ed216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5ed216` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5ed219` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x5ed222` | **INT_SDIV** | `(unique, 0x1000017a, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 63 | `0x5ed22c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5ed231` | **INT_SUB** | `(unique, 0x100002a4, 4)` | `(const, 0xccccccc, 4), (register, 0x8, 4)` | Integer subtraction |
| 65 | `0x5ed231` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5ed233` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x5ed235` | **CBRANCH** | `` | `(ram, 0x5ed251, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5ed239` | **CALL** | `` | `(ram, 0x5ecb30, 8)` | Direct function call |
| 69 | `0x5ed239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000025c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5ed239` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5ed239` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5ed239` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5ed239` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5ed239` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5ed239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5ed239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5ed239` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5ed241` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5ed24e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x5ed24e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5ed251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5ed253` | **CBRANCH** | `` | `(ram, 0x5ed259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5ed255` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5ed257` | **BRANCH** | `` | `(ram, 0x5ed26f, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5ed259` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x5ed259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5ed259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5ed25c` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 89 | `0x5ed265` | **INT_SDIV** | `(unique, 0x10000186, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 90 | `0x5ed26f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5ed26f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5ed271` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 93 | `0x5ed273` | **CBRANCH** | `` | `(ram, 0x5ed39d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5ed27b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002f4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x5ed27b` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5ed282` | **INT_SUB** | `(unique, 0x100002f8, 4)` | `(const, 0xccccccc, 4), (register, 0x0, 4)` | Integer subtraction |
| 97 | `0x5ed282` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5ed284` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 99 | `0x5ed286` | **CBRANCH** | `` | `(ram, 0x5ed28c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5ed288` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5ed28a` | **BRANCH** | `` | `(ram, 0x5ed28e, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5ed28c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5ed28e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x5ed28e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5ed290` | **CBRANCH** | `` | `(ram, 0x5ed296, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5ed292` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5ed294` | **BRANCH** | `` | `(ram, 0x5ed2ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x5ed296` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 109 | `0x5ed296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5ed296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5ed299` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 112 | `0x5ed2a2` | **INT_SDIV** | `(unique, 0x10000192, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 113 | `0x5ed2ac` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5ed2ac` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x5ed2ae` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 116 | `0x5ed2b0` | **CBRANCH** | `` | `(ram, 0x5ed2bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5ed2b0` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 118 | `0x5ed2b0` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5ed2b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e9800, 8)` | Direct function call |
| 120 | `0x5ed2b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000258, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5ed2b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5ed2b4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5ed2b4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5ed2b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000288, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5ed2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5ed2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5ed2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5ed2b4` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 129 | `0x5ed2b4` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5ed2bb` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000023c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x5ed2bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5ed2bd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000260, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000028c, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5ed2bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x5ed2c0` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x10000300, 4), (const, 0x14, 4)` | Integer multiplication |
| 141 | `0x5ed2c0` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5ed2c4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x5ed2c9, 4)` | Direct copy/assignment of a value |
| 143 | `0x5ed2c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x1c, 4)` | Direct function call |
| 144 | `0x5ed2c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ed2c4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ed2c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5ed2c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5ed2cc` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x5ed2cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5ed2cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5ed2e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5ed2ec` | **CALL** | `(unique, 0x10000308, 4)` | `(ram, 0x5eae40, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 158 | `0x5ed2ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5ed2ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5ed2ec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000278, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5ed2ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5ed2ec` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x5ed2ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5ed2f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x5ed302` | **CALL** | `` | `(ram, 0x5eb2e0, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 171 | `0x5ed302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5ed302` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5ed302` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5ed302` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5ed302` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5ed302` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5ed302` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5ed302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ed302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x5ed314` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000030c, 4), (const, 0x14, 4)` | Integer multiplication |
| 181 | `0x5ed314` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (unique, 0x6a00, 4)` | Integer addition |
| 182 | `0x5ed314` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| 183 | `0x5ed314` | **CAST** | `(unique, 0x10000310, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 184 | `0x5ed314` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5ed317` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x5ed317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5ed317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5ed329` | **CALL** | `` | `(ram, 0x5eae40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 189 | `0x5ed329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5ed329` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5ed329` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5ed329` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5ed329` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6c00, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5ed329` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5ed329` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5ed329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5ed329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5ed32e` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x5ed32e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x5ed32e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5ed334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x5ed336` | **CBRANCH** | `` | `(ram, 0x5ed33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5ed338` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5ed33a` | **BRANCH** | `` | `(ram, 0x5ed352, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x5ed33c` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 206 | `0x5ed33c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5ed33c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5ed33f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000324, 4)` | Integer subtraction |
| 209 | `0x5ed33f` | **CAST** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5ed348` | **INT_SDIV** | `(unique, 0x1000019e, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 211 | `0x5ed352` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000023c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5ed352` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x5ed354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x5ed356` | **CBRANCH** | `` | `(ram, 0x5ed361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x5ed359` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(const, 0x0, 4), (const, 0x5ed35e, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x5ed359` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 217 | `0x5ed359` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 218 | `0x5ed359` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5ed359` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 220 | `0x5ed359` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5ed359` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5ed359` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5ed359` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5ed359` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5ed359` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5ed359` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5ed359` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5ed359` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5ed359` | **CAST** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5ed367` | **INT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000328, 4), (const, 0x5, 4)` | Integer multiplication |
| 231 | `0x5ed367` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (unique, 0x10000218, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x5ed367` | **CAST** | `(unique, 0x10000328, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5ed369` | **INT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x1000032c, 4), (const, 0x5, 4)` | Integer multiplication |
| 234 | `0x5ed369` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x10000220, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5ed369` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5ed36c` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 237 | `0x5ed36c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 238 | `0x5ed36c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5ed36f` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x5ed36f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 241 | `0x5ed36f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5ed372` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 243 | `0x5ed372` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 244 | `0x5ed372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5ed378` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x5ed385` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 247 | `0x5ed385` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x5ed39d` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x5ed39d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x5ed39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5ed3a5` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | Integer subtraction |
| 252 | `0x5ed3a5` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 253 | `0x5ed3a5` | **CAST** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5ed3ae` | **INT_SDIV** | `(unique, 0x100002b8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| 255 | `0x5ed3ae` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x5ed3b8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001aa, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 257 | `0x5ed3bd` | **CBRANCH** | `` | `(ram, 0x5ed42a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5ed3bd` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x5ed3c2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100002c8, 4), (const, 0x14, 4)` | Integer multiplication |
| 260 | `0x5ed3c2` | **CAST** | `(unique, 0x100002c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5ed3d1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x5ed3db` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x5ed3dd` | **CALL** | `` | `(ram, 0x5eb960, 8)` | Direct function call |
| 264 | `0x5ed3dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000254, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5ed3dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000268, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5ed3dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000270, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000290, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000284, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5ed3dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5ed3dd` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 275 | `0x5ed3dd` | **COPY** | `(unique, 0x10000268, 4)` | `(unique, 0x100002cc, 4)` | Direct copy/assignment of a value |
| 276 | `0x5ed3dd` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 277 | `0x5ed3dd` | **COPY** | `(unique, 0x10000284, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 278 | `0x5ed3dd` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5ed3e2` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 280 | `0x5ed3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x5ed3e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5ed3eb` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4)` | Integer subtraction |
| 283 | `0x5ed3eb` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 284 | `0x5ed3eb` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5ed3f4` | **INT_SDIV** | `(unique, 0x100001b6, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 286 | `0x5ed3fe` | **PTRADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x1000023c, 4), (unique, 0x1000010e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 287 | `0x5ed3fe` | **INT_2COMP** | `(unique, 0x1000010e, 4)` | `(unique, 0x100001b6, 4)` | Two's complement negation (unary minus) |
| 288 | `0x5ed3fe` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x5ed404` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x5ed40b` | **CALL** | `` | `(ram, 0x5ec0e0, 8)` | Direct function call |
| 291 | `0x5ed40b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5ed40b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5ed40b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5ed40b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5ed40b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5ed40b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x18, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5ed40b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5ed40b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5ed40b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5ed40b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x5ed410` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 302 | `0x5ed410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5ed410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5ed416` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e4, 4)` | Integer addition |
| 305 | `0x5ed416` | **CAST** | `(unique, 0x100002e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x5ed418` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 307 | `0x5ed418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 308 | `0x5ed418` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5ed418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5ed424` | **INT_SUB** | `(unique, 0x100002f0, 4)` | `(register, 0x8, 4), (unique, 0x100002ec, 4)` | Integer subtraction |
| 311 | `0x5ed424` | **CAST** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 312 | `0x5ed424` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5ed428` | **BRANCH** | `` | `(ram, 0x5ed485, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x5ed43a` | **INT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x100002bc, 4), (const, 0xfffffffb, 4)` | Integer multiplication |
| 315 | `0x5ed43a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000230, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 316 | `0x5ed43a` | **CAST** | `(unique, 0x100002bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x5ed448` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb960, 8)` | Direct function call |
| 318 | `0x5ed448` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000250, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5ed448` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5ed448` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5ed448` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5ed448` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000274, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5ed448` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000290, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5ed448` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000280, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5ed448` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5ed448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5ed448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5ed448` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 329 | `0x5ed448` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 330 | `0x5ed448` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x5ed450` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 332 | `0x5ed450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 333 | `0x5ed450` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5ed450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x5ed453` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x5ed45e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x5ed464` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x5ed465` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x5ed469` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5ed46b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x5ed472` | **CALL** | `` | `(ram, 0x5eb170, 8), (unique, 0x6600, 4)` | Direct function call |
| 342 | `0x5ed472` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5ed472` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000264, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5ed472` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x10, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5ed472` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x10, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5ed472` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5ed472` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5ed472` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5ed472` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5ed472` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5ed472` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5ed472` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x5ed481` | **INT_MULT** | `(unique, 0x10000228, 4)` | `(unique, 0x100002c4, 4), (const, 0x5, 4)` | Integer multiplication |
| 354 | `0x5ed481` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000238, 4), (unique, 0x10000228, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 355 | `0x5ed481` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5ed485` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5ed485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x5ed488` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x5ed48b` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x5ed490` | **CALL** | `` | `(ram, 0x5eaac0, 8)` | Direct function call |
| 367 | `0x5ed490` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5ed490` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x10, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5ed490` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5ed490` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5ed490` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5ed490` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5ed490` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5ed490` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5ed490` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5ed490` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5ed498` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x5ed49d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5ed4a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x5ed4a8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_2COMP** | Two's complement negation (unary minus) |