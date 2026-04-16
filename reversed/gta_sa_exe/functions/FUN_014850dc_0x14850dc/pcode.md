# P-code Listing: `FUN_014850dc`

> **Function:** `FUN_014850dc` | **Entry:** `0x14850dc` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01485abc` | `0x1485abc` | — | [method.md](../FUN_01485abc_0x1485abc/method.md) | No |
| `~CAtlWinModule` | `0x148513c` | ATL::CAtlWinModule | [method.md](../ATL_CAtlWinModule_dtor_CAtlWinModule_0x148513c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14850e1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x100109bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14850ec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x14850ec` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14850fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x100113ac...` | Store value to memory address |
| 4 | `0x14850fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000032, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14850fb` | **COPY** | `(unique, 0x10000032, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1485101` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x148510c` | **CALL** | `` | `(ram, 0x1485abc, 8), (register, 0x4, 4)` | Direct function call |
| 8 | `0x148510c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148510c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148510c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148510c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1485111` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x148511b` | **PTRADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x148511b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x148511e` | **CALL** | `` | `(ram, 0x148513c, 8), (register, 0x4, 4)` | Direct function call |
| 16 | `0x148511e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148511e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148511e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148511e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1485126` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1485130` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x1485130` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |