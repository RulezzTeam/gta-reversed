# P-code Listing: `FUN_00635900`

> **Function:** `FUN_00635900` | **Entry:** `0x635900` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006357f0` | `0x6357f0` | — | [method.md](../FUN_006357f0_0x6357f0/method.md) | No |
| `FUN_0061a3d0` | `0x61a3d0` | — | [method.md](../FUN_0061a3d0_0x61a3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635902` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x840a18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x63590d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x63590d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x63591d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 4 | `0x63591d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003b, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x63591d` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x86e568, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63591d` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x635923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x635923` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x635926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x635928` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x635930` | **CBRANCH** | `` | `(ram, 0x635942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x635933` | **CALL** | `` | `(ram, 0x6357f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x635933` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x635933` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x635933` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x635933` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x63593b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x63593b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x63593b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x635942` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x635942` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x635942` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x635944` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x63594c` | **CALL** | `` | `(ram, 0x61a3d0, 8)` | Direct function call |
| 25 | `0x63594c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x63594c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x63594c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x63594c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x635956` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x635960` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x635960` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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