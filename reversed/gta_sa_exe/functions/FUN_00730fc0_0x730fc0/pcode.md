# P-code Listing: `FUN_00730fc0`

> **Function:** `FUN_00730fc0` | **Entry:** `0x730fc0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007f3600` | `0x7f3600` | — | [method.md](../FUN_007f3600_0x7f3600/method.md) | No |
| `FUN_00730e60` | `0x730e60` | — | [method.md](../FUN_00730e60_0x730e60/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |
| `FUN_007f3730` | `0x7f3730` | — | [method.md](../FUN_007f3730_0x7f3730/method.md) | No |
| `FUN_007f36a0` | `0x7f36a0` | — | [method.md](../FUN_007f36a0_0x7f36a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short[2] | short[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x730fcd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x730fd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x730fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x730fd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x730fdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x730fdf` | **CBRANCH** | `` | `(ram, 0x730ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x730fe6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x730fec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 9 | `0x730fec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x730fec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x730ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x730ffa` | **CBRANCH** | `` | `(ram, 0x731003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x730ffc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x731002` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x731004` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3600, 8)` | Direct function call |
| 16 | `0x731004` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x73100b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x73100d` | **CBRANCH** | `` | `(ram, 0x731062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x73100f` | **INT_EQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x731015` | **CBRANCH** | `` | `(ram, 0x731044, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 21 | `0x731015` | **MULTIEQUAL** | `(unique, 0x100000a0, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x731020` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000a0, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 23 | `0x731026` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730e60, 8), (stack, 0x4, 4)` | Direct function call |
| 24 | `0x731026` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0xa200, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x73102e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x731030` | **CBRANCH** | `` | `(ram, 0x73104c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x731034` | **CALL** | `` | `(ram, 0x7f3980, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 28 | `0x731034` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x731044` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x73104b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x731054` | **CALL** | `` | `(ram, 0x7f3730, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 32 | `0x731054` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x731054` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x730e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x73105a` | **CALL** | `` | `(ram, 0x7f36a0, 8), (register, 0x0, 4)` | Direct function call |
| 35 | `0x73105a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x731063` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x731069` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |