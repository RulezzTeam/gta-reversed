# P-code Listing: `thunk_FUN_01563ce0`

> **Function:** `thunk_FUN_01563ce0` | **Entry:** `0x41c4a0` | **Total ops:** 420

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
| `FUN_00658ba0` | `0x658ba0` | — | [method.md](../FUN_00658ba0_0x658ba0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563ce0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1563ce2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8372bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1563ced` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1563ced` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1563cfe` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1563d00` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1563d05` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1563d08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1a50, 8)` | Direct function call |
| 8 | `0x1563d08` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1563d08` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1563d08` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1563d08` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1563d08` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1563d08` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1563d08` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1563d08` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1563d08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000153, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1563d08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1563d08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1563d08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1563d08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1563d08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1563d08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1563d08` | **COPY** | `(unique, 0x10000153, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1563d0d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1563d0f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1563d11` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1563d18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1aa0, 8), (const, 0x1, 4)` | Direct function call |
| 28 | `0x1563d18` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1563d18` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1563d18` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1563d18` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1563d18` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1563d18` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1563d18` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1563d18` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1563d18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1563d18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1563d18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1563d18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1563d18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1563d18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1563d18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1563d1d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1563d21` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1563d26, 4)` | Direct copy/assignment of a value |
| 45 | `0x1563d21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 46 | `0x1563d21` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1563d21` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1563d21` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1563d21` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1563d21` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1563d21` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1563d21` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1563d21` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1563d21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1563d21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1563d21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1563d21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1563d21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1563d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1563d21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1563d2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x1563d2f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1563d37` | **CBRANCH** | `` | `(ram, 0x1563d47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1563d39` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1563d3b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1563d3d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1563d40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8)` | Direct function call |
| 68 | `0x1563d40` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1563d40` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1563d40` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1563d40` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1563d40` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1563d40` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1563d40` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1563d40` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1563d40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1563d40` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1563d40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1563d40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1563d40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1563d40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1563d40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1563d45` | **BRANCH** | `` | `(ram, 0x1563d49, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x1563d47` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1563d49` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1563d49` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1563d49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1563d49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1563d4f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1563d51` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x1563d57` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x1563d5b` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 101 | `0x1563d5b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1563d5b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1563d5b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1563d5b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1563d5b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1563d5b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1563d5b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1563d5b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1563d5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1563d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1563d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1563d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1563d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1563d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1563d5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x1563d60` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1563d62` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1563d67, 4)` | Direct copy/assignment of a value |
| 118 | `0x1563d62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 119 | `0x1563d62` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1563d62` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1563d62` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1563d62` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1563d62` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1563d62` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1563d62` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1563d62` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1563d62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1563d62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1563d62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1563d62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1563d62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1563d62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1563d62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1563d6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x1563d70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x1563d78` | **CBRANCH** | `` | `(ram, 0x1563d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x1563d7a` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x1563d7d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x1563d80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x658ba0, 8)` | Direct function call |
| 140 | `0x1563d80` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1563d80` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1563d80` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1563d80` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1563d80` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1563d80` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1563d80` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1563d80` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1563d80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1563d80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1563d80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000157, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1563d80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1563d80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1563d80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1563d80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1563d80` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x1563d85` | **BRANCH** | `` | `(ram, 0x1563d89, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x1563d87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1563d89` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1563d89` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1563d89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1563d89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x1563d8f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x1563d91` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x1563d97` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x1563d9b` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 174 | `0x1563d9b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1563d9b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1563d9b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1563d9b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1563d9b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1563d9b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1563d9b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1563d9b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1563d9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1563d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1563d9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1563d9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1563d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1563d9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1563d9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x1563da0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x1563da2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1563da7, 4)` | Direct copy/assignment of a value |
| 191 | `0x1563da2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 192 | `0x1563da2` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1563da2` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1563da2` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1563da2` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1563da2` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1563da2` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1563da2` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1563da2` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1563da2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1563da2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1563da2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1563da2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1563da2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1563da2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1563da2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x1563dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x1563db0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x1563db8` | **CBRANCH** | `` | `(ram, 0x1563dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x1563dba` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x1563dbc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x1563dbe` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x1563dc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8)` | Direct function call |
| 214 | `0x1563dc1` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1563dc1` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1563dc1` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1563dc1` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1563dc1` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1563dc1` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1563dc1` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1563dc1` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1563dc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1563dc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1563dc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1563dc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1563dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1563dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1563dc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x1563dc6` | **BRANCH** | `` | `(ram, 0x1563dca, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x1563dc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1563dca` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1563dca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1563dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1563dca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x1563dd0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x1563dd2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x1563dd8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x1563ddc` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 247 | `0x1563ddc` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1563ddc` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1563ddc` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1563ddc` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1563ddc` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1563ddc` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1563ddc` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1563ddc` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1563ddc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1563ddc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1563ddc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1563ddc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1563ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1563ddc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1563ddc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x1563de1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x1563de3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1563de8, 4)` | Direct copy/assignment of a value |
| 264 | `0x1563de3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 265 | `0x1563de3` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1563de3` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1563de3` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1563de3` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1563de3` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1563de3` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1563de3` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1563de3` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1563de3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1563de3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1563de3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1563de3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1563de3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1563de3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1563de3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x1563def` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 281 | `0x1563def` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 282 | `0x1563def` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 283 | `0x1563def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x1563def` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 285 | `0x1563def` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 286 | `0x1563def` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 287 | `0x1563def` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 288 | `0x1563def` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x1563df1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x1563df9` | **CBRANCH** | `` | `(ram, 0x1563e08, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 291 | `0x1563df9` | **CAST** | `(unique, 0x10000167, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x1563dfb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x1563dfe` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x1563e01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x658ba0, 8)` | Direct function call |
| 295 | `0x1563e01` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1563e01` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1563e01` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1563e01` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1563e01` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1563e01` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1563e01` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1563e01` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1563e01` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1563e01` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1563e01` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1563e01` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1563e01` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1563e01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1563e01` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1563e01` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000015b, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1563e01` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1563e01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1563e01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1563e01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1563e01` | **COPY** | `(unique, 0x1000015b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x1563e06` | **BRANCH** | `` | `(ram, 0x1563e0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x1563e08` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x1563e08` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 319 | `0x1563e08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x1563e08` | **COPY** | `(register, 0x207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x1563e08` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 322 | `0x1563e08` | **COPY** | `(register, 0x202, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x202, 1)` | `(register, 0x202, 1), (register, 0x202, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x207, 1)` | `(register, 0x207, 1), (register, 0x207, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x1563e0a` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x1563e0a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1563e0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1563e0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x1563e0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x1563e11` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 342 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x1563e11` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 344 | `0x1563e11` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 345 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x1563e11` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 347 | `0x1563e11` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 348 | `0x1563e11` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 349 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x1563e11` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 351 | `0x1563e11` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 352 | `0x1563e11` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 353 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x1563e11` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 355 | `0x1563e11` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 356 | `0x1563e11` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x1563e11` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 359 | `0x1563e11` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 360 | `0x1563e11` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 361 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x1563e11` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 363 | `0x1563e11` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 364 | `0x1563e11` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 365 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x1563e11` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 367 | `0x1563e11` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 368 | `0x1563e11` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 369 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x1563e11` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 371 | `0x1563e11` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 372 | `0x1563e11` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 373 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x1563e11` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 375 | `0x1563e11` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 376 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x1563e11` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 378 | `0x1563e11` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 379 | `0x1563e11` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 380 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x1563e11` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 382 | `0x1563e11` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 383 | `0x1563e11` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 384 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x1563e11` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 386 | `0x1563e11` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 387 | `0x1563e11` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 388 | `0x1563e11` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x1563e11` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 390 | `0x1563e11` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 391 | `0x1563e12` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x1563e16` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3c7d482, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x1563e25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000147, 4), (register, 0...` | Direct function call |
| 394 | `0x1563e25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1563e25` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1563e25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x280, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1563e25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1563e25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1563e25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1563e25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1563e25` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x155ff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x1563e31` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Integer addition |
| | | | | | |
| 403 | `0x1563e40` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 404 | `0x1563e40` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 405 | `0x1563e43` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x1563e45` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x1563e49` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x1563e4d` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 409 | `0x1563e4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1563e4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1563e4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1563e4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000015f, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1563e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1563e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1563e4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1563e4d` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x1563e5a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x1563e64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 419 | `0x1563e64` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |