# P-code Listing: `thunk_FUN_01568c10`

> **Function:** `thunk_FUN_01568c10` | **Entry:** `0x41c600` | **Total ops:** 397

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1a50` | `0x6d1a50` | — | [method.md](../FUN_006d1a50_0x6d1a50/method.md) | No |
| `FUN_006d1aa0` | `0x6d1aa0` | — | [method.md](../FUN_006d1aa0_0x6d1aa0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00659310` | `0x659310` | — | [method.md](../FUN_00659310_0x659310/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1568c10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1568c12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8372fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1568c1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1568c1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1568c2e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1568c30` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1568c38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1a50, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x1568c38` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1568c38` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1568c38` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1568c38` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1568c38` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1568c38` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1568c38` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1568c38` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1568c38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000153, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1568c38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1568c38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1568c38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1568c38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1568c38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1568c38` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1568c3d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1568c3f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1568c48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1aa0, 8), (const, 0x0, 4), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x1568c48` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1568c48` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1568c48` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1568c48` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1568c48` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1568c48` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1568c48` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1568c48` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1568c48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1568c48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1568c48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1568c48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1568c48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1568c48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1568c4d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1568c51` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1568c56, 4)` | Direct copy/assignment of a value |
| 41 | `0x1568c51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 42 | `0x1568c51` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1568c51` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1568c51` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1568c51` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1568c51` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1568c51` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1568c51` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1568c51` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1568c51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1568c51` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1568c51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1568c51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1568c51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1568c51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1568c5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x1568c5f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1568c67` | **CBRANCH** | `` | `(ram, 0x1568c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1568c69` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1568c6b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1568c70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (stack, 0x4, 4)` | Direct function call |
| 62 | `0x1568c70` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1568c70` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1568c70` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1568c70` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1568c70` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1568c70` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1568c70` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1568c70` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1568c70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1568c70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1568c70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1568c70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1568c70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1568c70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x1568c75` | **BRANCH** | `` | `(ram, 0x1568c79, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x1568c77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1568c79` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1568c79` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1568c79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1568c79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x1568c7f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x1568c81` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1568c87` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1568c8b` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4)` | Direct function call |
| 94 | `0x1568c8b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1568c8b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1568c8b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1568c8b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1568c8b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1568c8b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1568c8b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1568c8b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1568c8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1568c8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1568c8b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1568c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1568c8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1568c8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1568c90` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1568c92` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1568c97, 4)` | Direct copy/assignment of a value |
| 110 | `0x1568c92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 111 | `0x1568c92` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1568c92` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1568c92` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1568c92` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1568c92` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1568c92` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1568c92` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1568c92` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1568c92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1568c92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1568c92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1568c92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1568c92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1568c92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x1568c9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x1568ca0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x1568ca8` | **CBRANCH** | `` | `(ram, 0x1568cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1568caa` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1568cb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x659310, 8), (stack, 0x4, 4)` | Direct function call |
| 130 | `0x1568cb0` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1568cb0` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1568cb0` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1568cb0` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1568cb0` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1568cb0` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1568cb0` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1568cb0` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1568cb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1568cb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000157, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1568cb0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1568cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1568cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1568cb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1568cb0` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1568cb5` | **BRANCH** | `` | `(ram, 0x1568cb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x1568cb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1568cb9` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1568cb9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1568cb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1568cb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x1568cbf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x1568cc1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x1568cc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x1568ccb` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4)` | Direct function call |
| 163 | `0x1568ccb` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1568ccb` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1568ccb` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1568ccb` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1568ccb` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1568ccb` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1568ccb` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1568ccb` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1568ccb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1568ccb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1568ccb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1568ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1568ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1568ccb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x1568cd0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x1568cd2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1568cd7, 4)` | Direct copy/assignment of a value |
| 179 | `0x1568cd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 180 | `0x1568cd2` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1568cd2` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1568cd2` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1568cd2` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1568cd2` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1568cd2` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1568cd2` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1568cd2` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1568cd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1568cd2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1568cd2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1568cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1568cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1568cd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1568cde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x1568ce0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x1568ce8` | **CBRANCH** | `` | `(ram, 0x1568cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x1568cea` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x1568cec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x1568cf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (stack, 0x4, 4)` | Direct function call |
| 200 | `0x1568cf1` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1568cf1` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1568cf1` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1568cf1` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1568cf1` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1568cf1` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1568cf1` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1568cf1` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1568cf1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1568cf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1568cf1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1568cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1568cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1568cf1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x1568cf6` | **BRANCH** | `` | `(ram, 0x1568cfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x1568cf8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1568cfa` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1568cfa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1568cfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1568cfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x1568d00` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x1568d02` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1568d08` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x1568d0c` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4)` | Direct function call |
| 232 | `0x1568d0c` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1568d0c` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1568d0c` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1568d0c` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1568d0c` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1568d0c` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1568d0c` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1568d0c` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1568d0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1568d0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1568d0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1568d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1568d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1568d0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1568d11` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x1568d13` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1568d18, 4)` | Direct copy/assignment of a value |
| 248 | `0x1568d13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 249 | `0x1568d13` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1568d13` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1568d13` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1568d13` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1568d13` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1568d13` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1568d13` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1568d13` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1568d13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1568d13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1568d13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1568d13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1568d13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1568d13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x1568d1f` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x1568d1f` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 265 | `0x1568d1f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 266 | `0x1568d1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x1568d1f` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 268 | `0x1568d1f` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 269 | `0x1568d1f` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 270 | `0x1568d1f` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 271 | `0x1568d1f` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x1568d21` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x1568d29` | **CBRANCH** | `` | `(ram, 0x1568d38, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 274 | `0x1568d29` | **CAST** | `(unique, 0x10000167, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x1568d2b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x1568d31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x659310, 8), (stack, 0x4, 4)` | Direct function call |
| 277 | `0x1568d31` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1568d31` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1568d31` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1568d31` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1568d31` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1568d31` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1568d31` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1568d31` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1568d31` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1568d31` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1568d31` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1568d31` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1568d31` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1568d31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1568d31` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000015b, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1568d31` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1568d31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1568d31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1568d31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1568d31` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x1568d36` | **BRANCH** | `` | `(ram, 0x1568d3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x1568d38` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x1568d38` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 300 | `0x1568d38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x1568d38` | **COPY** | `(register, 0x207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x1568d38` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 303 | `0x1568d38` | **COPY** | `(register, 0x202, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x202, 1)` | `(register, 0x202, 1), (register, 0x202, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x207, 1)` | `(register, 0x207, 1), (register, 0x207, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1568d3a` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1568d3a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1568d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1568d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1568d3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x1568d40` | **INT_AND** | `(unique, 0x4e600, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0x1568d40` | **INT_AND** | `(unique, 0x4ef00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x1568d40` | **INT_AND** | `(unique, 0x4a100, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 325 | `0x1568d40` | **INT_AND** | `(unique, 0x4a700, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 326 | `0x1568d40` | **INT_AND** | `(unique, 0x4b000, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 327 | `0x1568d46` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x1568d46` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 330 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x4ef00, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x1568d46` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 332 | `0x1568d46` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 333 | `0x1568d46` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 334 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 335 | `0x1568d46` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 336 | `0x1568d46` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 337 | `0x1568d46` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 338 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x1568d46` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 340 | `0x1568d46` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 341 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 342 | `0x1568d46` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 343 | `0x1568d46` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 344 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x4a700, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x1568d46` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 346 | `0x1568d46` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 347 | `0x1568d46` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 348 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x1568d46` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 350 | `0x1568d46` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 351 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x4b000, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x1568d46` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 353 | `0x1568d46` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 354 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x4e600, 1)` | Zero-extend integer to a larger bit-width |
| 355 | `0x1568d46` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 356 | `0x1568d46` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x1568d46` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 359 | `0x1568d46` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 360 | `0x1568d46` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 361 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x1568d46` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 363 | `0x1568d46` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 364 | `0x1568d46` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 365 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x1568d46` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 367 | `0x1568d46` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 368 | `0x1568d46` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 369 | `0x1568d46` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x1568d46` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 371 | `0x1568d46` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 372 | `0x1568d46` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x1568d5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000143, 4), (register, 0...` | Direct function call |
| 374 | `0x1568d5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1568d5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x280, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1568d5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1568d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1568d5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1568d5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1568d5a` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x155ffa4, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x1568d5a` | **COPY** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x1568d5e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 383 | `0x1568d5e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 384 | `0x1568d61` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x1568d67` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x1568d6b` | **CALL** | `` | `(ram, 0x681af0, 8), (unique, 0x1000014f, 4)` | Direct function call |
| 387 | `0x1568d6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1568d6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1568d6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000015f, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1568d6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1568d6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1568d6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1568d6b` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x1568d78` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x1568d82` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 396 | `0x1568d82` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |