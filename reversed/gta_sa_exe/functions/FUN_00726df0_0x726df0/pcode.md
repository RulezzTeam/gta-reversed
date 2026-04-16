# P-code Listing: `FUN_00726df0`

> **Function:** `FUN_00726df0` | **Entry:** `0x726df0` | **Total ops:** 659

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0072da70` | `0x72da70` | — | [method.md](../FUN_0072da70_0x72da70/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_007230a0` | `0x7230a0` | — | [method.md](../FUN_007230a0_0x7230a0/method.md) | No |
| `FUN_0050b510` | `0x50b510` | — | [method.md](../FUN_0050b510_0x50b510/method.md) | No |
| `FUN_007266b0` | `0x7266b0` | — | [method.md](../FUN_007266b0_0x7266b0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726df0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x726df2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848d18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x726dfd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x726dfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x726dfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x726dfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x726e10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c729, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x726e14` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x726e18` | **CBRANCH** | `` | `(ram, 0x726e5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x726e18` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x726e1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c71c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x726e21` | **COPY** | `(ram, 0xc7c729, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x726e27` | **CBRANCH** | `` | `(ram, 0x726e38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x726e27` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x726e2a` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c71c, 4)` | Direct function call |
| 15 | `0x726e2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x726e2a` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x726e2a` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x726e2a` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x726e2a` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x726e2a` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x726e2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000282, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x726e2a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x726e2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x726e2a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x726e2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x726e2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x726e2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x726e2a` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x726e32` | **COPY** | `(ram, 0xc7c71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x726e38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000028a, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x726e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x726e3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c720, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x726e3f` | **CBRANCH** | `` | `(ram, 0x726e50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x726e42` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c720, 4)` | Direct function call |
| 58 | `0x726e42` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x726e42` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x726e42` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x726e42` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x726e42` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x726e42` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x726e42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x726e42` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x726e42` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x726e42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x726e42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x726e42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x726e42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x726e4a` | **COPY** | `(ram, 0xc7c720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x726e50` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x726e50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x726e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x726e56` | **COPY** | `(ram, 0xc7c618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x726e5c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000286, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x726e5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x726e5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 117 | `0x726e5f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x726e5f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x726e5f` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x726e5f` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x726e5f` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x726e5f` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x726e5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x726e5f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x726e5f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x726e5f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x726e5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x726e5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x726e5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x726e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x726e69` | **CBRANCH** | `` | `(ram, 0x726e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x726e6b` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 139 | `0x726e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x726e6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x726e71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x726e74` | **CBRANCH** | `` | `(ram, 0x727024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x726e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x726e7d` | **CBRANCH** | `` | `(ram, 0x727024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x726e88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x726e8a` | **CBRANCH** | `` | `(ram, 0x726e91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x726e8c` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 148 | `0x726e8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x726e8f` | **BRANCH** | `` | `(ram, 0x726e96, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x726e91` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x726e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 152 | `0x726e96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x726e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x726e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x726ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x726ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x726eab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72da70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 158 | `0x726eab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x726eab` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x726eab` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x726eab` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x726eab` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x726eab` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x726eab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x726eab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x726eab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x726eab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x726eab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x726eab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x726eab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x726eb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x726eb7` | **CBRANCH** | `` | `(ram, 0x727024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x726ebd` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Integer addition |
| 180 | `0x726ebd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x726ebd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 182 | `0x726ebd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x726ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x726ec1` | **COPY** | `(unique, 0x1000021e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x726ec6` | **CBRANCH** | `` | `(ram, 0x726f7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x726ecc` | **COPY** | `(unique, 0x10000221, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x726ed0` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0x8d5df8, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x726ed0` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x726ed5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x726ed5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x726ed5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x726ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x726ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x726ed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x726ed5` | **MULTIEQUAL** | `(unique, 0x10000220, 1)` | `(unique, 0x10000221, 1), (unique, 0x10000219, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x726ed5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x726edd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x726edd` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 210 | `0x726edd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x726ee5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x726eea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x726eea` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 214 | `0x726eea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x726ef2` | **COPY** | `(ram, 0xb6f998, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x726ef8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 217 | `0x726ef8` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x726efa` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x726f00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x726f00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x726f03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x726f03` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 223 | `0x726f03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x726f06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x726f06` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 226 | `0x726f06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x726f09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x726f09` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 229 | `0x726f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x726f0c` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x726f12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x726f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x726f15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x726f15` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 235 | `0x726f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x726f18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x726f18` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 238 | `0x726f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x726f1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x726f1b` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 241 | `0x726f1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x726f1e` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x726f30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x410000...` | Direct function call |
| 244 | `0x726f30` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x726f30` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x726f30` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x726f30` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x726f30` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x726f30` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x726f30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x726f30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000011a, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x726f30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000ee, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x726f30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000ae, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x726f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x726f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x726f30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x726f30` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x726f35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x726f37` | **CBRANCH** | `` | `(ram, 0x726f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x726f39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x726f3f` | **CBRANCH** | `` | `(ram, 0x726f63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x726f4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x726f55` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x410000...` | Direct function call |
| 270 | `0x726f55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x726f55` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x726f55` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x726f55` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x726f55` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x726f55` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x726f55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x726f55` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x726f55` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x726f55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x726f55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x726f55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x726f55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x726f55` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x726f5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x726f5c` | **CBRANCH** | `` | `(ram, 0x726f63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x726f5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x726f5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x726f5e` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x726f63` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x726f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x726f63` | **MULTIEQUAL** | `(unique, 0x10000219, 1)` | `(unique, 0x10000220, 1), (unique, 0x10000220, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x726f63` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x726f6c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002aa, 4), (const, 0x8d5e58, 4)` | Signed integer less-than (<) |
| 334 | `0x726f6c` | **CBRANCH** | `` | `(ram, 0x726ed5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 335 | `0x726f6c` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x726f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000219, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x726f76` | **CBRANCH** | `` | `(ram, 0x727024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x726f7c` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x726f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x726f7c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x726f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x726f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x726f7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x726f7c` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x1000021e, 1), (unique, 0x10000219, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x726f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x726f84` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer addition |
| 353 | `0x726f84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x726f84` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 355 | `0x726f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x726f88` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Integer addition |
| 357 | `0x726f88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x726f88` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 359 | `0x726f88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x726f8c` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 361 | `0x726f8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x726f8c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 363 | `0x726f8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x726f94` | **INT2FLOAT** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 365 | `0x726f9c` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000171, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x726fa2` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 367 | `0x726faa` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000185, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x726fb0` | **INT2FLOAT** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 369 | `0x726fb4` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000191, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x726fd6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 371 | `0x726fe9` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Integer addition |
| 372 | `0x726fe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x726fe9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 374 | `0x726fe9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x726ff8` | **CBRANCH** | `` | `(ram, 0x726ffc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x726ff8` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x726ffa` | **FLOAT_NEG** | `(unique, 0x10000165, 4)` | `(unique, 0x1000014d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 378 | `0x726ffc` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000165, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x727002` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x72700e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000161, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 381 | `0x727011` | **CBRANCH** | `` | `(ram, 0x72701d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x727013` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x72701d` | **CALL** | `` | `(ram, 0x7230a0, 8)` | Direct function call |
| 384 | `0x72701d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72701d` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(register, 0x4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(unique, 0x17200, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x72701d` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x72701d` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x72701d` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(unique, 0x1000018d, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x72701d` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(unique, 0x10000179, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x72701d` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(unique, 0x1000014d, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x72701d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x72701d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000028e, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72701d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000292, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x72701d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000296, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x72701d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x72701d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x72701d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x72701d` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 405 | `0x72701d` | **COPY** | `(unique, 0x10000292, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 406 | `0x72701d` | **COPY** | `(unique, 0x10000296, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x727022` | **BRANCH** | `` | `(ram, 0x727066, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x727024` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x727024` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4), (ram, 0xc7c618, 4...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4), (ram, 0xc7c720, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1), (ram, 0xc7c729, 1...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4), (ram, 0xc803d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4), (ram, 0xc803dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x727024` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4), (ram, 0xc803e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x727024` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x727024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x727024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x727024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x727024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x727024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x727024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x727024` | **MULTIEQUAL** | `(unique, 0x1000021b, 1)` | `(unique, 0x1000021d, 1), (unique, 0x1000021d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x727029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c71c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x72702b` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x727031` | **CBRANCH** | `` | `(ram, 0x727042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x727034` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c71c, 4)` | Direct function call |
| 431 | `0x727034` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x727034` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x727034` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x727034` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x727034` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x727034` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x727034` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x727034` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x727034` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x727034` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x727034` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x727034` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x727034` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x727034` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x727034` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x727034` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x727034` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x727034` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x727034` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x72703c` | **COPY** | `(ram, 0xc7c71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x727042` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x727042` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x727042` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x727042` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x727042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x727042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x727042` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x727042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x727042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x727042` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x727047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c720, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x727049` | **CBRANCH** | `` | `(ram, 0x72705a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x72704c` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c720, 4)` | Direct function call |
| 473 | `0x72704c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x72704c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x72704c` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x72704c` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x72704c` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x72704c` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x72704c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x72704c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x72704c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x72704c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x72704c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x72704c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x72704c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x727054` | **COPY** | `(ram, 0xc7c720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x72705a` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x72705a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x72705a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x727060` | **COPY** | `(ram, 0xc7c618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x727066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x727066` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x727066` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (ram, 0xc7c61c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (ram, 0xc7c729, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (ram, 0xc7c72a, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (ram, 0xc803d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (ram, 0xc803dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x727066` | **MULTIEQUAL** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (ram, 0xc803e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x727066` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x727066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x727066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x727066` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x727066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x727066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x727066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x727066` | **INT_AND** | `(unique, 0x1000020f, 4)` | `(ram, 0xc7c618, 4), (const, 0x2, 4)` | Bitwise AND |
| 533 | `0x727066` | **MULTIEQUAL** | `(unique, 0x1000021c, 1)` | `(unique, 0x1000021a, 1), (unique, 0x1000021b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x72706d` | **CBRANCH** | `` | `(ram, 0x7270bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x72706f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c72a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x727075` | **CBRANCH** | `` | `(ram, 0x7270bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x7270a8` | **CALL** | `` | `(ram, 0x50b510, 8), (unique, 0x1000021c, 1), (ram, 0xc803...` | Direct function call |
| 538 | `0x7270a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7270a8` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7270a8` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7270a8` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7270a8` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7270a8` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7270a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7270a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7270a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7270a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7270a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7270a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7270a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x7270b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x7270be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 559 | `0x7270be` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 560 | `0x7270be` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 561 | `0x7270be` | **COPY** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4)` | Direct copy/assignment of a value |
| 562 | `0x7270be` | **COPY** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4)` | Direct copy/assignment of a value |
| 563 | `0x7270be` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 564 | `0x7270be` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 565 | `0x7270be` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 566 | `0x7270be` | **COPY** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1)` | Direct copy/assignment of a value |
| 567 | `0x7270be` | **COPY** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1)` | Direct copy/assignment of a value |
| 568 | `0x7270be` | **COPY** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4)` | Direct copy/assignment of a value |
| 569 | `0x7270be` | **COPY** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4)` | Direct copy/assignment of a value |
| 570 | `0x7270be` | **COPY** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4)` | Direct copy/assignment of a value |
| 571 | `0x7270be` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x7270bf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x7270c3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x7270c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 575 | `0x7270cc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x7270d0` | **CALL** | `` | `(ram, 0x7266b0, 8), (unique, 0x7600, 4)` | Direct function call |
| 577 | `0x7270d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7270d0` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7270d0` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7270d0` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7270d0` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7270d0` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7270d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7270d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7270d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7270d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7270d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7270d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7270d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7270d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7270d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x7270de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x72710d` | **CALL** | `` | `(ram, 0x50b510, 8), (unique, 0x1000021c, 1), (ram, 0xc803...` | Direct function call |
| 600 | `0x72710d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x72710d` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x72710d` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x72710d` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x72710d` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x72710d` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x72710d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x72710d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x72710d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x72710d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x72710d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x72710d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x72710d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x72710d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x72710d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x727116` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x72711e` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 623 | `0x72711e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x72711e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x72711e` | **INDIRECT** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x72711e` | **INDIRECT** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x72711e` | **INDIRECT** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x72711e` | **INDIRECT** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x72711e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x72711e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x72711e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x72711e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x72711e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x72711e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x72711e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x72711e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x72711e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x727129` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x727134` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 646 | `0x727134` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 647 | `0x727134` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 648 | `0x727134` | **COPY** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4)` | Direct copy/assignment of a value |
| 649 | `0x727134` | **COPY** | `(ram, 0xc7c61c, 4)` | `(ram, 0xc7c61c, 4)` | Direct copy/assignment of a value |
| 650 | `0x727134` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 651 | `0x727134` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 652 | `0x727134` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 653 | `0x727134` | **COPY** | `(ram, 0xc7c729, 1)` | `(ram, 0xc7c729, 1)` | Direct copy/assignment of a value |
| 654 | `0x727134` | **COPY** | `(ram, 0xc7c72a, 1)` | `(ram, 0xc7c72a, 1)` | Direct copy/assignment of a value |
| 655 | `0x727134` | **COPY** | `(ram, 0xc803d8, 4)` | `(ram, 0xc803d8, 4)` | Direct copy/assignment of a value |
| 656 | `0x727134` | **COPY** | `(ram, 0xc803dc, 4)` | `(ram, 0xc803dc, 4)` | Direct copy/assignment of a value |
| 657 | `0x727134` | **COPY** | `(ram, 0xc803e0, 4)` | `(ram, 0xc803e0, 4)` | Direct copy/assignment of a value |
| 658 | `0x727134` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |