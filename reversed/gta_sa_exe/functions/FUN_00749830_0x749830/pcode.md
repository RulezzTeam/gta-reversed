# P-code Listing: `FUN_00749830`

> **Function:** `FUN_00749830` | **Entry:** `0x749830` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee450` | `0x7ee450` | — | [method.md](../FUN_007ee450_0x7ee450/method.md) | No |
| `FUN_00751d60` | `0x751d60` | — | [method.md](../FUN_00751d60_0x751d60/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee450, 8), (const, 0xc, 4), (const, 0x10, 4), (u...` | Direct function call |
| 1 | `0x749840` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x749840` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x749840` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x749880, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x749840` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x7498a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x749848` | **COPY** | `(ram, 0xc924d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x74984d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x74984f` | **CBRANCH** | `` | `(ram, 0x749854, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x749851` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x749853` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x749853` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 11 | `0x749853` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x749864` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751d60, 8), (const, 0xc, 4), (const, 0x10, 4), (u...` | Direct function call |
| 13 | `0x749864` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x749864` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x749864` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x7498b0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x749864` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x7498d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x74986e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x749873` | **COPY** | `(ram, 0xc924dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x749878` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x74987a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 21 | `0x74987a` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 22 | `0x74987a` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |