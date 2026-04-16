# P-code Listing: `FUN_00405ec0`

> **Function:** `FUN_00405ec0` | **Entry:** `0x405ec0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `thunk_FUN_01561b20` | `0x405900` | — | [method.md](../thunk_FUN_01561b20_0x405900/method.md) | No |
| `thunk_FUN_0156c470` | `0x405ac0` | — | [method.md](../thunk_FUN_0156c470_0x405ac0/method.md) | No |
| `FUN_00552c80` | `0x552c80` | — | [method.md](../FUN_00552c80_0x552c80/method.md) | No |
| `FUN_00552830` | `0x552830` | — | [method.md](../FUN_00552830_0x552830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405ec0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x405ec2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837186, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x405ecd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x405ecd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x405ecd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x405ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fb0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x405ee2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x405eea` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x405ef2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x405efa` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x405f02` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x405f08` | **CBRANCH** | `` | `(ram, 0x405f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x405f08` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x405f0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 14 | `0x405f0c` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x405f0c` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x405f0c` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x405f0c` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x405f0c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x405f0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000081, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x405f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x405f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x405f0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x405f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x405f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x405f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x405f0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x405f0c` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x405f18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x405f1a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x405f1e` | **CBRANCH** | `` | `(ram, 0x405f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x405f2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x405900, 8), (const, 0x100, 4), (unique, 0x1000007...` | Direct function call |
| 32 | `0x405f2c` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x405f2c` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x405f2c` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x405f2c` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x405f2c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x405f2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x405f2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x405f2c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x405f2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x405f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x405f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x405f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x405f2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x405f2c` | **COPY** | `(unique, 0x10000071, 4)` | `(const, 0x858a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x405f31` | **BRANCH** | `` | `(ram, 0x405f35, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x405f33` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x405f42` | **MULTIEQUAL** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4), (ram, 0x8e3efc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x405f42` | **MULTIEQUAL** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4), (ram, 0x8e3f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x405f42` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x405f42` | **MULTIEQUAL** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4), (ram, 0x8e3fac, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x405f42` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x405f42` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000085, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x405f42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x405f42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x405f47` | **CALL** | `` | `(ram, 0x405ac0, 8), (unique, 0x1000006d, 4)` | Direct function call |
| 62 | `0x405f47` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x405f47` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x405f47` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x405f47` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x405f47` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x405f47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x405f47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x405f47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x405f47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x405f47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x405f47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x405f47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x405f47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x405f47` | **COPY** | `(unique, 0x1000006d, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x405f4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552c80, 8), (const, 0x28, 4)` | Direct function call |
| 77 | `0x405f4e` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x405f4e` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x405f4e` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x405f4e` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x405f4e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x405f4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x405f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x405f4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x405f4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x405f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x405f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x405f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x405f4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x405f5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x405f5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x405f64` | **CBRANCH** | `` | `(ram, 0x405f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x405f68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x405f6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552830, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 95 | `0x405f6f` | **INDIRECT** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x405f6f` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x405f6f` | **INDIRECT** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x405f6f` | **INDIRECT** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x405f6f` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x405f6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x405f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x405f6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x405f6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x405f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x405f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x405f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x405f6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x405f74` | **BRANCH** | `` | `(ram, 0x405f78, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x405f76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x405f78` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x405f78` | **MULTIEQUAL** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1), (ram, 0x8e3fa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x405f78` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x405f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x405f7c` | **COPY** | `(ram, 0x8e3f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x405f82` | **COPY** | `(ram, 0x8e3efc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x405f88` | **COPY** | `(ram, 0x8e3fac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x405f8e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x405f98` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 119 | `0x405f98` | **COPY** | `(ram, 0x8e3efc, 4)` | `(ram, 0x8e3efc, 4)` | Direct copy/assignment of a value |
| 120 | `0x405f98` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x405f98` | **COPY** | `(ram, 0x8e3fa8, 1)` | `(ram, 0x8e3fa8, 1)` | Direct copy/assignment of a value |
| 122 | `0x405f98` | **COPY** | `(ram, 0x8e3fac, 4)` | `(ram, 0x8e3fac, 4)` | Direct copy/assignment of a value |
| 123 | `0x405f98` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 124 | `0x405f98` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |