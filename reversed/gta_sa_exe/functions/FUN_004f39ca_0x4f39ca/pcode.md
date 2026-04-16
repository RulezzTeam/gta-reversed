# P-code Listing: `FUN_004f39ca`

> **Function:** `FUN_004f39ca` | **Entry:** `0x4f39ca` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004f3a3e` | `0x4f3a3e` | — | [method.md](../FUN_004f3a3e_0x4f3a3e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f39d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x4f39d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4f39db` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x4f39db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4f39db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4f39e2` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Bitwise OR |
| | | | | | |
| 6 | `0x4f39e8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4f39eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 8 | `0x4f39eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (register, 0x...` | Store value to memory address |
| 9 | `0x4f39eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003e, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4f39eb` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 11 | `0x4f39eb` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f39ee` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 13 | `0x4f39ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 14 | `0x4f39ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4f39ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4f39f1` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 17 | `0x4f39f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 18 | `0x4f39f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4f39f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f39f4` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x4f39f4` | **CBRANCH** | `` | `(ram, 0x4f39fb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f39f4` | **COPY** | `(unique, 0x10000036, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4f39f6` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 24 | `0x4f39f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x4f39f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f39f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f39f9` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4f39fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x4f39fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4f39fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4f39ff` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 32 | `0x4f39ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x4f39ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f39ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f3a06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x6600, 4)` | Direct function call |
| 36 | `0x4f3a06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f3a06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4f3a10` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x4f3a10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x4f3a10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f3a10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4f3a13` | **CALL** | `` | `(ram, 0x4f3a3e, 8)` | Direct function call |
| 43 | `0x4f3a13` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x4f3a13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4f3a13` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 46 | `0x4f3a13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |