# P-code Listing: `FUN_00825a79`

> **Function:** `FUN_00825a79` | **Entry:** `0x825a79` | **Total ops:** 574

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `FUN_0082589a` | `0x82589a` | — | [method.md](../FUN_0082589a_0x82589a/method.md) | No |
| `__local_unwind2` | `0x8218d6` | — | [method.md](../local_unwind2_0x8218d6/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00825183` | `0x825183` | — | [method.md](../FUN_00825183_0x825183/method.md) | No |
| `FUN_0082524d` | `0x82524d` | — | [method.md](../FUN_0082524d_0x82524d/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_00825bc2` | `0x825bc2` | — | [method.md](../FUN_00825bc2_0x825bc2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825a7b` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x888270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x825a80` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x825a85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x825a8a` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x825a8c` | **CBRANCH** | `` | `(ram, 0x825bcb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x825a95` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x5, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 5 | `0x825a95` | **CBRANCH** | `` | `(ram, 0x825bcb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x825a9d` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xc, 4)` | Direct function call |
| 7 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x825a9d` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x825a9d` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x825a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x825a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x825aa3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x825aa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x825aa9` | **CBRANCH** | `` | `(ram, 0x825aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x825aaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82589a, 8)` | Direct function call |
| 28 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x825aaf` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x825aaf` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x825aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x825aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x825ab8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x825abc` | **CALL** | `` | `(ram, 0x8218d6, 8), (unique, 0x6600, 4), (const, 0xffffff...` | Direct function call |
| 47 | `0x825abc` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x825abc` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x825abc` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x825abc` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x825abc` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x825abc` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x825abc` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x825abc` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x825abc` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x825abc` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x825abc` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x825abc` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x825abc` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x825abc` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x825abc` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x825abc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x825abc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x825ac5` | **BRANCH** | `` | `(ram, 0x825bcd, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x825acc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x54, 4)` | Direct function call |
| 66 | `0x825acc` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x825acc` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x825acc` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x825acc` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x825acc` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x825acc` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x825acc` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x825acc` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x825acc` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x825acc` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x825acc` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x825acc` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x825acc` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x825acc` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x825acc` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x825acc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x825acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x825ad7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x825ad9` | **CBRANCH** | `` | `(ram, 0x825ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x825adb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x825ade` | **BRANCH** | `` | `(ram, 0x825ba4, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x825ae8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82589a, 8)` | Direct function call |
| 88 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x825ae8` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x825ae8` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x825ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x825ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x825af0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x825af2` | **CBRANCH** | `` | `(ram, 0x825ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x825af8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x825af8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x825af8` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x825af8` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x825af8` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x825af8` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x825af8` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x825af8` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x825af8` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x825af8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x825af8` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x825af8` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x825af8` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x825af8` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x825af8` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x825af8` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x825aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9af40, 4)` | Store value to memory address |
| 124 | `0x825aff` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x825aff` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x825aff` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x825aff` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x825aff` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x825aff` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x825aff` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x825aff` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x825aff` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x825aff` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x825aff` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x825aff` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x825aff` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x825aff` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x825aff` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x825aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x825b07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9af44, 4)` | Store value to memory address |
| 141 | `0x825b07` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x825b07` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x825b07` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x825b07` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x825b07` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x825b07` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x825b07` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x825b07` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x825b07` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x825b07` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x825b07` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x825b07` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x825b07` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x825b07` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x825b07` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x825b07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x825b0a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x825b0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x825b0c` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x825b12` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 175 | `0x825b12` | **CBRANCH** | `` | `(ram, 0x825b22, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x825b14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 177 | `0x825b14` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xc9af28, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x825b14` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x825b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 180 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x825b1b` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x825b1b` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x825b1b` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 196 | `0x825b1b` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000114, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x825b1f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x825b20` | **BRANCH** | `` | `(ram, 0x825b0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x825b27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e37c0, 4)` | Store value to memory address |
| 200 | `0x825b27` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x825b27` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x825b27` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x825b27` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x825b27` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x825b27` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x825b27` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x825b27` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x825b27` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x825b27` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x825b27` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x825b27` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x825b27` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x825b27` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x825b27` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x825b27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x825b2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e37d0, 4)` | Store value to memory address |
| 217 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x825b2f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x825b2f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x825b2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x825b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c2cc, 4)` | Store value to memory address |
| 234 | `0x825b37` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x825b37` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x825b37` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x825b37` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x825b37` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x825b37` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x825b37` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x825b37` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x825b37` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x825b37` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x825b37` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x825b37` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x825b37` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x825b37` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x825b37` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x825b37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x825b3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c2d0, 4)` | Store value to memory address |
| 251 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x825b3f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x825b3f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x825b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x825b47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c2c8, 4)` | Store value to memory address |
| 268 | `0x825b47` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x825b47` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x825b47` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x825b47` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x825b47` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x825b47` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x825b47` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x825b47` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x825b47` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x825b47` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x825b47` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x825b47` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x825b47` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x825b47` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x825b47` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x825b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x825b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e37bc, 4)` | Store value to memory address |
| 285 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x825b4f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x825b4f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x825b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x825b57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9af00, 4)` | Store value to memory address |
| 302 | `0x825b57` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x825b57` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x825b57` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x825b57` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x825b57` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x825b57` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x825b57` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x825b57` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x825b57` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x825b57` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x825b57` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x825b57` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x825b57` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x825b57` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x825b57` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x825b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x825b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c2c4, 4)` | Store value to memory address |
| 319 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x825b5f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x825b5f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x825b5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x825b67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9c2c0, 4)` | Store value to memory address |
| 336 | `0x825b67` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x825b67` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x825b67` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x825b67` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x825b67` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x825b67` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x825b67` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x825b67` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x825b67` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x825b67` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x825b67` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x825b67` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x825b67` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x825b67` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x825b67` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x825b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x825b6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e3780, 4)` | Store value to memory address |
| 353 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x825b6f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x825b6f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x825b6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x825b77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e36c0, 4)` | Store value to memory address |
| 370 | `0x825b77` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x825b77` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x825b77` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x825b77` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x825b77` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x825b77` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x825b77` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x825b77` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x825b77` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x825b77` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x825b77` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x825b77` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x825b77` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x825b77` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x825b77` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x825b77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x825b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9aefc, 4)` | Store value to memory address |
| 387 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x825b7f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x825b7f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x825b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x825b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 404 | `0x825b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x825b87` | **CAST** | `(unique, 0x10000150, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x825b89` | **CBRANCH** | `` | `(ram, 0x825b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x825b8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000154, 4), (unique, 0x100000f8, 4)` | Integer inequality comparison (!=) |
| 408 | `0x825b8b` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x8e2ec0, 4)` | Pointer subtraction or struct field offset access |
| 409 | `0x825b8b` | **CAST** | `(unique, 0x10000154, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x825b90` | **CBRANCH** | `` | `(ram, 0x825b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x825b93` | **CALL** | `` | `(ram, 0x825183, 8), (ram, 0x8e2f14, 4)` | Direct function call |
| 412 | `0x825b93` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x825b93` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x825b93` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x825b93` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x825b93` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x825b93` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x825b93` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x825b93` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x825b93` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x825b93` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x825b93` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x825b93` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x825b93` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x825b93` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x825b93` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x825b93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x825b93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x825b99` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x825b99` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x825b99` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x825b99` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x825b99` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x825b99` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x825b99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x825b99` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x825b9f` | **CALL** | `` | `(ram, 0x82524d, 8)` | Direct function call |
| 446 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(unique, 0x1000014c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x825b9f` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x825b9f` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x825b9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x825b9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x825b9f` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| 464 | `0x825b9f` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x825ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 466 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x825ba4` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x825ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x825ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x825ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x825ba7` | **CBRANCH** | `` | `(ram, 0x825bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x825ba9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x825bab` | **CBRANCH** | `` | `(ram, 0x825bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x825bae` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 488 | `0x825bae` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 489 | `0x825bae` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x825bae` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 491 | `0x825bae` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x825bae` | **COPY** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |
| 493 | `0x825bae` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x825bae` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 495 | `0x825bae` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x825bae` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 497 | `0x825bae` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x825bae` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 499 | `0x825bae` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x825bae` | **COPY** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4)` | Direct copy/assignment of a value |
| 501 | `0x825bae` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x825bae` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 503 | `0x825bae` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x825bae` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 505 | `0x825bae` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x825bae` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 507 | `0x825bae` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x825bae` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 509 | `0x825bae` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x825bae` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4)` | Direct copy/assignment of a value |
| 511 | `0x825bae` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x825bae` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 513 | `0x825bae` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x825bae` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 515 | `0x825bae` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x825bae` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 517 | `0x825bae` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x825bae` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |
| 519 | `0x825bae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x825bae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x825bb4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x825bb8` | **CALL** | `` | `(ram, 0x825bc2, 8)` | Direct function call |
| 523 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x825bb8` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x825bb8` | **INDIRECT** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x825bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x825bb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x825bc0` | **BRANCH** | `` | `(ram, 0x825bcd, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x825bcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x825bcd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4), (ram, 0x8e36c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4), (ram, 0x8e37bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4), (ram, 0xc9aefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4), (ram, 0xc9af00, 4), (ram, 0xc9af00, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4), (ram, 0xc9c2c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4), (ram, 0xc9c2c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4), (ram, 0xc9c2c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4), (ram, 0xc9c2cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x825bcd` | **MULTIEQUAL** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4), (ram, 0xc9c2d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x825bd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 559 | `0x825bd2` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 560 | `0x825bd2` | **COPY** | `(ram, 0x8e36c0, 4)` | `(ram, 0x8e36c0, 4)` | Direct copy/assignment of a value |
| 561 | `0x825bd2` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 562 | `0x825bd2` | **COPY** | `(ram, 0x8e37bc, 4)` | `(ram, 0x8e37bc, 4)` | Direct copy/assignment of a value |
| 563 | `0x825bd2` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 564 | `0x825bd2` | **COPY** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4)` | Direct copy/assignment of a value |
| 565 | `0x825bd2` | **COPY** | `(ram, 0xc9aefc, 4)` | `(ram, 0xc9aefc, 4)` | Direct copy/assignment of a value |
| 566 | `0x825bd2` | **COPY** | `(ram, 0xc9af00, 4)` | `(ram, 0xc9af00, 4)` | Direct copy/assignment of a value |
| 567 | `0x825bd2` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 568 | `0x825bd2` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 569 | `0x825bd2` | **COPY** | `(ram, 0xc9c2c0, 4)` | `(ram, 0xc9c2c0, 4)` | Direct copy/assignment of a value |
| 570 | `0x825bd2` | **COPY** | `(ram, 0xc9c2c4, 4)` | `(ram, 0xc9c2c4, 4)` | Direct copy/assignment of a value |
| 571 | `0x825bd2` | **COPY** | `(ram, 0xc9c2c8, 4)` | `(ram, 0xc9c2c8, 4)` | Direct copy/assignment of a value |
| 572 | `0x825bd2` | **COPY** | `(ram, 0xc9c2cc, 4)` | `(ram, 0xc9c2cc, 4)` | Direct copy/assignment of a value |
| 573 | `0x825bd2` | **COPY** | `(ram, 0xc9c2d0, 4)` | `(ram, 0xc9c2d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |