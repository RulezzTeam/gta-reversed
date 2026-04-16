# P-code Listing: `FUN_005a4220`

> **Function:** `FUN_005a4220` | **Entry:** `0x5a4220` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316d0` | `0x7316d0` | — | [method.md](../FUN_007316d0_0x7316d0/method.md) | No |
| `FUN_0053cf70` | `0x53cf70` | — | [method.md](../FUN_0053cf70_0x53cf70/method.md) | No |
| `FUN_005324d0` | `0x5324d0` | — | [method.md](../FUN_005324d0_0x5324d0/method.md) | No |
| `thunk_FUN_015663b0` | `0x40a080` | — | [method.md](../thunk_FUN_015663b0_0x40a080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a422a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7316d0, 8), (ram, 0xbc12d0, 4)` | Direct function call |
| 1 | `0x5a422a` | **INDIRECT** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5a422a` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5a422a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5a422a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5a4238` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5a423a` | **CBRANCH** | `` | `(ram, 0x5a4244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5a423c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5a4243` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x5a4243` | **COPY** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5a4243` | **COPY** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5a424a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xbc12d0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5a4254` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 13 | `0x5a4254` | **CBRANCH** | `` | `(ram, 0x5a4260, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5a4256` | **COPY** | `(ram, 0xbc12d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5a4260` | **MULTIEQUAL** | `(ram, 0xbc12d0, 4)` | `(register, 0x4, 4), (ram, 0xbc12d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5a4266` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf70, 8), (stack, 0x4, 4), (unique, 0x1000005e, 4)` | Direct function call |
| 17 | `0x5a4266` | **INDIRECT** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a4266` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a4266` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a4266` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a4266` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x867158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5a426e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5a4273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5a427e` | **CALL** | `` | `(ram, 0x5324d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 25 | `0x5a427e` | **INDIRECT** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a427e` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a427e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a427e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5a4295` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5a429c` | **CALL** | `` | `(ram, 0x40a080, 8), (unique, 0x6800, 4), (stack, 0xffffff...` | Direct function call |
| 31 | `0x5a429c` | **INDIRECT** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a429c` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5a42a4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5a42aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x5a42aa` | **COPY** | `(ram, 0xbc12d0, 4)` | `(ram, 0xbc12d0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5a42aa` | **COPY** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |