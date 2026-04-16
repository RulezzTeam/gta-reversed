# P-code Listing: `__fassign`

> **Function:** `__fassign` | **Entry:** `0x146db31` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__atodbl` | `0x147000b` | — | [method.md](../FID_conflict_atodbl_0x147000b/method.md) | No |
| `FID_conflict:__atodbl` | `0x1470048` | — | [method.md](../FID_conflict_atodbl_0x1470048/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| /stdlib.h/_CRT_FLOAT pack() Structure _CRT_FLOAT {    0   float   4   f   "" ... | /stdlib.h/_CRT_FLOAT pack() Structure _CRT_FLOAT {    0   float   4   f   "" } Length: 4 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146db36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x146db3d` | **CBRANCH** | `` | `(ram, 0x146db5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146db3f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x146db43` | **CALL** | `` | `(ram, 0x147000b, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 4 | `0x146db43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146db43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146db43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146db43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146db43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x146db50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (stack, 0xfff...` | Store value to memory address |
| 10 | `0x146db50` | **CAST** | `(unique, 0x10000055, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146db55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x146db55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (stack, 0xfff...` | Store value to memory address |
| 13 | `0x146db55` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x146db59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x146db5a` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x146db5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x146db5e` | **CALL** | `` | `(ram, 0x1470048, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 18 | `0x146db5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146db5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146db5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x146db6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (stack, 0x4, 4)` | Store value to memory address |
| 22 | `0x146db6b` | **CAST** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x146db6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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