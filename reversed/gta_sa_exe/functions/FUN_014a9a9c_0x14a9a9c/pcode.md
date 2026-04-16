# P-code Listing: `FUN_014a9a9c`

> **Function:** `FUN_014a9a9c` | **Entry:** `0x14a9a9c` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x14b01ed` | — | [method.md](../operator_new_0x14b01ed/method.md) | No |
| `FUN_014a9b1c` | `0x14a9b1c` | — | [method.md](../FUN_014a9b1c_0x14a9b1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9a9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14a9aa1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x415adb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14a9aac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14a9aac` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14a9aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 5 | `0x14a9aba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x14a9abd` | **CBRANCH** | `` | `(ram, 0x14a9b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14a9ac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b01ed, 8), (const, 0x10, 4)` | Direct function call |
| 8 | `0x14a9ac1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003a, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a9ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a9ac1` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14a9acc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14a9ad3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14a9ad7` | **CBRANCH** | `` | `(ram, 0x14a9ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14a9adc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9b1c, 8)` | Direct function call |
| 17 | `0x14a9adc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a9adc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a9adc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a9adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14a9ae4` | **BRANCH** | `` | `(ram, 0x14a9aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14a9ae6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14a9aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14a9aed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14a9b00` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 26 | `0x14a9b02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14a9b05` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14a9b0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x14a9b0f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |