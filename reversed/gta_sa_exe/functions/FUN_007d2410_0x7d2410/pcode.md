# P-code Listing: `FUN_007d2410`

> **Function:** `FUN_007d2410` | **Entry:** `0x7d2410` | **Total ops:** 307

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2418` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d241b` | **CBRANCH** | `` | `(ram, 0x7d25e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2425` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d2427` | **CBRANCH** | `` | `(ram, 0x7d25e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d2431` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d2433` | **CBRANCH** | `` | `(ram, 0x7d25e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d2439` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x7d2439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d2439` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7d243c` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 10 | `0x7d243c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7d243c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7d243f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7d2443` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x7d2443` | **CBRANCH** | `` | `(ram, 0x7d24b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d2445` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 16 | `0x7d2445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7d2445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7d2448` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7d244a` | **CBRANCH** | `` | `(ram, 0x7d248a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7d244c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 21 | `0x7d244f` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 22 | `0x7d244f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x7d244f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d2452` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x7d2457` | **CALL** | `(unique, 0x100001d7, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 26 | `0x7d2457` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d2460` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 28 | `0x7d2467` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001df, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x7d2467` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d246a` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 31 | `0x7d246a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x7d246a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7d246d` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 34 | `0x7d246d` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7d2471` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7d2471` | **CBRANCH** | `` | `(ram, 0x7d2473, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7d2471` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x7d2471` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 39 | `0x7d2471` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 40 | `0x7d2471` | **BRANCH** | `` | `(ram, 0x7d2471, 1)` | Unconditional jump to target address |
| 41 | `0x7d2471` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7d2471` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7d2471` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7d2471` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7d2471` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d2471` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 47 | `0x7d2471` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7d2476` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7d2479` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 50 | `0x7d2479` | **COPY** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7d247a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7d247a` | **CBRANCH** | `` | `(ram, 0x7d247c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7d247a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 54 | `0x7d247a` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000263, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x7d247a` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x7d247a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000273, 4)` | Load value from memory address |
| 57 | `0x7d247a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000277, 4), (unique, 0x12...` | Store value to memory address |
| 58 | `0x7d247a` | **BRANCH** | `` | `(ram, 0x7d247a, 1)` | Unconditional jump to target address |
| 59 | `0x7d247a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7d247a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7d247a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7d247a` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 63 | `0x7d247a` | **COPY** | `(unique, 0x100001a7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 64 | `0x7d247a` | **CAST** | `(unique, 0x10000263, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 65 | `0x7d247a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| 66 | `0x7d247a` | **CAST** | `(unique, 0x1000026b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 67 | `0x7d247a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| 68 | `0x7d247a` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 69 | `0x7d247a` | **CAST** | `(unique, 0x10000277, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d247c` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 71 | `0x7d2488` | **BRANCH** | `` | `(ram, 0x7d24b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x7d248a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 73 | `0x7d248d` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x7d248d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x7d248d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7d2496` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 77 | `0x7d2496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 78 | `0x7d2496` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7d2499` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x7d249e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 81 | `0x7d24a3` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 82 | `0x7d24a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 83 | `0x7d24a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7d24a6` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 85 | `0x7d24a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7d24a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7d24af` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 88 | `0x7d24b2` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 89 | `0x7d24b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x7d24b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d24ba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 92 | `0x7d24ba` | **CBRANCH** | `` | `(ram, 0x7d25e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7d24c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7d24c8` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x7d24c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d24cf` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x7d24cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7d24cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7d24cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7d24cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d24d2` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 102 | `0x7d24d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7d24d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7d24d5` | **LOAD** | `(unique, 0x100001ef, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7d24d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7d24d5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7d24d8` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x7d24db` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x7d24db` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7d24dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x7d24df` | **CBRANCH** | `` | `(ram, 0x7d25d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7d24e5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7d24e8` | **COPY** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7d24ea` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x7d24ea` | **CBRANCH** | `` | `(ram, 0x7d24ec, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7d24ea` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 117 | `0x7d24ea` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7d24ea` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 119 | `0x7d24ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x7d24ea` | **CBRANCH** | `` | `(ram, 0x7d24ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7d24ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7d24ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7d24ea` | **COPY** | `(unique, 0x1000019f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7d24ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7d24ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7d24ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7d24ef` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 128 | `0x7d24f1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 129 | `0x7d24fa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001f7, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 130 | `0x7d24fa` | **CBRANCH** | `` | `(ram, 0x7d25c0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7d24fa` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d2500` | **LOAD** | `(unique, 0x100001fb, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 133 | `0x7d2500` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7d2502` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7d2504` | **CBRANCH** | `` | `(ram, 0x7d2521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7d2506` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 137 | `0x7d2506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x7d2509` | **CBRANCH** | `` | `(ram, 0x7d2521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7d250d` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7d2510` | **COPY** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7d2512` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x7d2512` | **CBRANCH** | `` | `(ram, 0x7d2514, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7d2512` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 144 | `0x7d2512` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7d2512` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 146 | `0x7d2512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x7d2512` | **CBRANCH** | `` | `(ram, 0x7d2512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7d2512` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7d2512` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7d2512` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7d2514` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x7d2518` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 153 | `0x7d251a` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 154 | `0x7d251c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 155 | `0x7d251f` | **BRANCH** | `` | `(ram, 0x7d2529, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x7d2521` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x7d2523` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 158 | `0x7d2529` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x7d252d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 160 | `0x7d252d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 161 | `0x7d2533` | **CALL** | `(unique, 0x100001ff, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x7400, 4)` | Direct function call |
| 162 | `0x7d2533` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7d253a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 164 | `0x7d253a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7d253a` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7d253d` | **LOAD** | `(unique, 0x10000207, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7d253d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7d253d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7d2548` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x7d2548` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 171 | `0x7d2548` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7d254b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x7d254b` | **CBRANCH** | `` | `(ram, 0x7d254d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7d254b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 175 | `0x7d254b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 176 | `0x7d254b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 177 | `0x7d254b` | **BRANCH** | `` | `(ram, 0x7d254b, 1)` | Unconditional jump to target address |
| 178 | `0x7d254b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7d254b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7d254b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000193, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7d254b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7d254b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7d254b` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 184 | `0x7d254b` | **COPY** | `(unique, 0x10000197, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x7d2552` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 186 | `0x7d2552` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 187 | `0x7d2552` | **COPY** | `(unique, 0x10000183, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7d2555` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x7d2555` | **CBRANCH** | `` | `(ram, 0x7d2557, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7d2555` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 191 | `0x7d2555` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000024b, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x7d2555` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x7d2555` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000025b, 4)` | Load value from memory address |
| 194 | `0x7d2555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025f, 4), (unique, 0x12...` | Store value to memory address |
| 195 | `0x7d2555` | **BRANCH** | `` | `(ram, 0x7d2555, 1)` | Unconditional jump to target address |
| 196 | `0x7d2555` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7d2555` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000153, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7d2555` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7d2555` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 200 | `0x7d2555` | **COPY** | `(unique, 0x10000187, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 201 | `0x7d2555` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 202 | `0x7d2555` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| 203 | `0x7d2555` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 204 | `0x7d2555` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| 205 | `0x7d2555` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 206 | `0x7d2555` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7d2557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x7d2557` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x7d255a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x7d255c` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 211 | `0x7d255c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x7d255c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7d2560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x7d2560` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x7d2563` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x7d2563` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 217 | `0x7d2563` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7d2567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 219 | `0x7d2567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7d2567` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7d256a` | **CBRANCH** | `` | `(ram, 0x7d2582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7d2574` | **LOAD** | `(unique, 0x10000217, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 223 | `0x7d2574` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7d2576` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7d2576` | **COPY** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 226 | `0x7d2576` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7d2579` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x7d2579` | **CBRANCH** | `` | `(ram, 0x7d257b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7d2579` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 230 | `0x7d2579` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 231 | `0x7d2579` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 232 | `0x7d2579` | **BRANCH** | `` | `(ram, 0x7d2579, 1)` | Unconditional jump to target address |
| 233 | `0x7d2579` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7d2579` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000014f, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7d2579` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7d2579` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7d2579` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7d2579` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 239 | `0x7d2579` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7d257d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 241 | `0x7d257d` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 242 | `0x7d257d` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7d2580` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x7d2580` | **CBRANCH** | `` | `(ram, 0x7d2582, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7d2580` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 246 | `0x7d2580` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x7d2580` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000023b, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x7d2580` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000243, 4)` | Load value from memory address |
| 249 | `0x7d2580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000247, 4), (unique, 0x12...` | Store value to memory address |
| 250 | `0x7d2580` | **BRANCH** | `` | `(ram, 0x7d2580, 1)` | Unconditional jump to target address |
| 251 | `0x7d2580` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7d2580` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000147, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7d2580` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7d2580` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 255 | `0x7d2580` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 256 | `0x7d2580` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 257 | `0x7d2580` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| 258 | `0x7d2580` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 259 | `0x7d2580` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| 260 | `0x7d2580` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 261 | `0x7d2580` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7d2582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x7d2582` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x7d2589` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 265 | `0x7d2589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x7d2589` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7d2591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 268 | `0x7d2591` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7d2596` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 270 | `0x7d2596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x7d2596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7d2599` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 273 | `0x7d2599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7d2599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7d259c` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x7d259f` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 277 | `0x7d259f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7d25a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x7d25a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 280 | `0x7d25a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7d25a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7d25a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 283 | `0x7d25a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x7d25ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7d25ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7d25ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 287 | `0x7d25ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7d25b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x7d25b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7d25b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 291 | `0x7d25b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x7d25b7` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 293 | `0x7d25b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x7d25b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7d25ba` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 296 | `0x7d25bb` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 297 | `0x7d25bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 298 | `0x7d25bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7d25be` | **BRANCH** | `` | `(ram, 0x7d25d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x7d25ca` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000e7, 4)` | Direct function call |
| 301 | `0x7d25ca` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0x8df60c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x7d25d6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7d25d9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 304 | `0x7d25d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x7d25e2` | **CBRANCH** | `` | `(ram, 0x7d24cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x7d25ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |