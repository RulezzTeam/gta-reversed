# P-code Listing: `FID_conflict:__atodbl`

> **Function:** `FID_conflict:__atodbl` | **Entry:** `0x147000b` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01470892` | `0x1470892` | — | [method.md](../FUN_01470892_0x1470892/method.md) | No |
| `FID_conflict:__ld12tod` | `0x146ffdf` | — | [method.md](../FID_conflict_ld12tod_0x146ffdf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272 | — |
| undefined4 | undefined4 | — |
| _CRT_FLOAT * | _CRT_FLOAT | [doc](../../types/structs/CRT_FLOAT/CRT_FLOAT.md) |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470016` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1470022` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1470026` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x147002a` | **CALL** | `` | `(ram, 0x1470892, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 4 | `0x147002a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1470032` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1470036` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146ffdf, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 7 | `0x1470036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1470036` | **CAST** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1470047` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |