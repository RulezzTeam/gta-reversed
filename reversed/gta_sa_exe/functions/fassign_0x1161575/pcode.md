# P-code Listing: `__fassign`

> **Function:** `__fassign` | **Entry:** `0x1161575` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__atodbl` | `0x116441e` | — | [method.md](../FID_conflict_atodbl_0x116441e/method.md) | No |
| `FID_conflict:__atodbl` | `0x116445b` | — | [method.md](../FID_conflict_atodbl_0x116445b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| /stdlib.h/_CRT_FLOAT pack() Structure _CRT_FLOAT {    0   float   4   f   "" ... | /stdlib.h/_CRT_FLOAT pack() Structure _CRT_FLOAT {    0   float   4   f   "" } Length: 4 Alignment: 4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116157a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1161581` | **CBRANCH** | `` | `(ram, 0x116159e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1161583` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1161587` | **CALL** | `` | `(ram, 0x116441e, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 4 | `0x1161587` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1161587` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1161587` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1161587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1161587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1161594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (stack, 0xfff...` | Store value to memory address |
| 10 | `0x1161594` | **CAST** | `(unique, 0x10000055, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1161599` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1161599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (stack, 0xfff...` | Store value to memory address |
| 13 | `0x1161599` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x116159d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x116159e` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x116159e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x11615a2` | **CALL** | `` | `(ram, 0x116445b, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 18 | `0x11615a2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11615a2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11615a2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11615af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (stack, 0x4, 4)` | Store value to memory address |
| 22 | `0x11615af` | **CAST** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x11615b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |