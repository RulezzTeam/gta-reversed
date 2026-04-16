# P-code Listing: `FUN_004b4a50`

> **Function:** `FUN_004b4a50` | **Entry:** `0x4b4a50` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004afdd0` | `0x4afdd0` | — | [method.md](../FUN_004afdd0_0x4afdd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4a52` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4b4a5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4b4a5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4b4a6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4b4a6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000031, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4b4a6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4b4a6f` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4b4a72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000035, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x4b4a72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4b4a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b4a72` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b4a75` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4b4a7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 13 | `0x4b4a7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4b4a7e` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x85b2e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4b4a84` | **CALL** | `` | `(ram, 0x4afdd0, 8), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x4b4a84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4b4a84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b4a84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4b4a84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4b4a90` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4b4a9a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x4b4a9a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |