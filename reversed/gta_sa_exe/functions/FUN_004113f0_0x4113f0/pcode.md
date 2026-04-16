# P-code Listing: `FUN_004113f0`

> **Function:** `FUN_004113f0` | **Entry:** `0x4113f0` | **Total ops:** 110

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
| `thunk_FUN_015611f0` | `0x410f80` | — | [method.md](../thunk_FUN_015611f0_0x410f80/method.md) | No |
| `thunk_FUN_01563290` | `0x411140` | — | [method.md](../thunk_FUN_01563290_0x411140/method.md) | No |
| `FUN_00552c80` | `0x552c80` | — | [method.md](../FUN_00552c80_0x552c80/method.md) | No |
| `FUN_00552830` | `0x552830` | — | [method.md](../FUN_00552830_0x552830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4113f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4113f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8371a6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4113fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4113fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4113fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x41140d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x965560, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x41140f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x411417` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x41141f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x411427` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x41142f` | **COPY** | `(ram, 0x965558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x411436` | **CBRANCH** | `` | `(ram, 0x411474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x411436` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x41143a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 14 | `0x41143a` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x41143a` | **INDIRECT** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x41143a` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x41143a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000073, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x41143a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x41143a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x41143a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x41143a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x41143a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x41143a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x41143a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x41143a` | **COPY** | `(unique, 0x10000073, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x411446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x411448` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x411450` | **CBRANCH** | `` | `(ram, 0x411465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x41145e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x410f80, 8), (const, 0xff, 4), (unique, 0x10000062...` | Direct function call |
| 30 | `0x41145e` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41145e` | **INDIRECT** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x41145e` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41145e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41145e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x41145e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41145e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41145e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x41145e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x41145e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x41145e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x41145e` | **COPY** | `(unique, 0x10000062, 4)` | `(const, 0x858be4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x411463` | **BRANCH** | `` | `(ram, 0x411467, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x411465` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x411474` | **MULTIEQUAL** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (ram, 0x965558, 1), (ram, 0x965558, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x411474` | **MULTIEQUAL** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (ram, 0x96555c, 4), (ram, 0x96555c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x411474` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x411474` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000077, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x411474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x411474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x411474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x411474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x411474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x411474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x411474` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x411479` | **CALL** | `` | `(ram, 0x411140, 8), (unique, 0x1000005e, 4)` | Direct function call |
| 56 | `0x411479` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x411479` | **INDIRECT** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x411479` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x411479` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x411479` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x411479` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x411479` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x411479` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x411479` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x411479` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x411479` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x411479` | **COPY** | `(unique, 0x1000005e, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x411480` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552c80, 8), (const, 0x28, 4)` | Direct function call |
| 69 | `0x411480` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x411480` | **INDIRECT** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x411480` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x411480` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x411480` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x411480` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x411480` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x411480` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x411480` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x411480` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x411480` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x41148c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x41148e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x411496` | **CBRANCH** | `` | `(ram, 0x4114ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x41149a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x4114a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552830, 8), (unique, 0x7600, 4), (const, 0x3, 4)` | Direct function call |
| 85 | `0x4114a1` | **INDIRECT** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4114a1` | **INDIRECT** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4114a1` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4114a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4114a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4114a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4114a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4114a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4114a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4114a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4114a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4114a6` | **COPY** | `(ram, 0x96555c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4114af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4114b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x4114b9` | **COPY** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1)` | Direct copy/assignment of a value |
| 100 | `0x4114b9` | **COPY** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4)` | Direct copy/assignment of a value |
| 101 | `0x4114b9` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 102 | `0x4114b9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4114c0` | **COPY** | `(ram, 0x96555c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4114c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4114cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x4114cf` | **COPY** | `(ram, 0x965558, 1)` | `(ram, 0x965558, 1)` | Direct copy/assignment of a value |
| 107 | `0x4114cf` | **COPY** | `(ram, 0x96555c, 4)` | `(ram, 0x96555c, 4)` | Direct copy/assignment of a value |
| 108 | `0x4114cf` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 109 | `0x4114cf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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