# P-code Listing: `FUN_005f6280`

> **Function:** `FUN_005f6280` | **Entry:** `0x5f6280` | **Total ops:** 37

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
| `FUN_005f6190` | `0x5f6190` | — | [method.md](../FUN_005f6190_0x5f6190/method.md) | No |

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
| 0 | `0x5f6280` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f6282` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83de5b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5f628d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f628d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5f629b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x1c, 4)` | Direct function call |
| 5 | `0x5f629b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003f, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5f629b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5f629b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5f629b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5f629b` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5f62a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5f62a9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5f62b1` | **CBRANCH** | `` | `(ram, 0x5f62dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5f62b3` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x5f62b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5f62b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5f62b8` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x5f62b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5f62b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5f62bc` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x5f62bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f62bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5f62c0` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 23 | `0x5f62c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5f62c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5f62c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6190, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 26 | `0x5f62c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5f62c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5f62c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5f62c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5f62d1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5f62db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x5f62db` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5f62e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5f62e3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5f62ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x5f62ed` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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