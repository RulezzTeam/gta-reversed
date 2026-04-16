# P-code Listing: `FUN_005a1d70`

> **Function:** `FUN_005a1d70` | **Entry:** `0x5a1d70` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542260` | `0x542260` | — | [method.md](../FUN_00542260_0x542260/method.md) | No |
| `FUN_00532ae0` | `0x532ae0` | — | [method.md](../FUN_00532ae0_0x532ae0/method.md) | No |
| `FUN_00533700` | `0x533700` | — | [method.md](../FUN_00533700_0x533700/method.md) | No |
| `FUN_0059f840` | `0x59f840` | — | [method.md](../FUN_0059f840_0x59f840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a1d70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a1d72` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d2c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5a1d7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5a1d7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5a1d8d` | **CALL** | `` | `(ram, 0x542260, 8)` | Direct function call |
| 5 | `0x5a1d8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000004d, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a1d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a1d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a1d8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a1d8d` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5a1d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5a1d9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5a1d9e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 13 | `0x5a1d9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a1d9e` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x866f60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5a1da4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5a1da4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a1da4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5a1daa` | **CBRANCH** | `` | `(ram, 0x5a1dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a1db3` | **CALL** | `` | `(ram, 0x532ae0, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x5a1db3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a1db3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a1db3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a1db3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5a1db8` | **BRANCH** | `` | `(ram, 0x5a1dc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5a1dc1` | **CALL** | `` | `(ram, 0x533700, 8), (stack, 0x4, 4)` | Direct function call |
| 26 | `0x5a1dc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a1dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a1dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a1dc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5a1dc6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5a1dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5a1dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5a1dc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5a1dc8` | **CALL** | `` | `(ram, 0x59f840, 8)` | Direct function call |
| 35 | `0x5a1dc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a1dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a1dc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a1dc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5a1dd4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5a1dde` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x5a1dde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |