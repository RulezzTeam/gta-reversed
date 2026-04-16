# P-code Listing: `FUN_006a2530`

> **Function:** `FUN_006a2530` | **Entry:** `0x6a2530` | **Total ops:** 243

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006c26f0` | `0x6c26f0` | — | [method.md](../FUN_006c26f0_0x6c26f0/method.md) | No |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |
| `FUN_006c26a0` | `0x6c26a0` | — | [method.md](../FUN_006c26a0_0x6c26a0/method.md) | No |
| `FUN_006c2180` | `0x6c2180` | — | [method.md](../FUN_006c2180_0x6c2180/method.md) | No |
| `FUN_006c2150` | `0x6c2150` | — | [method.md](../FUN_006c2150_0x6c2150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[16] | char[16 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2535` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a253a` | **PIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 2 | `0x6a253a` | **PIECE** | `(stack, 0xfffffffffffffff1, 3)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 3 | `0x6a253a` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff1, 3), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 4 | `0x6a253a` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x6a253a` | **COPY** | `(stack, 0xfffffffffffffff1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x6a253a` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x6a253a` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6a2543` | **PIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 9 | `0x6a2543` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x6a2543` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6a2548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 12 | `0x6a2548` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6a254b` | **CBRANCH** | `` | `(ram, 0x6a255e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6a254d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6a2550` | **CBRANCH** | `` | `(ram, 0x6a255e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6a2552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6a2555` | **CBRANCH** | `` | `(ram, 0x6a255e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6a2557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x6a2557` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x6a2557` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a2557` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6a255c` | **BRANCH** | `` | `(ram, 0x6a2563, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x6a255e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x6a255e` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x6a255e` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a255e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x6a2563` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x6a2567` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 29 | `0x6a2567` | **CBRANCH** | `` | `(ram, 0x6a2548, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6a256d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6a256f` | **CBRANCH** | `` | `(ram, 0x6a25ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6a2571` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 33 | `0x6a2571` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6a2571` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6a258f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 36 | `0x6a258f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a258f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6a2594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x6a259a` | **CBRANCH** | `` | `(ram, 0x6a25cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6a259c` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 41 | `0x6a259c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6a259c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6a25ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 44 | `0x6a25ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a25ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6a25c4` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x6a25ca` | **BRANCH** | `` | `(ram, 0x6a263c, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x6a25cc` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 49 | `0x6a25cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a25cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x6a25ea` | **BRANCH** | `` | `(ram, 0x6a2633, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x6a25ec` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 53 | `0x6a25ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a25ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x6a2604` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 56 | `0x6a2604` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a2604` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x6a2609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6a260f` | **CBRANCH** | `` | `(ram, 0x6a261b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6a2611` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6a2619` | **BRANCH** | `` | `(ram, 0x6a263c, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x6a261b` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 63 | `0x6a261b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a261b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6a2633` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x6a2633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6a2633` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a2633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a2633` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6a2633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x6a263c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6a263c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6a263c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x6a2640` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6a2644` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than (<) |
| 77 | `0x6a2644` | **CBRANCH** | `` | `(ram, 0x6a2710, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6a2650` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 79 | `0x6a2650` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6a2650` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a2650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6a2650` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a2650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x6a2677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x6a2677` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a2677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x6a267c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x6a267e` | **CBRANCH** | `` | `(ram, 0x6a2684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6a267e` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6a2684` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6a2687` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6a268d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 93 | `0x6a268d` | **CBRANCH** | `` | `(ram, 0x6a26a3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6a268d` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6a2690` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6a2690` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6a2693` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x5, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 98 | `0x6a2693` | **CBRANCH** | `` | `(ram, 0x6a26a3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6a2693` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x6a2695` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 101 | `0x6a2695` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x6a2695` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a2695` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000179, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6a2699` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x6a269a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x6a269c` | **CBRANCH** | `` | `(ram, 0x6a269f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6a269e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x6a269f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x6a26a1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 110 | `0x6a26a1` | **CBRANCH** | `` | `(ram, 0x6a2690, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6a26a1` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6a26a3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6a26a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c26f0, 8), (register, 0x18, 4)` | Direct function call |
| 114 | `0x6a26a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a26a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6a26b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (register, 0x18, 4)` | Direct function call |
| 117 | `0x6a26b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6a26b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6a26b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x6a26b8` | **CBRANCH** | `` | `(ram, 0x6a26fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6a26be` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 122 | `0x6a26be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6a26be` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x6a26be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6a26c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 126 | `0x6a26c2` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x6a26c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6a26c9` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 129 | `0x6a26c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6a26c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6a26d3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 132 | `0x6a26d3` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 133 | `0x6a26d3` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x6a26d5` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Integer addition |
| 135 | `0x6a26d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x6a26d5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 137 | `0x6a26d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x6a26d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6a26db` | **CBRANCH** | `` | `(ram, 0x6a26fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x6a26e2` | **CALL** | `` | `(ram, 0x6c21c0, 8), (register, 0x18, 4), (const, 0x2, 4)` | Direct function call |
| 141 | `0x6a26e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a26e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6a26eb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 144 | `0x6a26eb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x6a26eb` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 146 | `0x6a26eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x6a26eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6a26f5` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 149 | `0x6a26f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a26f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x6a26fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6a26fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x6a26fe` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6a2701` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x6a2701` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a2701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a2701` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a2701` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000191, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6a2706` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than (<) |
| 160 | `0x6a2706` | **CBRANCH** | `` | `(ram, 0x6a2650, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6a2710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6a2710` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x6a2716` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 164 | `0x6a2716` | **CBRANCH** | `` | `(ram, 0x6a27e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x6a272a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6a2730` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 167 | `0x6a2730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6a2730` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6a2730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6a2730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6a2730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x6a274c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 173 | `0x6a274c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6a274c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x6a2751` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x6a2754` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6a275a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 178 | `0x6a275a` | **CBRANCH** | `` | `(ram, 0x6a2773, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6a2760` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6a2760` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x6a2763` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x6, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 182 | `0x6a2763` | **CBRANCH** | `` | `(ram, 0x6a2773, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x6a2765` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 184 | `0x6a2765` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 185 | `0x6a2765` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x6a2765` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x6a2769` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 188 | `0x6a276a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6a276c` | **CBRANCH** | `` | `(ram, 0x6a276f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x6a276e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 191 | `0x6a276f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x6a2771` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x6a2771` | **CBRANCH** | `` | `(ram, 0x6a2760, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6a2773` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x6a2774` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c26a0, 8), (register, 0x18, 4)` | Direct function call |
| 196 | `0x6a2774` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6a2774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x6a2781` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2180, 8), (register, 0x18, 4)` | Direct function call |
| 199 | `0x6a2781` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a2781` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x6a2786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x6a2788` | **CBRANCH** | `` | `(ram, 0x6a27c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x6a278e` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 204 | `0x6a278e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6a278e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 206 | `0x6a278e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6a2792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 208 | `0x6a2792` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x6a2792` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000151, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x6a2799` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 211 | `0x6a2799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6a2799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6a27a3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 214 | `0x6a27a3` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 215 | `0x6a27a3` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x6a27a5` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Integer addition |
| 217 | `0x6a27a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6a27a5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 219 | `0x6a27a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x6a27a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6a27ab` | **CBRANCH** | `` | `(ram, 0x6a27c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x6a27b2` | **CALL** | `` | `(ram, 0x6c2150, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| 223 | `0x6a27b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6a27b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x6a27b7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 226 | `0x6a27b7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x6a27b7` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 228 | `0x6a27b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 229 | `0x6a27b7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6a27c3` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 231 | `0x6a27c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6a27c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6a27c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6a27c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x6a27d1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 236 | `0x6a27d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x6a27d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 238 | `0x6a27d2` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 239 | `0x6a27d2` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x6a27d2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6a27df` | **CBRANCH** | `` | `(ram, 0x6a2730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6a27ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |