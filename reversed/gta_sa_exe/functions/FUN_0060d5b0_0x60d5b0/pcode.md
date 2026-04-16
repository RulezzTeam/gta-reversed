# P-code Listing: `FUN_0060d5b0`

> **Function:** `FUN_0060d5b0` | **Entry:** `0x60d5b0` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e8030` | `0x5e8030` | — | [method.md](../FUN_005e8030_0x5e8030/method.md) | No |
| `FUN_00571880` | `0x571880` | — | [method.md](../FUN_00571880_0x571880/method.md) | No |
| `FUN_005e4880` | `0x5e4880` | — | [method.md](../FUN_005e4880_0x5e4880/method.md) | No |
| `FUN_0060cd20` | `0x60cd20` | — | [method.md](../FUN_0060cd20_0x60cd20/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_005fb800` | `0x5fb800` | — | [method.md](../FUN_005fb800_0x5fb800/method.md) | No |
| `FUN_005fbb70` | `0x5fbb70` | — | [method.md](../FUN_005fbb70_0x5fbb70/method.md) | No |
| `FUN_005fb9c0` | `0x5fb9c0` | — | [method.md](../FUN_005fb9c0_0x5fb9c0/method.md) | No |
| `FUN_005fc7e0` | `0x5fc7e0` | — | [method.md](../FUN_005fc7e0_0x5fc7e0/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_004e68d0` | `0x4e68d0` | — | [method.md](../FUN_004e68d0_0x4e68d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d5b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60d5b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ed58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60d5bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60d5bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x60d5d1` | **CALL** | `` | `(ram, 0x5e8030, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x60d5d1` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x60d5d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000123, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x60d5d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x60d5d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x60d5d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x60d5d1` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x60d5e0` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xb7cd9c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x60d5e0` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 13 | `0x60d5e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x60d5e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x60d5ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000c...` | Store value to memory address |
| 16 | `0x60d5ee` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60d5ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x60d5ee` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x86d168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x60d5f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 20 | `0x60d5f4` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60d5f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60d5f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x60d5fa` | **CALL** | `` | `(ram, 0x571880, 8)` | Direct function call |
| 24 | `0x60d5fa` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60d5fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60d5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60d5fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60d5fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x60d603` | **CALL** | `` | `(ram, 0x5e4880, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x60d603` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60d603` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60d603` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60d603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60d603` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x60d60f` | **CALL** | `` | `(ram, 0x60cd20, 8), (stack, 0x8, 4)` | Direct function call |
| 36 | `0x60d60f` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60d60f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60d60f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60d60f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60d60f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x60d614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x60d614` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x60d61a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x60d61c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x60d622` | **CBRANCH** | `` | `(ram, 0x60d62a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x60d625` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 47 | `0x60d625` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x60d625` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60d625` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60d625` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60d625` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x60d62a` | **MULTIEQUAL** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (ram, 0xc0bc10, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x60d62a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x60d62a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x60d62a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x60d62a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x60d62e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x60d62e` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x60d62e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x60d634` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0x1, 4)` | Direct function call |
| 61 | `0x60d634` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60d634` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60d634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60d634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60d634` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x60d63e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100000cf, 4)` | Direct function call |
| 67 | `0x60d63e` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60d63e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60d63e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x60d63e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x60d63e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x60d63e` | **COPY** | `(unique, 0x100000cf, 4)` | `(const, 0x86d1ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x60d646` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x60d646` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x60d64d` | **CBRANCH** | `` | `(ram, 0x60d6ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x60d653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x60d653` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x60d659` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb800, 8)` | Direct function call |
| 79 | `0x60d659` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(register, 0x0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x60d659` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x60d659` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x60d659` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60d659` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x60d65e` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 85 | `0x60d65e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 86 | `0x60d65e` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x60d65e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x60d65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x60d678` | **CALL** | `` | `(ram, 0x5fbb70, 8), (const, 0x5, 4)` | Direct function call |
| 90 | `0x60d678` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60d678` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60d678` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60d678` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x60d678` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x60d67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x60d67d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x60d683` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 98 | `0x60d683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x60d683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x60d686` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x60d68c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d7, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x60d68c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x60d68c` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60d68c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60d68c` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc09bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x60d6a9` | **CALL** | `` | `(ram, 0x5fb9c0, 8), (register, 0x4, 4)` | Direct function call |
| 107 | `0x60d6a9` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60d6a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60d6a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60d6a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60d6a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x60d6c3` | **CALL** | `` | `(ram, 0x5fc7e0, 8)` | Direct function call |
| 113 | `0x60d6c3` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60d6c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x60d6c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x60d6c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x60d6c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x60d6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x60d6c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x60d6ce` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 121 | `0x60d6ce` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x60d6ce` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 123 | `0x60d6ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 124 | `0x60d6ce` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x60d6ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x60d6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x60d6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x60d6d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x60d6db` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 130 | `0x60d6db` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x60d6db` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 132 | `0x60d6db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 133 | `0x60d6db` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60d6db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x60d6db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x60d6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x60d6e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x60d6e8` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 139 | `0x60d6e8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x60d6e8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| 141 | `0x60d6e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 142 | `0x60d6e8` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x60d6e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60d6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x60d6ef` | **MULTIEQUAL** | `(ram, 0xc0bc10, 4)` | `(register, 0x0, 4), (ram, 0xc0bc10, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x60d6ef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x60d6ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x60d6ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x60d6ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x60d6f1` | **CALL** | `(unique, 0x1000013b, 10)` | `(ram, 0x559af0, 8), (const, 0x9, 4)` | Direct function call |
| 151 | `0x60d6f1` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x60d6f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x60d6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x60d6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x60d6f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x60d6f1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x60d6f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 158 | `0x60d6f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 159 | `0x60d6f6` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x60d6f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x60d6f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x151, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x60d6ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 163 | `0x60d6ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 164 | `0x60d6ff` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x60d6ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x60d6ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x60d70e` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0x72d, 4)` | Integer addition |
| 168 | `0x60d70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 1)` | Store value to memory address |
| 169 | `0x60d70e` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x60d70e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x60d70e` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 172 | `0x60d70e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x60d714` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (const, 0x72e, 4)` | Integer addition |
| 174 | `0x60d714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 1)` | Store value to memory address |
| 175 | `0x60d714` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x60d714` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x60d714` | **CAST** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 178 | `0x60d714` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x60d71a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x60d71a` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60d71a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x60d71a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x60d724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x60d724` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x60d724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x60d724` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x60d72e` | **CALL** | `` | `(ram, 0x4e68d0, 8)` | Direct function call |
| 188 | `0x60d72e` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60d72e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60d72e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60d72e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x60d72e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x60d733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x60d733` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x60d73d` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 196 | `0x60d73d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41f0000...` | Store value to memory address |
| 197 | `0x60d73d` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60d73d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x60d747` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 200 | `0x60d747` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 201 | `0x60d747` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x60d747` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x60d751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x60d751` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x60d757` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x60d75a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Left bit shift |
| | | | | | |
| 207 | `0x60d75d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 208 | `0x60d761` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x200000, 4)` | Bitwise AND |
| | | | | | |
| 209 | `0x60d767` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 210 | `0x60d769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 211 | `0x60d769` | **INDIRECT** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x60d769` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x60d774` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x60d77e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 215 | `0x60d77e` | **COPY** | `(ram, 0xc0bc10, 4)` | `(ram, 0xc0bc10, 4)` | Direct copy/assignment of a value |
| 216 | `0x60d77e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |