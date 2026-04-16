# P-code Listing: `FUN_007486a0`

> **Function:** `FUN_007486a0` | **Entry:** `0x7486a0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85827c` | — | — | No |
| `?` | `0x858280` | — | — | No |
| `?` | `0x858284` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef ATOM WORD | typedef ATOM WORD | — |
| typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__ | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| typedef WNDPROC WNDPROC * | typedef WNDPROC WNDPROC | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7486a7` | **CALL** | `` | `(ram, 0x85827c, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 1 | `0x7486a7` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7486a7` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7486b5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7486bd` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x747eb0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7486bd` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7486c5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7486c9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7486d5` | **CALL** | `` | `(ram, 0x858280, 8), (const, 0x0, 4), (const, 0x7f00, 4)` | Direct function call |
| 9 | `0x7486d5` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7486d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7486d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7486d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7486d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7486e4` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7486e4` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7486f5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x858284, 8), (unique, 0x7600, 4)` | Direct function call |
| 17 | `0x7486f5` | **INDIRECT** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7486f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7486f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7486f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7486f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7486fb` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x748702` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 24 | `0x748702` | **COPY** | `(ram, 0x8d6224, 4)` | `(ram, 0x8d6224, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |