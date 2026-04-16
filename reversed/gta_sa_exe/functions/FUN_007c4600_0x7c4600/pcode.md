# P-code Listing: `FUN_007c4600`

> **Function:** `FUN_007c4600` | **Entry:** `0x7c4600` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_007f1260` | `0x7f1260` | — | [method.md](../FUN_007f1260_0x7f1260/method.md) | No |
| `FUN_00807580` | `0x807580` | — | [method.md](../FUN_00807580_0x807580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c4611` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x11e, 4), (...` | Direct function call |
| 1 | `0x7c4611` | **INDIRECT** | `(ram, 0xc9b8c8, 4)` | `(ram, 0xc9b8c8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7c4611` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x7c4670, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c4611` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x7c4720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7c4619` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x7c461b` | **CBRANCH** | `` | `(ram, 0x7c466c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7c4633` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f1260, 8), (const, 0x8, 4), (const, 0x11e, 4), (...` | Direct function call |
| 7 | `0x7c4633` | **INDIRECT** | `(ram, 0xc9b8c8, 4)` | `(ram, 0xc9b8c8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7c4633` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x7c4750, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c4633` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x7c4770, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c4633` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x7c4830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7c4651` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x807580, 8), (const, 0x11e, 4), (unique, 0x1000006...` | Direct function call |
| 12 | `0x7c4651` | **INDIRECT** | `(ram, 0xc9b8c8, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7c4651` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x7c48d0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c4651` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x7c4a00, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c4651` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x7c4bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7c4659` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x7c465b` | **CBRANCH** | `` | `(ram, 0x7c466c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7c4662` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0xc9b8c8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x7c4664` | **CBRANCH** | `` | `(ram, 0x7c466c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7c4666` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7c466b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x7c466b` | **COPY** | `(ram, 0xc9b8c8, 4)` | `(ram, 0xc9b8c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c466c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c466c` | **MULTIEQUAL** | `(ram, 0xc9b8c8, 4)` | `(ram, 0xc9b8c8, 4), (ram, 0xc9b8c8, 4), (ram, 0xc9b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7c466e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x7c466e` | **COPY** | `(ram, 0xc9b8c8, 4)` | `(ram, 0xc9b8c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |