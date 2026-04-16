# P-code Listing: `FID_conflict:__atodbl`

> **Function:** `FID_conflict:__atodbl` | **Entry:** `0x116441e` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01165f11` | `0x1165f11` | — | [method.md](../FUN_01165f11_0x1165f11/method.md) | No |
| `FID_conflict:__ld12tod` | `0x11643f2` | — | [method.md](../FID_conflict_ld12tod_0x11643f2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272 | — |
| _CRT_FLOAT * | _CRT_FLOAT | [doc](../../types/structs/CRT_FLOAT/CRT_FLOAT.md) |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164429` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1164435` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1164439` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x116443d` | **CALL** | `` | `(ram, 0x1165f11, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 4 | `0x116443d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x116443d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1164445` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1164449` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11643f2, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 8 | `0x1164449` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1164449` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1164449` | **CAST** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x116445a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x116445a` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |