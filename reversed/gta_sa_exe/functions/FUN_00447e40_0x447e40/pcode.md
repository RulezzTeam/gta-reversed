_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00447e40`

> **Function:** `FUN_00447e40` | **Entry:** `0x447e40` | **Total ops:** 939

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0156c970` | `0x408c70` | — | [method.md](../thunk_FUN_0156c970_0x408c70/method.md) | No |
| `thunk_FUN_0156a100` | `0x407820` | — | [method.md](../thunk_FUN_0156a100_0x407820/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_006e3400` | `0x6e3400` | — | [method.md](../FUN_006e3400_0x6e3400/method.md) | No |
| `FUN_006d0c00` | `0x6d0c00` | — | [method.md](../FUN_006d0c00_0x6d0c00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float | float | — |
| void * | void | — |
| short * | short | — |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447e40` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x447e42` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837993, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x447e4d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x447e4d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x447e5c` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4), (const, 0x12, 4)` | Integer addition |
| 5 | `0x447e5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x447e5c` | **CAST** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x447e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x447e63` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x8, 4)` | Direct function call |
| 9 | `0x447e63` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x447e63` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x447e63` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x447e63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x447e63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x447e63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x447e63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x447e63` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x447e6b` | **PTRADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x447e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x447e6e` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x447e75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x447e75` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x447e75` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x447e75` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x447e75` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x447e75` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x447e75` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x447e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x447e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x447e75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x447e78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x447e7c` | **CBRANCH** | `` | `(ram, 0x447e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x447e7e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x447e83` | **CALL** | `` | `(ram, 0x408c70, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 34 | `0x447e83` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x447e83` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x447e83` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x447e83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x447e83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x447e83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x447e83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x447e8b` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x447e8b` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x447e8b` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x447e8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x447e8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x447e8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x447e8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x447e8b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x447e8e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x447e8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x447e8f` | **CBRANCH** | `` | `(ram, 0x447e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x447e91` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (const, 0x12, 4)` | Integer addition |
| 53 | `0x447e91` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x447e91` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x447e91` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x447e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x447e98` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 58 | `0x447e98` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000284, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x447e98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 60 | `0x447e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 61 | `0x447e98` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x447ea0` | **CBRANCH** | `` | `(ram, 0x4482e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x447ea6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x447ea8` | **PTRADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x447ea8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x447eab` | **BRANCH** | `` | `(ram, 0x447eb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x447eb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 68 | `0x447eb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x447eb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x447eb0` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x447eb0` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x447eb0` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x447eb0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x447eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x447eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x447eb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x447eb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x447eb7` | **CBRANCH** | `` | `(ram, 0x447ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x447eb9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x447ebd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407820, 8), (register, 0x0, 4)` | Direct function call |
| 81 | `0x447ebd` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x447ebd` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x447ebd` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x447ebd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x447ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x447ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x447ebd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x447ec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x447ec7` | **CBRANCH** | `` | `(ram, 0x4482e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x447ecd` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x447ecd` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x447ecd` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x447ecd` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x447ecd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x447ecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x447ecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x447ecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x447ece` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x447ed4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 100 | `0x447ed4` | **CBRANCH** | `` | `(ram, 0x447eb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x447ed6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000300, 4)` | Load value from memory address |
| 102 | `0x447ed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x447ed6` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x447ed9` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (const, 0x37, 4)` | Integer addition |
| 105 | `0x447ed9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x447ed9` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x447ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x447ee7` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (const, 0x12, 4)` | Integer addition |
| 109 | `0x447ee7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x447ee7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 111 | `0x447ee7` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 112 | `0x447ee7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x447eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 114 | `0x447eeb` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x447eeb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000288, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x447ef2` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 117 | `0x447ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x447ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x447eff` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 120 | `0x447f0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x99c, 4)` | Direct function call |
| 121 | `0x447f0b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x447f0b` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x447f0b` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x447f0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x447f0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x447f0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x447f0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x447f17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x447f19` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x447f1d` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x447f23` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x10000360, 4), (const, 0x12, 4)` | Integer addition |
| 132 | `0x447f23` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x447f23` | **CAST** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 134 | `0x447f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x447f2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8d60, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 136 | `0x447f2c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x447f2c` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x447f2c` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x447f2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x447f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x447f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x447f2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x447f31` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x447f3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9bc, 4)` | Direct function call |
| 145 | `0x447f3b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x447f3b` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x447f3b` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x447f3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x447f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x447f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x447f3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x447f47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x447f49` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x447f51` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x447f57` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000358, 4), (const, 0x12, 4)` | Integer addition |
| 156 | `0x447f57` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x447f57` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 158 | `0x447f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x447f60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6ce370, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 160 | `0x447f60` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x447f60` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x447f60` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x447f60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x447f60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x447f60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x447f60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x447f65` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x447f6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 169 | `0x447f6f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x447f6f` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x447f6f` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x447f6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x447f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x447f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x447f6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x447f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x447f7d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x447f85` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x447f8b` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000350, 4), (const, 0x12, 4)` | Integer addition |
| 180 | `0x447f8b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x447f8b` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 182 | `0x447f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x447f94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 184 | `0x447f94` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x447f94` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x447f94` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x447f94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x447f94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x447f94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x447f94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x447f99` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x447fa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa04, 4)` | Direct function call |
| 193 | `0x447fa3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x447fa3` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x447fa3` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x447fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x447fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x447fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x447fa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x447faf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x447fb1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x447fb9` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x447fbf` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000348, 4), (const, 0x12, 4)` | Integer addition |
| 204 | `0x447fbf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x447fbf` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 206 | `0x447fbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x447fc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8e20, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 208 | `0x447fc8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x447fc8` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x447fc8` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x447fc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x447fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x447fc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x447fc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x447fcd` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x447fd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x814, 4)` | Direct function call |
| 217 | `0x447fd7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x447fd7` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x447fd7` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x447fd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x447fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x447fd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x447fd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x447fe3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x447fe5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x447fed` | **CBRANCH** | `` | `(ram, 0x448040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x447fef` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x1000032c, 4), (const, 0x12, 4)` | Integer addition |
| 228 | `0x447fef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x447fef` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 230 | `0x447fef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x447ff8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf430, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 232 | `0x447ff8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x447ff8` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x447ff8` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x447ff8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x447ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x447ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x447ff8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x447ffd` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 240 | `0x447ffd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x447ffd` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 242 | `0x447ffd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 243 | `0x447ffd` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x447ffd` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x447ffd` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x447ffd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x447ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x448004` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x44800e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x838, 4)` | Direct function call |
| 250 | `0x44800e` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x44800e` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x44800e` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x44800e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x44800e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x44800e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x44800e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x44801a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x44801c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x448024` | **CBRANCH** | `` | `(ram, 0x448040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x448026` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x10000320, 4), (const, 0x12, 4)` | Integer addition |
| 261 | `0x448026` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x448026` | **CAST** | `(unique, 0x10000320, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 263 | `0x448026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x44802f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6bf820, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 265 | `0x44802f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x44802f` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x44802f` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x44802f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x44802f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x44802f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x44802f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x448034` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 273 | `0x448034` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x448034` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 275 | `0x448034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 276 | `0x448034` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x448034` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x448034` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x448034` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x448034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x44803b` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x448040` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x448040` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x448040` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x448040` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x448040` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x448040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x448040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x448042` | **INT_OR** | `(unique, 0xa100, 1)` | `(ram, 0x614, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 290 | `0x448049` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x448053` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9f4, 4)` | Direct function call |
| 292 | `0x448053` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x448053` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x448053` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x448053` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x448053` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x448053` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x448053` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x44805f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x448061` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x448069` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x44806b` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4), (const, 0x12, 4)` | Integer addition |
| 303 | `0x44806b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x44806b` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 305 | `0x44806b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x448074` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d03a0, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 307 | `0x448074` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x448074` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x448074` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x448074` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x448074` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x448074` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x448074` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x448079` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x448080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x7e8, 4)` | Direct function call |
| 316 | `0x448080` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x448080` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x448080` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x448080` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x448080` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x448080` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x448080` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x44808c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 324 | `0x44808e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x448096` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x448098` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4), (const, 0x12, 4)` | Integer addition |
| 327 | `0x448098` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x448098` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 329 | `0x448098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4480a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f2940, 8), (unique, 0x17100, 2), (const, 0x1, 4)` | Direct function call |
| 331 | `0x4480a1` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4480a1` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4480a1` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4480a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4480a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4480a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4480a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x4480a6` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x4480ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 340 | `0x4480ad` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4480ad` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(unique, 0x17000, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4480ad` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(unique, 0x17000, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4480ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4480ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4480ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4480ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x4480b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x4480bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4480c3` | **CBRANCH** | `` | `(ram, 0x4480d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x4480c5` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000338, 4), (const, 0x12, 4)` | Integer addition |
| 351 | `0x4480c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x4480c5` | **CAST** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 353 | `0x4480c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4480d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6b0a90, 8), (unique, 0x17100, 2), (const, 0x1, 4)...` | Direct function call |
| 355 | `0x4480d0` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4480d0` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4480d0` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4480d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4480d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4480d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4480d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x4480d5` | **BRANCH** | `` | `(ram, 0x4480d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x4480d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x4480d7` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4480d7` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1), (ram, 0x8a6458, 1...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4480d7` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1), (ram, 0x8a6459, 1...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4480d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4480d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4480d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x4480d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x4480d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4480d9` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4480d9` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1), (ram, 0x8a6458, 1...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4480d9` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1), (ram, 0x8a6459, 1...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4480d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4480d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4480d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4480d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x4480de` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x4480de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x4480de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4480e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4480e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x4480e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 385 | `0x4480e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 386 | `0x4480e8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x4480f0` | **CBRANCH** | `` | `(ram, 0x448103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x4480f2` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 389 | `0x4480f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 390 | `0x4480f2` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4480f2` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4480f2` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4480f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4480f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x4480f5` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 396 | `0x4480f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x4480f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4480f8` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 399 | `0x4480f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 400 | `0x4480f8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4480f8` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4480f8` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4480f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4480f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4480fb` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 406 | `0x4480fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x4480fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x4480fe` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 409 | `0x4480fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 410 | `0x4480fe` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4480fe` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4480fe` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4480fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4480fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x448101` | **BRANCH** | `` | `(ram, 0x44810c, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x448103` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 417 | `0x448103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 418 | `0x448103` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x448103` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x448103` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x448103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x448103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x448106` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x448106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 425 | `0x448106` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x448106` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x448106` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x448106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x448106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x448109` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 431 | `0x448109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 432 | `0x448109` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x448109` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x448109` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x448109` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x448109` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x44810c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000038c, 4)` | Load value from memory address |
| 438 | `0x44810c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 439 | `0x44810c` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x44810c` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x44810c` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x44810c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x44810c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x44810c` | **CAST** | `(unique, 0x1000038c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x448110` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x10000390, 4), (const, 0x3d, 4)` | Integer addition |
| 446 | `0x448110` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x448110` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 448 | `0x448110` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 449 | `0x448110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x448114` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x10000398, 4), (const, 0x3e, 4)` | Integer addition |
| 451 | `0x448114` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x448114` | **INT_SEXT** | `(unique, 0x100003a0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 453 | `0x448114` | **CAST** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 454 | `0x448114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| 455 | `0x448114` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x44811c` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 457 | `0x44811c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x44811c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x44811f` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 460 | `0x448127` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000210, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x44812d` | **INT2FLOAT** | `(unique, 0x1000023c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 462 | `0x448135` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x1000023c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x44813b` | **INT2FLOAT** | `(unique, 0x10000258, 4)` | `(unique, 0x100003a0, 4)` | P-code operation |
| | | | | | |
| 464 | `0x44813f` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000258, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x448147` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 466 | `0x448147` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 467 | `0x448147` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x448147` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x448147` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x448147` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x448147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x44814a` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 473 | `0x44814a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x44814a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x44814f` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 476 | `0x44814f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 477 | `0x44814f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x44814f` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x44814f` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x44814f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x44814f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x448152` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 483 | `0x448152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x448152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x448155` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 486 | `0x448155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 487 | `0x448155` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x448155` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x448155` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x448155` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x448155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x448158` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 493 | `0x448158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x448158` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x44815b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 496 | `0x44815b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x44815b` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x44815b` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x44815b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x44815d` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 501 | `0x44815d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x44815d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x448160` | **FLOAT_NEG** | `(unique, 0x10000208, 4)` | `(unique, 0x100001e0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 504 | `0x448162` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 505 | `0x448162` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 506 | `0x448162` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x448162` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x448162` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x448162` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x448162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x448165` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 512 | `0x448165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x448165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x448168` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 515 | `0x448168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 516 | `0x448168` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x448168` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x448168` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x448168` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x448168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x44816b` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 522 | `0x44816b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x44816b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x44816e` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 525 | `0x44816e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x44816e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x448171` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 528 | `0x448174` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 529 | `0x448177` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 530 | `0x448177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 531 | `0x448177` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x448177` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x448177` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x448177` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x448177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x44817a` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 537 | `0x44817a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 538 | `0x44817a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x44817a` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x44817a` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x44817a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x44817a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x44817d` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x44817d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x44817d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x448180` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 547 | `0x448180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 548 | `0x448180` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x448180` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x448180` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x448180` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x448180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x448183` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 554 | `0x448183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x448183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x448186` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 557 | `0x448186` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 558 | `0x448186` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x448186` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x448186` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x448186` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x448186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x44818d` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 564 | `0x44818d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x44818d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x448193` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x0, 4), (const, 0x460, 4)` | Integer addition |
| 567 | `0x448193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x448193` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x448193` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x448193` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x448193` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x448193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x448199` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (const, 0x36, 4)` | Integer addition |
| 574 | `0x448199` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x448199` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 576 | `0x448199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x44819c` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x0, 4), (const, 0x1d2, 4)` | Integer addition |
| 578 | `0x44819c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 579 | `0x44819c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x44819c` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x44819c` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x44819c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x44819c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x4481a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x4481a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x4481a5` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 587 | `0x4481a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x4481a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x4481ab` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Integer addition |
| 590 | `0x4481ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 591 | `0x4481ab` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4481ab` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4481ab` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4481ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4481ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x4481b1` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 597 | `0x4481b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 598 | `0x4481b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4481b7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 600 | `0x4481ba` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 601 | `0x4481bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x4481bf` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 603 | `0x4481bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 604 | `0x4481bf` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4481bf` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4481bf` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4481bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4481bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x4481c5` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 610 | `0x4481c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 611 | `0x4481c5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4481c5` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4481c5` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4481c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4481c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x4481cb` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x0, 4), (const, 0x4f8, 4)` | Integer addition |
| 617 | `0x4481cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 618 | `0x4481cb` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4481cb` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4481cb` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4481cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4481cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x4481d5` | **CBRANCH** | `` | `(ram, 0x4481ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x4481d7` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 625 | `0x4481d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x4481d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x4481dd` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x10000420, 4), (const, 0x39, 4)` | Integer addition |
| 628 | `0x4481dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x4481dd` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 630 | `0x4481dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x4481e0` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 632 | `0x4481e2` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 633 | `0x4481e7` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 634 | `0x4481e9` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 635 | `0x4481e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 636 | `0x4481e9` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4481e9` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4481e9` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4481e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4481e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x4481ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000042c, 4)` | Load value from memory address |
| 642 | `0x4481ef` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 643 | `0x4481ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 644 | `0x4481ef` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4481ef` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4481ef` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x4481ef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x4481ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 649 | `0x4481ef` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x4481f3` | **CBRANCH** | `` | `(ram, 0x4481fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x4481f5` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 652 | `0x4481f5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x4481f5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 654 | `0x4481f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 655 | `0x4481f5` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4481f5` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4481f5` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4481f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4481f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x4481fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000434, 4)` | Load value from memory address |
| 661 | `0x4481fc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 662 | `0x4481fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 663 | `0x4481fc` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4481fc` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4481fc` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x4481fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x4481fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 668 | `0x4481fc` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x448205` | **CBRANCH** | `` | `(ram, 0x44820a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x448207` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 671 | `0x448207` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x448207` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 673 | `0x448207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 674 | `0x448207` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x448207` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x448207` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x448207` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x448207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x44820a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4)` | Load value from memory address |
| 680 | `0x44820a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 681 | `0x44820a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 682 | `0x44820a` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x44820a` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x44820a` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x44820a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x44820a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 687 | `0x44820a` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x44820e` | **CBRANCH** | `` | `(ram, 0x448217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x448210` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 690 | `0x448210` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x448210` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Bitwise OR |
| 692 | `0x448210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 693 | `0x448210` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x448210` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x448210` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x448210` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x448210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x448217` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000444, 4)` | Load value from memory address |
| 699 | `0x448217` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 700 | `0x448217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 701 | `0x448217` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x448217` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x448217` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x448217` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x448217` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x448217` | **CAST** | `(unique, 0x10000444, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x44821b` | **CBRANCH** | `` | `(ram, 0x448224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x44821d` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 709 | `0x44821d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x44821d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 711 | `0x44821d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 712 | `0x44821d` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x44821d` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x44821d` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x44821d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x44821d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x448224` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000044c, 4)` | Load value from memory address |
| 718 | `0x448224` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 719 | `0x448224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 720 | `0x448224` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x448224` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x448224` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x448224` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x448224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 725 | `0x448224` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x448228` | **CBRANCH** | `` | `(ram, 0x448231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x44822a` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 728 | `0x44822a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x44822a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 730 | `0x44822a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 731 | `0x44822a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x44822a` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x44822a` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x44822a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x44822a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x448231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000454, 4)` | Load value from memory address |
| 737 | `0x448231` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 738 | `0x448231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 739 | `0x448231` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x448231` | **MULTIEQUAL** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (ram, 0x8a6458, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x448231` | **MULTIEQUAL** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (ram, 0x8a6459, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x448231` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x448231` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 744 | `0x448231` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x448235` | **CBRANCH** | `` | `(ram, 0x448245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x448237` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x0, 4), (const, 0x42e, 4)` | Integer addition |
| 747 | `0x448237` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 748 | `0x448237` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 749 | `0x448237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 750 | `0x448237` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x448237` | **INDIRECT** | `(ram, 0x8a6458, 1)` | `(ram, 0x8a6458, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x448237` | **INDIRECT** | `(ram, 0x8a6459, 1)` | `(ram, 0x8a6459, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x448237` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x448237` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x44823e` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x0, 4), (const, 0x1be, 4)` | Integer addition |
| 756 | `0x44823e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |

---

[Next part →](pcode_2.md)