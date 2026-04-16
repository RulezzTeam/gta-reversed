# P-code Listing: `FUN_005fef90`

> **Function:** `FUN_005fef90` | **Entry:** `0x5fef90` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004af350` | `0x4af350` | — | [method.md](../FUN_004af350_0x4af350/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fef90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fef92` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e5ab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fef9d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fef9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fefac` | **CALL** | `(unique, 0x10000053, 4)` | `(ram, 0x4b5620, 8), (const, 0x20, 4)` | Direct function call |
| 5 | `0x5fefac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000004f, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5fefac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5fefac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5fefac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5fefac` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fefac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5fefba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5fefbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5fefbe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5fefc2` | **CBRANCH** | `` | `(ram, 0x5fefdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fefc2` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5fefc4` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x5fefc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5fefc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5fefc8` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x5fefc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5fefc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5fefcf` | **CALL** | `` | `(ram, 0x4af350, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 23 | `0x5fefcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5fefcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5fefcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5fefcf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5fefd4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000003...` | Store value to memory address |
| 28 | `0x5fefd4` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x86c9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5fefda` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5fefdc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5fefdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5fefe2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5fefec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x5fefec` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |