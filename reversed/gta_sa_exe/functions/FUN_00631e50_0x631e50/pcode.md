# P-code Listing: `FUN_00631e50`

> **Function:** `FUN_00631e50` | **Entry:** `0x631e50` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062efd0` | `0x62efd0` | — | [method.md](../FUN_0062efd0_0x62efd0/method.md) | No |
| `FUN_0062f080` | `0x62f080` | — | [method.md](../FUN_0062f080_0x62f080/method.md) | No |
| `FUN_0062ee70` | `0x62ee70` | — | [method.md](../FUN_0062ee70_0x62ee70/method.md) | No |
| `FUN_0062ef20` | `0x62ef20` | — | [method.md](../FUN_0062ef20_0x62ef20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631e50` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x631e52` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8405dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x631e5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x631e5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x631e5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x631e5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x631e5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x631e66` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x631e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x631e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x631e74` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x631e7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 12 | `0x631e7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000089, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x631e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x631e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x631e7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x631e7d` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x631e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x631e8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x631e93` | **CBRANCH** | `` | `(ram, 0x631f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x631e9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62efd0, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x631e9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x631e9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x631e9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x631e9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x631ea4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x631eae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x631eae` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x631eb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 29 | `0x631eb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000081, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x631eb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x631eb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x631eb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x631eb3` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x631ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x631ec1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x631ec9` | **CBRANCH** | `` | `(ram, 0x631f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x631ecd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f080, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x631ecd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x631ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x631ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x631ecd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x631ed6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x631ee0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x631ee0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x631ee5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 46 | `0x631ee5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008d, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x631ee5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x631ee5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x631ee5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x631ee5` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x631ef1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x631ef3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x631efb` | **CBRANCH** | `` | `(ram, 0x631f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x631eff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62ee70, 8), (register, 0x0, 4)` | Direct function call |
| 55 | `0x631eff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x631eff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x631eff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x631eff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x631f08` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x631f12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x631f12` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x631f17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 63 | `0x631f17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000085, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x631f17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x631f17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x631f17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x631f17` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x631f23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x631f25` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x631f2d` | **CBRANCH** | `` | `(ram, 0x631f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x631f31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62ef20, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x631f31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x631f31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x631f31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x631f31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x631f3a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x631f44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x631f44` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x631f49` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x631f49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x631f4d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x631f57` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x631f57` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |