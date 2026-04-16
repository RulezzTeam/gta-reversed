# P-code Listing: `FUN_007587d0`

> **Function:** `FUN_007587d0` | **Entry:** `0x7587d0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_00761c90` | `0x761c90` | — | [method.md](../FUN_00761c90_0x761c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7587e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x50f, 4), (...` | Direct function call |
| 1 | `0x7587e1` | **INDIRECT** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7587e1` | **INDIRECT** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7587e1` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x758890, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7587e1` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x7588a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7587e9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x7587eb` | **CBRANCH** | `` | `(ram, 0x7587f0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7587ed` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7587ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 9 | `0x7587ef` | **COPY** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4)` | Direct copy/assignment of a value |
| 10 | `0x7587ef` | **COPY** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x758806` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x4, 4), (const, 0x50f, 4), (...` | Direct function call |
| 12 | `0x758806` | **INDIRECT** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x758806` | **INDIRECT** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x758806` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x758850, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x758806` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x758860, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x758806` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x758870, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x75880e` | **COPY** | `(ram, 0xc926e8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x758813` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x758815` | **CBRANCH** | `` | `(ram, 0x75881a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x758817` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x758819` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 22 | `0x758819` | **COPY** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4)` | Direct copy/assignment of a value |
| 23 | `0x758819` | **COPY** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x758830` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761c90, 8), (const, 0x4, 4), (const, 0x50f, 4), (...` | Direct function call |
| 25 | `0x758830` | **INDIRECT** | `(ram, 0xc926e8, 4)` | `(register, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x758830` | **INDIRECT** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x758830` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x758850, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x758830` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x758860, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x758830` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x758870, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x75883a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x75883f` | **COPY** | `(ram, 0xc926ec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x758844` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x758846` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 34 | `0x758846` | **COPY** | `(ram, 0xc926e8, 4)` | `(ram, 0xc926e8, 4)` | Direct copy/assignment of a value |
| 35 | `0x758846` | **COPY** | `(ram, 0xc926ec, 4)` | `(ram, 0xc926ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |