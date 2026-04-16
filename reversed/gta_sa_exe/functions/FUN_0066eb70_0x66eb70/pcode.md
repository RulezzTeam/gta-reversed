# P-code Listing: `FUN_0066eb70`

> **Function:** `FUN_0066eb70` | **Entry:** `0x66eb70` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01564fd0` | `0x41b7d0` | — | [method.md](../thunk_FUN_01564fd0_0x41b7d0/method.md) | No |
| `thunk_FUN_0156e0c0` | `0x41b870` | — | [method.md](../thunk_FUN_0156e0c0_0x41b870/method.md) | No |
| `FUN_0061a3d0` | `0x61a3d0` | — | [method.md](../FUN_0061a3d0_0x61a3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66eb72` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845568, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x66eb7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x66eb7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x66eb8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 4 | `0x66eb8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000049, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x66eb8d` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x8700a8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x66eb8d` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x66eb93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x66eb93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x66eb96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x66eb98` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x66eba0` | **CBRANCH** | `` | `(ram, 0x66ebab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x66eba3` | **CALL** | `` | `(ram, 0x41b7d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x66eba3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x66eba3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x66eba3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x66eba3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x66ebab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x66ebab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x66ebab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x66ebab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x66ebab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x66ebab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x66ebae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x66ebb0` | **CBRANCH** | `` | `(ram, 0x66ebbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x66ebb3` | **CALL** | `` | `(ram, 0x41b870, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x66ebb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x66ebb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x66ebb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x66ebb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x66ebbb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x66ebbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x66ebbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x66ebbd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x66ebc5` | **CALL** | `` | `(ram, 0x61a3d0, 8)` | Direct function call |
| 35 | `0x66ebc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x66ebc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x66ebc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x66ebc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x66ebcf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x66ebd9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x66ebd9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |