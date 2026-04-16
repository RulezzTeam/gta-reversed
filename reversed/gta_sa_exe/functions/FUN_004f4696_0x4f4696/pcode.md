# P-code Listing: `FUN_004f4696`

> **Function:** `FUN_004f4696` | **Entry:** `0x4f4696` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580dc` | — | — | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `?` | `0x8580d4` | — | — | No |
| `?` | `0x8580d8` | — | — | No |
| `?` | `0x85810c` | — | — | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4696` | **COPY** | `(unique, 0x100000b5, 4)` | `(stack, 0x158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f46a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xe, 4), (stack, 0x168, 4)` | Signed integer less-than (<) |
| 2 | `0x4f46a2` | **CBRANCH** | `` | `(ram, 0x4f46af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4f46a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f46ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x4f46c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (stack, 0x158, 4)` | Direct function call |
| 6 | `0x4f46c1` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4f46c1` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4f46c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 9 | `0x4f46c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 10 | `0x4f46c7` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4f46c7` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4f46d3` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 13 | `0x4f46d3` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4f46d3` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4f46df` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 16 | `0x4f46df` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4f46df` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4f46df` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x860ac4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f46df` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f46e5` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f46e5` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f46f3` | **CALL** | `` | `(ram, 0x85810c, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 23 | `0x4f46f3` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f46f3` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4f4700` | **CALL** | `` | `(ram, 0x8213ae, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x4f4700` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x4f4700` | **INDIRECT** | `(stack, 0x158, 4)` | `(stack, 0x158, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f4700` | **INDIRECT** | `(stack, 0x168, 4)` | `(stack, 0x168, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |