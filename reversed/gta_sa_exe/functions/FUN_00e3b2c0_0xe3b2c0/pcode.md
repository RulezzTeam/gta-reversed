# P-code Listing: `FUN_00e3b2c0`

> **Function:** `FUN_00e3b2c0` | **Entry:** `0xe3b2c0` | **Total ops:** 183

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3bac0` | `0xe3bac0` | — | [method.md](../FUN_00e3bac0_0xe3bac0/method.md) | No |
| `FUN_00e3bdb0` | `0xe3bdb0` | — | [method.md](../FUN_00e3bdb0_0xe3bdb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined * | undefined | — |
| undefined1 | undefined1 | — |
| undefined3 | undefined3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3b2c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0xe3b2c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000107, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0xe3b2c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0xe3b2c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xe3b2c8` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0xe3b2c8` | **COPY** | `(stack, 0xfffffffffffffff9, 3)` | `(const, 0xffffff, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xe3b2ca` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b5b17, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xe3b2d5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0xe3b2d5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xe3b2d8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xe3b2eb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0xe3b2f9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x100000d7, 4)` | Unsigned integer less-than (<) |
| 12 | `0xe3b2f9` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xe3b302` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc3a21f28, 4)` | Direct copy/assignment of a value |
| 14 | `0xe3b302` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0xe3b302` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0xe3b304` | **CBRANCH** | `` | `(ram, 0xe3b302, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 17 | `0xe3b304` | **COPY** | `(unique, 0x1000010b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 18 | `0xe3b304` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0xe3b304` | **COPY** | `(unique, 0x10000117, 4)` | `(unique, 0x1000011e, 4)` | Direct copy/assignment of a value |
| 20 | `0xe3b304` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xe3b306` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000010b, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0xe3b306` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000113, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000117, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0xe3b306` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0xe3b310` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 30 | `0xe3b310` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xe3b310` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xe3b310` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xe3b310` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xe3b310` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xe3b310` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xe3b310` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xe3b310` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0xe3b315` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0xe3b315` | **COPY** | `(stack, 0xfffffffffffffff9, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0xe3b31c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0xe3b32a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000db, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0xe3b32a` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0xe3b335` | **CBRANCH** | `` | `(ram, 0xe3b333, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0xe3b337` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0xe3b337` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0xe3b337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0xe3b341` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 53 | `0xe3b341` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xe3b341` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xe3b341` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xe3b341` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xe3b341` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xe3b341` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xe3b341` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xe3b341` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0xe3b346` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0xe3b34a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0xe3b358` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000df, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0xe3b358` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0xe3b363` | **CBRANCH** | `` | `(ram, 0xe3b361, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 66 | `0xe3b363` | **COPY** | `(unique, 0x1000011b, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0xe3b365` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0xe3b365` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0xe3b365` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0xe3b365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0xe3b365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0xe3b365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0xe3b365` | **MULTIEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x1000011b, 1), (unique, 0x1000011c, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0xe3b365` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0xe3b365` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x1000011d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0xe3b36f` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 77 | `0xe3b36f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xe3b36f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xe3b36f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xe3b36f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xe3b36f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xe3b36f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xe3b36f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xe3b36f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0xe3b374` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 86 | `0xe3b374` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 87 | `0xe3b374` | **COPY** | `(unique, 0x10000106, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0xe3b378` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0xe3b378` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0xe3b386` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000e3, 4), (register, 0x10, 4)` | Unsigned integer less-than-or-equal (<=) |
| 91 | `0xe3b386` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0xe3b391` | **CBRANCH** | `` | `(ram, 0xe3b38f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 93 | `0xe3b391` | **COPY** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000106, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0xe3b39d` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 95 | `0xe3b39d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xe3b39d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xe3b39d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xe3b39d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xe3b39d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xe3b39d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xe3b39d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xe3b39d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0xe3b3a2` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0xe3b3a6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0xe3b3c9` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 106 | `0xe3b3c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0xe3b3c9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0xe3b3ce` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0xe3b3d2` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0xe3b3f5` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 117 | `0xe3b3f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xe3b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0xe3b3fa` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0xe3b3fe` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0xe3b421` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 128 | `0xe3b421` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xe3b421` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xe3b421` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xe3b421` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xe3b421` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xe3b421` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xe3b421` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xe3b421` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0xe3b426` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0xe3b42a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0xe3b44d` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 139 | `0xe3b44d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xe3b44d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xe3b44d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xe3b44d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xe3b44d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xe3b44d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xe3b44d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xe3b44d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0xe3b452` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0xe3b456` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0xe3b479` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 150 | `0xe3b479` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xe3b479` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xe3b479` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0xe3b479` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xe3b479` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xe3b479` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xe3b479` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xe3b479` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0xe3b47e` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0xe3b482` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0xe3b4a5` | **CALL** | `` | `(ram, 0xe3bac0, 8)` | Direct function call |
| 161 | `0xe3b4a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xe3b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0xe3b4aa` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x9, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 170 | `0xe3b4ae` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0xe3b4d1` | **CALL** | `` | `(ram, 0xe3bdb0, 8)` | Direct function call |
| 172 | `0xe3b4d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xe3b4d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0xe3b4e2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0xe3b4f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0xe3b50b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0xe3b50b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |