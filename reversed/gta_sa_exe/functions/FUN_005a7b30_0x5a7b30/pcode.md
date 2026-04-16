# P-code Listing: `FUN_005a7b30`

> **Function:** `FUN_005a7b30` | **Entry:** `0x5a7b30` | **Total ops:** 380

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_005a7a20` | `0x5a7a20` | — | [method.md](../FUN_005a7a20_0x5a7a20/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7b42` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a7b46` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2c0920, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a7b4e` | **COPY** | `(ram, 0xbc12fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a7b54` | **CALL** | `(unique, 0x1000037b, 4)` | `(ram, 0x538900, 8), (unique, 0x100002ab, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x5a7b54` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5a7b54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a7b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a7b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a7b54` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5a7b54` | **COPY** | `(unique, 0x100002ab, 4)` | `(const, 0x8671f8, 4)` | Direct copy/assignment of a value |
| 10 | `0x5a7b54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5a7b60` | **CALL** | `(unique, 0x1000037f, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x5a7b60` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a7b60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a7b60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a7b60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a7b60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000377, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a7b60` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5a7b60` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5a7b6a` | **INT_EQUAL** | `(unique, 0x1000031b, 1)` | `(unique, 0x10000320, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5a7b6c` | **CBRANCH** | `` | `(ram, 0x5a7e6b, 1), (unique, 0x1000031b, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x1000031c, 4)` | `(register, 0x0, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000320, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000324, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000330, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5a7b6c` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x5a7b73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000320, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x5a7b75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5a7b77` | **CBRANCH** | `` | `(ram, 0x5a7e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5a7b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5a7b7f` | **CBRANCH** | `` | `(ram, 0x5a7e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5a7b85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5a7b89` | **CBRANCH** | `` | `(ram, 0x5a7bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5a7b93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002a7, 4), (unique, 0x1...` | Direct function call |
| 37 | `0x5a7b93` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x10000324, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a7b93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000328, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a7b93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000032c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a7b93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000330, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a7b93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000334, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a7b93` | **COPY** | `(unique, 0x100002a7, 4)` | `(const, 0x8671f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5a7b9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5a7b9d` | **CBRANCH** | `` | `(ram, 0x5a7e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5a7ba3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5a7bab` | **BRANCH** | `` | `(ram, 0x5a7e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x5a7bb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002a3, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x5a7bb8` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x10000324, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a7bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5a7bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000032c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a7bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000330, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a7bb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000334, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a7bb8` | **COPY** | `(unique, 0x100002a3, 4)` | `(const, 0x8671ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5a7bc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5a7bc2` | **CBRANCH** | `` | `(ram, 0x5a7bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5a7bc4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5a7bc8` | **BRANCH** | `` | `(ram, 0x5a7e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5a7bcd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5a7bd3` | **CALL** | `(unique, 0x10000383, 4)` | `(ram, 0x82244b, 8), (unique, 0x10000320, 4), (unique, 0x7...` | Direct function call |
| 60 | `0x5a7bd3` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5a7bd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5a7bd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5a7bd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5a7bd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5a7bd3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5a7bdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5a7bdf` | **CBRANCH** | `` | `(ram, 0x5a7e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5a7beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 69 | `0x5a7beb` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5a7beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5a7beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a7beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a7beb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a7beb` | **COPY** | `(unique, 0x1000029f, 4)` | `(const, 0x8671e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5a7bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x5a7bf5` | **CBRANCH** | `` | `(ram, 0x5a7c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5a7bf7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5a7bfb` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5a7c06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 80 | `0x5a7c06` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a7c06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a7c06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a7c06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a7c06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a7c06` | **COPY** | `(unique, 0x1000029b, 4)` | `(const, 0x8671dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5a7c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5a7c10` | **CBRANCH** | `` | `(ram, 0x5a7c1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5a7c12` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5a7c1a` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x5a7c25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 91 | `0x5a7c25` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a7c25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5a7c25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5a7c25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5a7c25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5a7c25` | **COPY** | `(unique, 0x10000297, 4)` | `(const, 0x8671d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5a7c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x5a7c2f` | **CBRANCH** | `` | `(ram, 0x5a7c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x5a7c31` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5a7c39` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x5a7c44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 102 | `0x5a7c44` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a7c44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a7c44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a7c44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a7c44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5a7c44` | **COPY** | `(unique, 0x10000293, 4)` | `(const, 0x8671d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5a7c4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x5a7c4e` | **CBRANCH** | `` | `(ram, 0x5a7c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5a7c50` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5a7c58` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x5a7c60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 113 | `0x5a7c60` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a7c60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a7c60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a7c60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a7c60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a7c60` | **COPY** | `(unique, 0x1000028f, 4)` | `(const, 0x8671c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5a7c68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x5a7c6a` | **CBRANCH** | `` | `(ram, 0x5a7c76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5a7c6c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5a7c74` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x5a7c7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 124 | `0x5a7c7c` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5a7c7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5a7c7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5a7c7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5a7c7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5a7c7c` | **COPY** | `(unique, 0x1000028b, 4)` | `(const, 0x8671bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5a7c84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x5a7c86` | **CBRANCH** | `` | `(ram, 0x5a7c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5a7c88` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5a7c90` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x5a7c98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 135 | `0x5a7c98` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5a7c98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a7c98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5a7c98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5a7c98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5a7c98` | **COPY** | `(unique, 0x10000287, 4)` | `(const, 0x8671b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5a7ca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x5a7ca2` | **CBRANCH** | `` | `(ram, 0x5a7cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5a7ca4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x5a7cac` | **BRANCH** | `` | `(ram, 0x5a7cc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x5a7cb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 146 | `0x5a7cb4` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a7cb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a7cb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5a7cb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5a7cb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5a7cb4` | **COPY** | `(unique, 0x10000283, 4)` | `(const, 0x8671a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5a7cbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x5a7cbe` | **CBRANCH** | `` | `(ram, 0x5a7cc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5a7cc0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5a7cc8` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5a7cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5a7cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5a7cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5a7cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5a7cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x5a7cd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x5a7cd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 163 | `0x5a7cd5` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x5a7cd5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002af, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5a7cdd` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x5a7ce4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 167 | `0x5a7ce4` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(register, 0x0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5a7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5a7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5a7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a7ce4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5a7ce9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x5a7cf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 174 | `0x5a7cf1` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5a7cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5a7cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5a7cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5a7cf1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5a7d04` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffec, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 180 | `0x5a7d0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 181 | `0x5a7d0c` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5a7d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5a7d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5a7d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5a7d0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5a7d17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 187 | `0x5a7d17` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x5a7d17` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002bf, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x5a7d1e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x5a7d26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 191 | `0x5a7d26` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a7d26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a7d26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5a7d26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5a7d26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5a7d2e` | **BRANCH** | `` | `(ram, 0x5a7e3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x5a7d33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x5a7d39` | **CALL** | `(unique, 0x10000387, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 199 | `0x5a7d39` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5a7d39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5a7d39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5a7d39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5a7d39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5a7d39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5a7d3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x5a7d46` | **CALL** | `(unique, 0x1000038b, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 207 | `0x5a7d46` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5a7d46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5a7d46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5a7d46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5a7d46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a7d46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5a7d50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 214 | `0x5a7d50` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a7d50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a7d50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a7d50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a7d50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a7d50` | **COPY** | `(unique, 0x1000033f, 4)` | `(ram, 0xbc12fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x5a7d5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 221 | `0x5a7d5b` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x5a7d5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c3, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x5a7d62` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 224 | `0x5a7d6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7a20, 8), (register, 0x0, 4)` | Direct function call |
| 225 | `0x5a7d6a` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x1000036f, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a7d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a7d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a7d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a7d6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a7d6a` | **COPY** | `(unique, 0x1000036f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x5a7d72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 232 | `0x5a7d72` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x5a7d72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002c7, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x5a7d79` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000033f, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 235 | `0x5a7d7c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a50c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5a7d81` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5a7d86` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5a7d88` | **COPY** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 239 | `0x5a7d88` | **COPY** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x5a7d8e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x5a7d8e` | **CBRANCH** | `` | `(ram, 0x5a7d90, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5a7d8e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x5a7d8e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5a7d8e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5a7d8e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 246 | `0x5a7d8e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 247 | `0x5a7d8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 248 | `0x5a7d8e` | **CBRANCH** | `` | `(ram, 0x5a7d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5a7d8e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5a7d8e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000353, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5a7d8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5a7d8e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5a7d8e` | **COPY** | `(unique, 0x10000357, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 254 | `0x5a7d8e` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5a7d90` | **CBRANCH** | `` | `(ram, 0x5a7daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5a7d90` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5a7d93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 258 | `0x5a7d93` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(register, 0x14, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5a7d93` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a7d93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a7d93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a7d93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x5a7da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 264 | `0x5a7da1` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x5a7da1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002cb, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x5a7da8` | **BRANCH** | `` | `(ram, 0x5a7db5, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x5a7daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 268 | `0x5a7daa` | **PTRSUB** | `(unique, 0x100002d7, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x5a7daa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d7, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x5a7db5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(ram, 0xbc12fc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5a7db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5a7db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5a7db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5a7db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x5a7db9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 276 | `0x5a7dbc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x85a50c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x5a7dc1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5a7dc6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x5a7dc8` | **COPY** | `(unique, 0x1000034b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 280 | `0x5a7dc8` | **COPY** | `(unique, 0x1000035b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x5a7dce` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x5a7dce` | **CBRANCH** | `` | `(ram, 0x5a7dd0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5a7dce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 284 | `0x5a7dce` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x5a7dce` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5a7dce` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 287 | `0x5a7dce` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 288 | `0x5a7dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 289 | `0x5a7dce` | **CBRANCH** | `` | `(ram, 0x5a7dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5a7dce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5a7dce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5a7dce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5a7dce` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5a7dce` | **COPY** | `(unique, 0x1000034f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 295 | `0x5a7dce` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5a7dd0` | **CBRANCH** | `` | `(ram, 0x5a7ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5a7dd0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x5a7dd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 299 | `0x5a7dd3` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x10000373, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5a7dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5a7dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5a7dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5a7dd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5a7dd3` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x5a7de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 306 | `0x5a7de1` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x5a7de1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002cf, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x5a7deb` | **BRANCH** | `` | `(ram, 0x5a7e4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x5a7ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x5a7ded` | **PTRSUB** | `(unique, 0x100002d3, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x5a7ded` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d3, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x5a7df8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 313 | `0x5a7e01` | **BRANCH** | `` | `(ram, 0x5a7e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x5a7e04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 315 | `0x5a7e04` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5a7e04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5a7e04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5a7e04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5a7e04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a7e04` | **COPY** | `(unique, 0x10000343, 4)` | `(ram, 0xbc12fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x5a7e0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 322 | `0x5a7e0f` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x5a7e0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b7, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x5a7e16` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xbc12fc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 325 | `0x5a7e1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7a20, 8), (register, 0x0, 4)` | Direct function call |
| 326 | `0x5a7e1e` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x1000036b, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5a7e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5a7e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5a7e1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5a7e1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5a7e1e` | **COPY** | `(unique, 0x1000036b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x5a7e26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 333 | `0x5a7e26` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x5a7e26` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002bb, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x5a7e2d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000343, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 336 | `0x5a7e34` | **BRANCH** | `` | `(ram, 0x5a7e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x5a7e37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 338 | `0x5a7e37` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a7e37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a7e37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a7e37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a7e37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x5a7e3f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5a7e3f` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5a7e3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5a7e3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5a7e3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5a7e3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x5a7e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 350 | `0x5a7e45` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x5a7e45` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b3, 4), (ram, 0xbc12fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x5a7e4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x5a7e4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5a7e4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5a7e4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5a7e4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5a7e4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x5a7e53` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000324, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5a7e53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5a7e53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000328, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5a7e53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000032c, 4), (unique, 0x1000032c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5a7e53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000330, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5a7e53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000334, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5a7e53` | **COPY** | `(unique, 0x10000347, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5a7e58` | **CALL** | `(unique, 0x1000038f, 4)` | `(ram, 0x536f80, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 366 | `0x5a7e58` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5a7e58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5a7e58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5a7e58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5a7e58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5a7e58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5a7e6c` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x1000031c, 4)` | Direct function call |
| 373 | `0x5a7e6c` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(unique, 0x10000324, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5a7e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5a7e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000032c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5a7e6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000330, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5a7e6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000334, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x5a7e7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 379 | `0x5a7e7a` | **COPY** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |