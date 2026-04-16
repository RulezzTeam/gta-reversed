# P-code Listing: `FUN_00e3bed0`

> **Function:** `FUN_00e3bed0` | **Entry:** `0xe3bed0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `0xe3c510` | — | [method.md](../FUN_00e3c510_0xe3c510/method.md) | No |
| `FUN_00e3c560` | `0xe3c560` | — | [method.md](../FUN_00e3c560_0xe3c560/method.md) | No |
| `FUN_00e3c5f0` | `0xe3c5f0` | — | [method.md](../FUN_00e3c5f0_0xe3c5f0/method.md) | No |
| `FUN_00e3c830` | `0xe3c830` | — | [method.md](../FUN_00e3c830_0xe3c830/method.md) | No |
| `FUN_00e3c9a0` | `0xe3c9a0` | — | [method.md](../FUN_00e3c9a0_0xe3c9a0/method.md) | No |
| `FUN_00e3c930` | `0xe3c930` | — | [method.md](../FUN_00e3c930_0xe3c930/method.md) | No |
| `FUN_00e3c9d0` | `0xe3c9d0` | — | [method.md](../FUN_00e3c9d0_0xe3c9d0/method.md) | No |
| `FUN_00e3d3b0` | `0xe3d3b0` | — | [method.md](../FUN_00e3d3b0_0xe3d3b0/method.md) | No |
| `FUN_00e3cc80` | `0xe3cc80` | — | [method.md](../FUN_00e3cc80_0xe3cc80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3bed3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xe3bed5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b6b5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xe3bee0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0xe3bee0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xe3beef` | **CALL** | `` | `(ram, 0xe3c510, 8)` | Direct function call |
| 5 | `0xe3beef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000007a, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xe3beef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xe3beef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xe3beef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xe3beef` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xe3bef7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000007...` | Store value to memory address |
| 11 | `0xe3bef7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xe3bef7` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0x1539b88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xe3bf03` | **CALL** | `` | `(ram, 0xe3c560, 8)` | Direct function call |
| 14 | `0xe3bf03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xe3bf03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xe3bf03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xe3bf03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xe3bf0e` | **CALL** | `` | `(ram, 0xe3c5f0, 8)` | Direct function call |
| 19 | `0xe3bf0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xe3bf0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xe3bf0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xe3bf0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0xe3bf13` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xe3bf20` | **CALL** | `` | `(ram, 0xe3c830, 8)` | Direct function call |
| 25 | `0xe3bf20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xe3bf20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xe3bf20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xe3bf20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0xe3bf28` | **CALL** | `` | `(ram, 0xe3c9a0, 8)` | Direct function call |
| 30 | `0xe3bf28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xe3bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xe3bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xe3bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0xe3bf30` | **CALL** | `` | `(ram, 0xe3c930, 8)` | Direct function call |
| 35 | `0xe3bf30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xe3bf30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xe3bf30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xe3bf30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0xe3bf3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xe3c9d0, 8), (stack, 0x4, 4)` | Direct function call |
| 40 | `0xe3bf3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xe3bf3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xe3bf3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xe3bf3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0xe3bf44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0xe3bf46` | **CBRANCH** | `` | `(ram, 0xe3bf5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0xe3bf4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3d3b0, 8), (stack, 0x4, 4)` | Direct function call |
| 47 | `0xe3bf4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xe3bf4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xe3bf4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xe3bf4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0xe3bf58` | **CALL** | `` | `(ram, 0xe3cc80, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0xe3bf58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xe3bf58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xe3bf58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xe3bf58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xe3bf5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0xe3bf64` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0xe3bf6a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0xe3bf74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0xe3bf74` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |