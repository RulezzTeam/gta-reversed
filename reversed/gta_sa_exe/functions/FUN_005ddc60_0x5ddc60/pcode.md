# P-code Listing: `FUN_005ddc60`

> **Function:** `FUN_005ddc60` | **Entry:** `0x5ddc60` | **Total ops:** 222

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
| `thunk_FUN_0156c9e0` | `0x407c00` | — | [method.md](../thunk_FUN_0156c9e0_0x407c00/method.md) | No |
| `FUN_005e4880` | `0x5e4880` | — | [method.md](../FUN_005e4880_0x5e4880/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_004e68d0` | `0x4e68d0` | — | [method.md](../FUN_004e68d0_0x4e68d0/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddc60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5ddc62` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d788, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5ddc6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ddc6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5ddc81` | **CALL** | `` | `(ram, 0x5e8030, 8), (const, 0x6, 4)` | Direct function call |
| 5 | `0x5ddc81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000165, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5ddc81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5ddc81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5ddc81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5ddc81` | **COPY** | `(unique, 0x10000165, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5ddc8f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5ddc93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000011...` | Store value to memory address |
| 12 | `0x5ddc93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5ddc93` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0x86c120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5ddc99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 15 | `0x5ddc99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5ddc99` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5ddca1` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 18 | `0x5ddca8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c00, 8)` | Direct function call |
| 19 | `0x5ddca8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5ddca8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5ddca8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5ddca8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5ddcad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5ddcad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5ddcad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5ddcad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5ddcad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5ddcae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5ddcae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5ddcae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5ddcae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5ddcae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5ddcb0` | **CALL** | `` | `(ram, 0x5e4880, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 34 | `0x5ddcb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5ddcb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5ddcb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5ddcb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5ddcc0` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x3, 4), (const, 0x3e8, 4), (...` | Direct function call |
| 39 | `0x5ddcc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5ddcc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5ddcc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5ddcc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x5ddcce` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x16, 4), (const, 0x3e8, 4)` | Direct function call |
| 44 | `0x5ddcce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5ddcce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5ddcce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5ddcce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5ddcd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000199, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5ddcd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5ddcd3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5ddcd3` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5ddcd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x5ddcd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5ddcd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5ddcdf` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x719, 4)` | Integer addition |
| 56 | `0x5ddcdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1e, 1)` | Store value to memory address |
| 57 | `0x5ddcdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5ddcdf` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x5ddcdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5ddce6` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (const, 0x71a, 4)` | Integer addition |
| 61 | `0x5ddce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 62 | `0x5ddce6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5ddce6` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x5ddce6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5ddced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x5ddced` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5ddced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5ddced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5ddced` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5ddced` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5ddcf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x5ddcf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5ddcfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5ddcfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5ddcfb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5ddcfb` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5ddd01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x5ddd01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5ddd01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5ddd07` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0x79d, 4)` | Integer addition |
| 81 | `0x5ddd07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x5ddd07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5ddd07` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 84 | `0x5ddd07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5ddd0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x5ddd0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5ddd0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5ddd13` | **CBRANCH** | `` | `(ram, 0x5ddd1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5ddd16` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 90 | `0x5ddd16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5ddd16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5ddd16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5ddd16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5ddd1b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5ddd1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5ddd1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5ddd1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5ddd22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x5ddd22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5ddd24` | **CALL** | `` | `(ram, 0x4e68d0, 8)` | Direct function call |
| 101 | `0x5ddd24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5ddd24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5ddd24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5ddd24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5ddd29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x5ddd29` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5ddd33` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 108 | `0x5ddd33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4270000...` | Store value to memory address |
| 109 | `0x5ddd33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5ddd3d` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 111 | `0x5ddd3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 112 | `0x5ddd3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5ddd47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x5ddd47` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x5ddd4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x5ddd4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5ddd55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x5ddd55` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5ddd5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x5ddd5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ed, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5ddd61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x5ddd61` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ee, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5ddd67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x5ddd67` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5ddd6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c1, 4), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x5ddd6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5ddd6d` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5ddd78` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5ddd82` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x5ddd82` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5ddd85` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5ddd8a` | **BRANCH** | `` | `(ram, 0x5ddcae, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x5ddd96` | **CALL** | `` | `(ram, 0x5e4880, 8), (const, 0x11d, 4)` | Direct function call |
| 134 | `0x5ddd96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5ddd96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5ddd96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5ddd96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x5ddda4` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x1c, 4), (const, 0x3e8, 4)` | Direct function call |
| 139 | `0x5ddda4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5ddda4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5ddda4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5ddda4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5dddad` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x1c, 4)` | Direct function call |
| 144 | `0x5dddad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5dddad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5dddad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5dddad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x5dddb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4248000...` | Store value to memory address |
| 149 | `0x5dddb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5dddb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x5dddbc` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x719, 4)` | Integer addition |
| 152 | `0x5dddbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x46, 1)` | Store value to memory address |
| 153 | `0x5dddbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5dddbc` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 155 | `0x5dddbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5dddc3` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x71a, 4)` | Integer addition |
| 157 | `0x5dddc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x44, 1)` | Store value to memory address |
| 158 | `0x5dddc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dddc3` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 160 | `0x5dddc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5dddca` | **BRANCH** | `` | `(ram, 0x5ddced, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x5dddd6` | **CALL** | `` | `(ram, 0x5e4880, 8), (const, 0x11e, 4)` | Direct function call |
| 163 | `0x5dddd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5dddd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5dddd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5dddd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x5ddde4` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x1d, 4), (const, 0x3e8, 4)` | Direct function call |
| 168 | `0x5ddde4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5ddde4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5ddde4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5ddde4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5ddded` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x1d, 4)` | Direct function call |
| 173 | `0x5ddded` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5ddded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5ddded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5ddded` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5dddf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 178 | `0x5dddf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5dddf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5dddfc` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x719, 4)` | Integer addition |
| 181 | `0x5dddfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 182 | `0x5dddfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5dddfc` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 184 | `0x5dddfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5dde03` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (const, 0x71a, 4)` | Integer addition |
| 186 | `0x5dde03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4c, 1)` | Store value to memory address |
| 187 | `0x5dde03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5dde03` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 189 | `0x5dde03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5dde0a` | **BRANCH** | `` | `(ram, 0x5ddced, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x5dde16` | **CALL** | `` | `(ram, 0x5e4880, 8), (const, 0x11f, 4)` | Direct function call |
| 192 | `0x5dde16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5dde16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5dde16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dde16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x5dde24` | **CALL** | `` | `(ram, 0x5e89b0, 8), (const, 0x1f, 4), (const, 0x3e8, 4)` | Direct function call |
| 197 | `0x5dde24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5dde24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5dde24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5dde24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x5dde2d` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x1f, 4)` | Direct function call |
| 202 | `0x5dde2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5dde2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dde2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5dde2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x5dde32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42c8000...` | Store value to memory address |
| 207 | `0x5dde32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dde32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x5dde3c` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (const, 0x719, 4)` | Integer addition |
| 210 | `0x5dde3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x50, 1)` | Store value to memory address |
| 211 | `0x5dde3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5dde3c` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 213 | `0x5dde3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5dde43` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (const, 0x71a, 4)` | Integer addition |
| 215 | `0x5dde43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x54, 1)` | Store value to memory address |
| 216 | `0x5dde43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5dde43` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 218 | `0x5dde43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5dde4a` | **BRANCH** | `` | `(ram, 0x5ddced, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x5dde4f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5dde54` | **BRANCH** | `` | `(ram, 0x5ddcae, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |