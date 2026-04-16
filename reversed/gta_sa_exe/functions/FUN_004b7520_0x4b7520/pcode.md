# P-code Listing: `FUN_004b7520`

> **Function:** `FUN_004b7520` | **Entry:** `0x4b7520` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004b5570` | `0x4b5570` | — | [method.md](../FUN_004b5570_0x4b5570/method.md) | No |
| `FUN_004afb50` | `0x4afb50` | — | [method.md](../FUN_004afb50_0x4afb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7520` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b7522` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a63b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4b752d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b752d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4b753f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5570, 8)` | Direct function call |
| 5 | `0x4b753f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000002f, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4b753f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4b753f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4b753f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4b753f` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4b7548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4b754a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4b7552` | **CBRANCH** | `` | `(ram, 0x4b756f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4b7554` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x4b7554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4b7554` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4b755a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4afb50, 8), (unique, 0x17200, 4)` | Direct function call |
| 17 | `0x4b755a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b755a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4b755a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4b755a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4b7564` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4b756e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x4b756e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4b7573` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4b7576` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4b7580` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x4b7580` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |