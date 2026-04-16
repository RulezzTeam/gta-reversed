# P-code Listing: `FUN_00585ff0`

> **Function:** `FUN_00585ff0` | **Entry:** `0x585ff0` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00583350` | `0x583350` | — | [method.md](../FUN_00583350_0x583350/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408040` | `0x583b40` | — | [method.md](../thunk_FUN_00408040_0x583b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_005859f0` | `0x5859f0` | — | [method.md](../FUN_005859f0_0x5859f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585ff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x585ffa` | **CBRANCH** | `` | `(ram, 0x586036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x585ffc` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 3 | `0x586002` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x586007` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x58600b` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000fc, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x586012` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x58601a` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 8 | `0x586020` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000110, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x586026` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x58602e` | **CALL** | `` | `(ram, 0x583350, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 11 | `0x58602e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58602e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58602e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58602e` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58602e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000108, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58602e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x586036` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x586036` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x586036` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x586036` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x586036` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x586036` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x58604b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x58604b` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58604b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58604b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58604b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58604b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58604b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x586064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x586064` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x586064` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x586064` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x586064` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x586064` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x586064` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x586073` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x583b40, 8), (stack, 0x4, 2), (const, 0xffffff9d, 4)` | Direct function call |
| 38 | `0x586073` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x586073` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x586073` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x586073` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x586073` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x586073` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x58607b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x58607d` | **CBRANCH** | `` | `(ram, 0x586107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x586083` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 47 | `0x586089` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x58608d` | **CBRANCH** | `` | `(ram, 0x586095, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x58608f` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000087, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x586095` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x586095` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x58609b` | **FLOAT_SUB** | `(unique, 0x10000063, 4)` | `(stack, 0x8, 4), (unique, 0x1000005b, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x5860a5` | **INT2FLOAT** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 54 | `0x5860a9` | **CBRANCH** | `` | `(ram, 0x5860b1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5860ab` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000bb, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x5860b1` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(unique, 0x100000bb, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5860b9` | **FLOAT_SUB** | `(unique, 0x1000009b, 4)` | `(stack, 0xc, 4), (unique, 0x10000093, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x5860d1` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000005b, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x5860dd` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x10000093, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x5860e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 61 | `0x5860e5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5860e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5860e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5860e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5860e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5860e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5860e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000063, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5860e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000af, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5860e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000007b, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5860e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000009b, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5860eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5860f7` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 73 | `0x5860f7` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5860f7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5860f7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5860f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5860f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5860f7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5860f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5860f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5860f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5860f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5860ff` | **CALL** | `` | `(ram, 0x5859f0, 8), (const, 0x0, 4), (stack, 0x4, 2)` | Direct function call |
| 84 | `0x5860ff` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5860ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5860ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5860ff` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5860ff` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5860ff` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5860ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5860ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5860ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5860ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x586107` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x586107` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x586107` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x58610d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x58610d` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 99 | `0x58610d` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 100 | `0x58610d` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |