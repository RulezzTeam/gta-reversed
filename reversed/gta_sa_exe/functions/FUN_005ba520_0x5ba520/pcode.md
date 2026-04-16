# P-code Listing: `FUN_005ba520`

> **Function:** `FUN_005ba520` | **Entry:** `0x5ba520` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00752110` | `0x752110` | — | [method.md](../FUN_00752110_0x752110/method.md) | No |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |
| `FUN_00751a70` | `0x751a70` | — | [method.md](../FUN_00751a70_0x751a70/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_007f1010` | `0x7f1010` | — | [method.md](../FUN_007f1010_0x7f1010/method.md) | No |
| `FUN_00751910` | `0x751910` | — | [method.md](../FUN_00751910_0x751910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5ba52a` | **CBRANCH** | `` | `(ram, 0x5ba688, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5ba534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x752110, 8), (const, 0x2, 4)` | Direct function call |
| 3 | `0x5ba534` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5ba534` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5ba53e` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 6 | `0x5ba53e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x5ba53e` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5ba53e` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5ba53e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5ba548` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5ba54e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5ba556` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5ba55e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5ba566` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x7600, 4)` | Direct function call |
| 15 | `0x5ba566` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5ba566` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5ba566` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5ba566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5ba566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5ba56d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x752110, 8), (const, 0x1, 4)` | Direct function call |
| 21 | `0x5ba56d` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5ba56d` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5ba56d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5ba56d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5ba56d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5ba577` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 27 | `0x5ba577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x5ba577` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5ba577` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(register, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5ba577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5ba580` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5ba586` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5ba58e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5ba596` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5ba59e` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x7600, 4)` | Direct function call |
| 36 | `0x5ba59e` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5ba59e` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5ba59e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5ba59e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5ba59e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5ba5af` | **CALL** | `` | `(ram, 0x751a70, 8), (ram, 0xc886ec, 4), (const, 0x4000000...` | Direct function call |
| 42 | `0x5ba5af` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5ba5af` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5ba5af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ba5af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ba5af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5ba5b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 48 | `0x5ba5b4` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5ba5b4` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5ba5b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5ba5b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5ba5b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5ba5c3` | **CALL** | `` | `(ram, 0x804ef0, 8), (ram, 0xc886ec, 4), (register, 0x0, 4)` | Direct function call |
| 54 | `0x5ba5c3` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5ba5c3` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5ba5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5ba5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5ba5c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5ba5cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5ba5d5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5ba5dd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5ba5e5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5ba5ed` | **CALL** | `` | `(ram, 0x7f1010, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 64 | `0x5ba5ed` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5ba5ed` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5ba5ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5ba5fa` | **CALL** | `` | `(ram, 0x751910, 8), (stack, 0x4, 4), (ram, 0xc886e8, 4)` | Direct function call |
| 73 | `0x5ba5fa` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5ba5fa` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5ba5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5ba60a` | **CALL** | `` | `(ram, 0x751910, 8), (stack, 0x4, 4), (ram, 0xc886ec, 4)` | Direct function call |
| 82 | `0x5ba60a` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5ba60a` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5ba60a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5ba60a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5ba60a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5ba60a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5ba60a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5ba60a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5ba612` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc886f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5ba617` | **COPY** | `(register, 0x14, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5ba620` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5ba620` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5ba620` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5ba620` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5ba620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5ba622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x752110, 8), (const, 0x1, 4)` | Direct function call |
| 103 | `0x5ba622` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5ba622` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5ba622` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5ba622` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5ba622` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5ba622` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5ba622` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5ba622` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5ba627` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 112 | `0x5ba627` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5ba627` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5ba629` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 115 | `0x5ba629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x5ba629` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5ba629` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5ba629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5ba62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x5ba62f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5ba635` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5ba63d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5ba645` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5ba64d` | **CALL** | `` | `(ram, 0x751a90, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 125 | `0x5ba64d` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5ba64d` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5ba64d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5ba64d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5ba64d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5ba64d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5ba64d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5ba64d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5ba652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x5ba65a` | **CALL** | `` | `(ram, 0x751a70, 8), (unique, 0x17200, 4), (const, 0x40000...` | Direct function call |
| 135 | `0x5ba65a` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5ba65a` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5ba65a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5ba65a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5ba65a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5ba65a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5ba65a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5ba65a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5ba65f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 144 | `0x5ba65f` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5ba65f` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5ba65f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5ba65f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5ba65f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5ba65f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5ba65f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5ba65f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x5ba665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x5ba668` | **CALL** | `` | `(ram, 0x804ef0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 154 | `0x5ba668` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5ba668` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5ba668` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5ba668` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5ba668` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5ba668` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5ba668` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5ba668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5ba66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 163 | `0x5ba671` | **CALL** | `` | `(ram, 0x751910, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 164 | `0x5ba671` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5ba671` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5ba671` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5ba671` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5ba671` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5ba671` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5ba671` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5ba671` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5ba679` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5ba67c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 174 | `0x5ba67c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x5ba67d` | **CBRANCH** | `` | `(ram, 0x5ba620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5ba681` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5ba687` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 178 | `0x5ba687` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 179 | `0x5ba687` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5ba688` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5ba68e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x5ba68e` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 183 | `0x5ba68e` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |