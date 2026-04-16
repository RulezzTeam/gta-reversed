# P-code Listing: `FUN_00591f90`

> **Function:** `FUN_00591f90` | **Entry:** `0x591f90` | **Total ops:** 205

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
| `FUN_00591bd0` | `0x591bd0` | — | [method.md](../FUN_00591bd0_0x591bd0/method.md) | No |
| `FUN_00456f20` | `0x456f20` | — | [method.md](../FUN_00456f20_0x456f20/method.md) | No |
| `thunk_FUN_0156df10` | `0x457380` | — | [method.md](../thunk_FUN_0156df10_0x457380/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591fa1` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xbb3dc4, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x591fa3` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2bf1f, 4), (unique, 0x1000013d, 4)` | Unsigned integer less-than (<) |
| 2 | `0x591fa3` | **CAST** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x591fab` | **CBRANCH** | `` | `(ram, 0x5921c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x591fb1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x591fb3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x591fb5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x591fb5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x591fb5` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x591fb5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x591fb5` | **MULTIEQUAL** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (ram, 0xbb3dc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x591fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x591fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x591fb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x591fb8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 15 | `0x591fb8` | **CBRANCH** | `` | `(ram, 0x5921c8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x591fca` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 17 | `0x591fca` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x591fca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x591fca` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x591fca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x591fca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x591fca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x591fe6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x591fe6` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x591fe6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x591fe6` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x591fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x591fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x591fe6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x591ffd` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 31 | `0x591ffd` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x591ffd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x591ffd` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x591ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x591ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x591ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x592019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x592019` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x592019` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x592019` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x592019` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x592019` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x592019` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x59201e` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x59201e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x59201e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x592021` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 48 | `0x592021` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x592021` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x592021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x59202b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000149, 4)` | Signed integer less-than (<) |
| 52 | `0x59202b` | **CBRANCH** | `` | `(ram, 0x5921be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 53 | `0x59202b` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x592031` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 55 | `0x592031` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x592031` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x592031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x592037` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000151, 4)` | Signed integer less-than (<) |
| 59 | `0x592037` | **CBRANCH** | `` | `(ram, 0x5921be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 60 | `0x592037` | **CAST** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x59203d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x59203f` | **CBRANCH** | `` | `(ram, 0x5921be, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x592045` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 64 | `0x592047` | **CBRANCH** | `` | `(ram, 0x5921be, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x59204d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x592050` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 67 | `0x592052` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 68 | `0x592052` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 69 | `0x592052` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x592052` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x592057` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x592059` | **CBRANCH** | `` | `(ram, 0x592069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x59205b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x59205e` | **CBRANCH** | `` | `(ram, 0x592069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x592060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x592063` | **CBRANCH** | `` | `(ram, 0x5921be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x592069` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 78 | `0x59206d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x59207b` | **INT2FLOAT** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 80 | `0x592082` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x100000a3, 4), (unique, 0x1...` | Direct function call |
| 81 | `0x592082` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x592082` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x592082` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x592082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x592082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x592082` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x592087` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 88 | `0x592087` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x592087` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x592087` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x592087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x592087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x592087` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5920a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x5920a5` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5920a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5920a5` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5920a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5920a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5920a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x5920ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 102 | `0x5920ad` | **CBRANCH** | `` | `(ram, 0x592110, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5920af` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 104 | `0x5920af` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5920af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5920af` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5920af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5920af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5920af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5920d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 111 | `0x5920d3` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5920d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5920d3` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5920d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5920d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5920d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x5920e4` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xa, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 118 | `0x592103` | **CALL** | `` | `(ram, 0x456f20, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 119 | `0x592103` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x592103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x592103` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x592103` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x592103` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x592103` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x59210b` | **BRANCH** | `` | `(ram, 0x5921bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x592114` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x59211e` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 128 | `0x59211e` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x59211e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x59211e` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x59211e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x59211e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x59211e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000e7, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x59213c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 135 | `0x59213c` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x59213c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59213c` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x59213c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x59213c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x59213c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x592144` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 142 | `0x592144` | **CBRANCH** | `` | `(ram, 0x59214d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x592146` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x59214b` | **BRANCH** | `` | `(ram, 0x59216a, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x592150` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x50, 4)` | Signed integer less-than (<) |
| 146 | `0x592150` | **CBRANCH** | `` | `(ram, 0x592159, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x592152` | **COPY** | `(register, 0x18, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x592157` | **BRANCH** | `` | `(ram, 0x59216a, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x59215e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x59, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 150 | `0x59215e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x592161` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 152 | `0x592162` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffeb, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x592165` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| | | | | | |
| 154 | `0x59216a` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 155 | `0x59216a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x59216a` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59216a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59216a` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x59216a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x59216a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x59216a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x59218c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 163 | `0x59218c` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x59218c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x59218c` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x59218c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x59218c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x59218c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x592196` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x3, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 170 | `0x5921b5` | **CALL** | `` | `(ram, 0x457380, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 171 | `0x5921b5` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5921b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5921b5` | **INDIRECT** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5921b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5921b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5921b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5921bd` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x5921bd` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5921bd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5921bd` | **MULTIEQUAL** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (ram, 0xbb3dc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5921bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5921bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5921bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x5921be` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x5921be` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5921be` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5921be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5921be` | **MULTIEQUAL** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (ram, 0xbb3dc4, 4), (ram, 0xbb3dc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5921be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5921be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5921be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x5921c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 193 | `0x5921c2` | **CBRANCH** | `` | `(ram, 0x591fb5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5921c8` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5921c8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5921c8` | **MULTIEQUAL** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4), (ram, 0xbb3dc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x5921cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x5921cf` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 199 | `0x5921cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 200 | `0x5921cf` | **COPY** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4)` | Direct copy/assignment of a value |
| 201 | `0x5921cf` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 202 | `0x5921cf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 203 | `0x5921cf` | **COPY** | `(ram, 0xbb3dc4, 4)` | `(ram, 0xbb3dc4, 4)` | Direct copy/assignment of a value |
| 204 | `0x5921cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |