# P-code Listing: `FUN_005ea390`

> **Function:** `FUN_005ea390` | **Entry:** `0x5ea390` | **Total ops:** 438

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c670` | `0x59c670` | — | [method.md](../FUN_0059c670_0x59c670/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float[3] | float[3 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ea392` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83da78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5ea39d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x5ea39d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ea39d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ea39d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5ea3b1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5ea3b8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5ea3c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5ea3c8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5ea3cf` | **CBRANCH** | `` | `(ram, 0x5ea3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5ea3d5` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 11 | `0x5ea3d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ea3d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ea3d5` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5ea3da` | **BRANCH** | `` | `(ram, 0x5ea401, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5ea3dc` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x5ea3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5ea3dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x5ea3dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5ea3df` | **CBRANCH** | `` | `(ram, 0x5ea3f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5ea3df` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5ea3e3` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 29 | `0x5ea3e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5ea3e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5ea3e3` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5ea3e8` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x5ea3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5ea3e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5ea3ef` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 43 | `0x5ea3ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5ea3ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5ea3f4` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x5ea3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5ea3f4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e0, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5ea3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5ea3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5ea3fc` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 65 | `0x5ea3fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5ea3fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x5ea401` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5ea401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5ea409` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5ea412` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 85 | `0x5ea412` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5ea412` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5ea412` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5ea412` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5ea412` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5ea412` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5ea412` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5ea412` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5ea412` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5ea417` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 95 | `0x5ea417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5ea41a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x5ea41c` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 98 | `0x5ea41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5ea41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5ea41f` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 101 | `0x5ea41f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5ea41f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5ea426` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5ea42f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5ea438` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5ea43d` | **CALL** | `(unique, 0x10000208, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 107 | `0x5ea43d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5ea43d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5ea43d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5ea43d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5ea43d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5ea43d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5ea442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x5ea444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5ea444` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5ea447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5ea447` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5ea452` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 126 | `0x5ea452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5ea455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x5ea45b` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 129 | `0x5ea45b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5ea45b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5ea45e` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 132 | `0x5ea45e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5ea45e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5ea465` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x5ea46e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x5ea477` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x5ea47c` | **CALL** | `(unique, 0x10000218, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 138 | `0x5ea47c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5ea47c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5ea47c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5ea47c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5ea47c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5ea47c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5ea481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x5ea483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5ea483` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x5ea486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5ea486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5ea489` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 160 | `0x5ea489` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5ea48c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x5ea48e` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x5ea48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5ea48e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5ea491` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 166 | `0x5ea491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5ea491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5ea498` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x5ea4a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x5ea4aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x5ea4b6` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 172 | `0x5ea4b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001ec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5ea4b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5ea4b6` | **COPY** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5ea4bf` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x5ea4d2` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x5ea4d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x5ea4e5` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x5ea4f5` | **FLOAT_ADD** | `(unique, 0x100000df, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x5ea4ff` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100000ef, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x5ea50d` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000117, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x5ea515` | **CALL** | `` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 200 | `0x5ea515` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001e4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100001e8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000117, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000df, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000107, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000127, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5ea515` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5ea515` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5ea515` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5ea515` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5ea515` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 220 | `0x5ea515` | **COPY** | `(unique, 0x100001d4, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 221 | `0x5ea515` | **COPY** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 222 | `0x5ea515` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x5ea529` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 224 | `0x5ea529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x5ea529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5ea533` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x5ea535` | **CBRANCH** | `` | `(ram, 0x5ea548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x5ea537` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 229 | `0x5ea537` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 230 | `0x5ea537` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5ea537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5ea53a` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 233 | `0x5ea53a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x5ea53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x5ea53d` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 236 | `0x5ea53d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 237 | `0x5ea53d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5ea53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5ea540` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 240 | `0x5ea540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x5ea540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5ea543` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 243 | `0x5ea543` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 244 | `0x5ea543` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5ea543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5ea546` | **BRANCH** | `` | `(ram, 0x5ea55d, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x5ea554` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 248 | `0x5ea554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 249 | `0x5ea554` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5ea554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5ea557` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x5ea557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 253 | `0x5ea557` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5ea557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5ea55a` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 256 | `0x5ea55a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 257 | `0x5ea55a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5ea55a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x5ea55d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x5ea56b` | **CALL** | `(unique, 0x1000024c, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 261 | `0x5ea56b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5ea56b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5ea56b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5ea56b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5ea56b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5ea56b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000024c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5ea570` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 282 | `0x5ea579` | **CALL** | `(unique, 0x10000256, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 283 | `0x5ea579` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5ea579` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5ea579` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5ea579` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5ea579` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5ea579` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000256, 10)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x5ea57e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 304 | `0x5ea586` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x5ea586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x5ea586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5ea58c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x5ea590` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0xc, 4), (const, 0x55c, 4)` | Integer addition |
| 309 | `0x5ea590` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 310 | `0x5ea590` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5ea590` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5ea596` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(stack, 0xc, 4), (const, 0x558, 4)` | Integer addition |
| 313 | `0x5ea596` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 314 | `0x5ea596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5ea596` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5ea59c` | **CBRANCH** | `` | `(ram, 0x5ea5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x5ea59f` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0xa900, 4)` | Direct function call |
| 318 | `0x5ea59f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5ea59f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5ea59f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5ea59f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5ea59f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x5ea5a4` | **BRANCH** | `` | `(ram, 0x5ea5ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x5ea5aa` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x5ea5aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 340 | `0x5ea5aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5ea5aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x5ea5ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5ea5ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x5ea5b3` | **CALL** | `(unique, 0x10000270, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x100001d0, 4), (unique, 0x1...` | Direct function call |
| 362 | `0x5ea5b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5ea5b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5ea5b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000270, 10)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x5ea5b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 383 | `0x5ea5c1` | **CALL** | `(unique, 0x1000027a, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 384 | `0x5ea5c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5ea5c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5ea5c1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000027a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x5ea5c6` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0xc, 4), (const, 0x55c, 4)` | Integer addition |
| 405 | `0x5ea5c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 406 | `0x5ea5c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 407 | `0x5ea5c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5ea5c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x5ea5cf` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0xc, 4), (const, 0x558, 4)` | Integer addition |
| 410 | `0x5ea5cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 411 | `0x5ea5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 412 | `0x5ea5cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5ea5cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5ea5d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x5ea5e4` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 416 | `0x5ea5e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5ea5e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5ea5f4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x5ea601` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 437 | `0x5ea601` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |