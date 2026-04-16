# P-code Listing: `FUN_010216f0`

> **Function:** `FUN_010216f0` | **Entry:** `0x10216f0` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134cb0` | `0x1134cb0` | — | [method.md](../FUN_01134cb0_0x1134cb0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_00f73370` | `0xf73370` | — | [method.md](../FUN_00f73370_0xf73370/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_010932f0` | `0x10932f0` | — | [method.md](../FUN_010932f0_0x10932f0/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_01021470` | `0x1021470` | — | [method.md](../FUN_01021470_0x1021470/method.md) | No |
| `FUN_010214a0` | `0x10214a0` | — | [method.md](../FUN_010214a0_0x10214a0/method.md) | No |
| `FUN_01168fb0` | `0x1168fb0` | — | [method.md](../FUN_01168fb0_0x1168fb0/method.md) | No |
| `FUN_01168d50` | `0x1168d50` | — | [method.md](../FUN_01168d50_0x1168d50/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_01021550` | `0x1021550` | — | [method.md](../FUN_01021550_0x1021550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10216f3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10216f5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0eee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1021700` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1021700` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1021713` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x102171f` | **CALL** | `(unique, 0x10000153, 4)` | `(ram, 0x1134cb0, 8), (unique, 0x10000141, 4), (unique, 0x...` | Direct function call |
| 6 | `0x102171f` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x102171f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014f, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x102171f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x102171f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x102171f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x102171f` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x153d3dc, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x102171f` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x102171f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x102172e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x102172e` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x102172e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x102172e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x102172e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x102172e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x102172e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1021740` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x1000013d, 4), (stack, 0xf...` | Direct function call |
| 22 | `0x1021740` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1021740` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1021740` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1021740` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1021740` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1021740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1021740` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x143682c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1021748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x102174a` | **CBRANCH** | `` | `(ram, 0x1021753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x102174c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x102174e` | **BRANCH** | `` | `(ram, 0x10218e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x1021756` | **CALL** | `` | `(ram, 0xf73370, 8)` | Direct function call |
| 34 | `0x1021756` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1021756` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1021756` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1021756` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1021756` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1021756` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1021761` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (ram, 0x1436828, 4)` | Direct function call |
| 41 | `0x1021761` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1021761` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1021761` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1021761` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1021761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1021761` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1021778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x102177c` | **CBRANCH** | `` | `(ram, 0x1021785, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x102177e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1021780` | **BRANCH** | `` | `(ram, 0x10218e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x1021799` | **CALL** | `` | `(ram, 0x10932f0, 8), (unique, 0x10000139, 4), (const, 0x0...` | Direct function call |
| 52 | `0x1021799` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1021799` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1021799` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1021799` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1021799` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1021799` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1021799` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1021799` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x143682c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x10217a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x102c, 4)` | Direct function call |
| 61 | `0x10217a3` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x10217a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x10217a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10217a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10217a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10217a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10217a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x10217b1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x10217b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x10217bf` | **CBRANCH** | `` | `(ram, 0x10217d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x10217c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021470, 8)` | Direct function call |
| 72 | `0x10217c7` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10217c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10217c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10217c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10217c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10217c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10217c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x10217d2` | **BRANCH** | `` | `(ram, 0x10217de, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x10217d4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x10217de` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x10217de` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x10217de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x10217de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x10217de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x10217de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x10217de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x10217ea` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x10217f7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1021801` | **CALL** | `` | `(ram, 0x10214a0, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 91 | `0x1021801` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1021801` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1021801` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1021801` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1021801` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1021801` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1021801` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1021801` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x1021806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x102180a` | **CBRANCH** | `` | `(ram, 0x1021821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1021817` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1168fb0, 8), (stack, 0x4, 4), (stack, 0x8, 1)` | Direct function call |
| 102 | `0x1021817` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1021817` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1021817` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1021817` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1021817` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1021817` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1021817` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1021817` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x102181f` | **BRANCH** | `` | `(ram, 0x102182c, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x1021824` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1168d50, 8)` | Direct function call |
| 112 | `0x1021824` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1021824` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1021824` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1021824` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1021824` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1021824` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1021824` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1021824` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x102182c` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x102182c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x102182c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x1021830` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x1021832` | **CBRANCH** | `` | `(ram, 0x102188d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1021844` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 132 | `0x1021844` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1021844` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1021844` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1021844` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1021844` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1021844` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1021844` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1021844` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1021844` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x1021861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x1021868` | **CBRANCH** | `` | `(ram, 0x102187f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x1021872` | **CALL** | `` | `(ram, 0x1021550, 8), (const, 0x1, 4)` | Direct function call |
| 144 | `0x1021872` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1021872` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1021872` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1021872` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1021872` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1021872` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1021872` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1021872` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1021872` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x102187d` | **BRANCH** | `` | `(ram, 0x1021889, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x1021889` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x1021889` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1021889` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x102188b` | **BRANCH** | `` | `(ram, 0x10218e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x102189d` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 159 | `0x102189d` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x102189d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x102189d` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x102189d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x102189d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x102189d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x102189d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x102189d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x102189d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x10218ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x10218c1` | **CBRANCH** | `` | `(ram, 0x10218d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x10218cb` | **CALL** | `` | `(ram, 0x1021550, 8), (const, 0x1, 4)` | Direct function call |
| 171 | `0x10218cb` | **INDIRECT** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x10218cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x10218cb` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x10218cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x10218cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x10218cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x10218cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x10218cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x10218cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x10218d6` | **BRANCH** | `` | `(ram, 0x10218e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x10218e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 182 | `0x10218e2` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x10218e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x10218e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x10218e4` | **MULTIEQUAL** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4), (ram, 0x1436828, 4), (ram, 0x1436828...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x10218e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x10218e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x10218f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x10218f1` | **COPY** | `(ram, 0x1436828, 4)` | `(ram, 0x1436828, 4)` | Direct copy/assignment of a value |
| 190 | `0x10218f1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |