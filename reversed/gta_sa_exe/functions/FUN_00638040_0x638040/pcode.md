# P-code Listing: `FUN_00638040`

> **Function:** `FUN_00638040` | **Entry:** `0x638040` | **Total ops:** 84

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
| `FUN_0062ed10` | `0x62ed10` | — | [method.md](../FUN_0062ed10_0x62ed10/method.md) | No |
| `FUN_0062edc0` | `0x62edc0` | — | [method.md](../FUN_0062edc0_0x62edc0/method.md) | No |
| `FUN_00637250` | `0x637250` | — | [method.md](../FUN_00637250_0x637250/method.md) | No |
| `FUN_0062ec60` | `0x62ec60` | — | [method.md](../FUN_0062ec60_0x62ec60/method.md) | No |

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
| 0 | `0x638040` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x638042` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8410dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63804d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63804d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63804d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63804d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63804d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x638056` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x638056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x638056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x638064` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x63806d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 12 | `0x63806d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000089, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x63806d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x63806d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x63806d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x63806d` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x638079` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x63807b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x638083` | **CBRANCH** | `` | `(ram, 0x638137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x63808b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62ed10, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x63808b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x63808b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x63808b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x63808b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x638094` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x63809e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x63809e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6380a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 29 | `0x6380a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000081, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6380a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6380a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6380a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6380a3` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6380af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6380b1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6380b9` | **CBRANCH** | `` | `(ram, 0x638137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6380bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62edc0, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x6380bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6380bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6380bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6380bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6380c6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6380d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x6380d0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6380d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 46 | `0x6380d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008d, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6380d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6380d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6380d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6380d5` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6380e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x6380e3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6380eb` | **CBRANCH** | `` | `(ram, 0x638137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6380ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x637250, 8), (register, 0x0, 4)` | Direct function call |
| 55 | `0x6380ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6380ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6380ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6380ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6380f8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x638102` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x638102` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x638107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 63 | `0x638107` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000085, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x638107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x638107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x638107` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x638107` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x638113` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x638115` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x63811d` | **CBRANCH** | `` | `(ram, 0x638137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x638121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62ec60, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x638121` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x638121` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x638121` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x638121` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x63812a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x638134` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x638134` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x638139` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x638139` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x63813d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x638147` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x638147` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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