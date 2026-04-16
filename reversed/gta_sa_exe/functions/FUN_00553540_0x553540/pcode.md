# P-code Listing: `FUN_00553540`

> **Function:** `FUN_00553540` | **Entry:** `0x553540` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566820` | `0x407260` | — | [method.md](../thunk_FUN_01566820_0x407260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55354b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x55354e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x553553` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x553556` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 4 | `0x55355d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000069, 4)` | Signed integer less-than (<) |
| 5 | `0x55355d` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x55355f` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x55355f` | **INT_MULT** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 8 | `0x55355f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000041, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x553566` | **CBRANCH** | `` | `(ram, 0x5535a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x553568` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000006d, 4)` | Signed integer less-than (<) |
| 11 | `0x553568` | **CAST** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x55356a` | **CBRANCH** | `` | `(ram, 0x5535a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x55356f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000071, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 14 | `0x55356f` | **CBRANCH** | `` | `(ram, 0x5535a7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55356f` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x553574` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000075, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 17 | `0x553574` | **CBRANCH** | `` | `(ram, 0x5535a7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 18 | `0x553574` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x553578` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 20 | `0x553578` | **INDIRECT** | `(ram, 0xc8e0c8, 4)` | `(ram, 0xc8e0c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x553578` | **INDIRECT** | `(ram, 0xc8e0cc, 4)` | `(ram, 0xc8e0cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x553578` | **INDIRECT** | `(ram, 0xc8e0d0, 4)` | `(ram, 0xc8e0d0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x553578` | **INDIRECT** | `(ram, 0xc8e0d4, 4)` | `(ram, 0xc8e0d4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x553578` | **INDIRECT** | `(ram, 0xc8e0d8, 4)` | `(ram, 0xc8e0d8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x55357d` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x55357d` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 27 | `0x55357d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x553580` | **COPY** | `(ram, 0xc8e0d0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x553586` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x553586` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 31 | `0x553586` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000051, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x55358c` | **COPY** | `(ram, 0xc8e0c8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x553591` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x553594` | **COPY** | `(ram, 0xc8e0d4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x55359a` | **COPY** | `(ram, 0xc8e0cc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5535a0` | **COPY** | `(ram, 0xc8e0d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5535a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x5535a6` | **COPY** | `(ram, 0xc8e0c8, 4)` | `(ram, 0xc8e0c8, 4)` | Direct copy/assignment of a value |
| 39 | `0x5535a6` | **COPY** | `(ram, 0xc8e0cc, 4)` | `(ram, 0xc8e0cc, 4)` | Direct copy/assignment of a value |
| 40 | `0x5535a6` | **COPY** | `(ram, 0xc8e0d0, 4)` | `(ram, 0xc8e0d0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5535a6` | **COPY** | `(ram, 0xc8e0d4, 4)` | `(ram, 0xc8e0d4, 4)` | Direct copy/assignment of a value |
| 42 | `0x5535a6` | **COPY** | `(ram, 0xc8e0d8, 4)` | `(ram, 0xc8e0d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5535a7` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5535a7` | **INT_MULT** | `(unique, 0x10000059, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 45 | `0x5535a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000059, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5535aa` | **COPY** | `(ram, 0xc8e0d0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5535b0` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5535b0` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 49 | `0x5535b0` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000061, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5535b3` | **COPY** | `(ram, 0xc8e0d4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5535b9` | **COPY** | `(ram, 0xc8e0c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5535be` | **COPY** | `(ram, 0xc8e0cc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5535c4` | **COPY** | `(ram, 0xc8e0d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5535ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x5535ca` | **COPY** | `(ram, 0xc8e0c8, 4)` | `(ram, 0xc8e0c8, 4)` | Direct copy/assignment of a value |
| 56 | `0x5535ca` | **COPY** | `(ram, 0xc8e0cc, 4)` | `(ram, 0xc8e0cc, 4)` | Direct copy/assignment of a value |
| 57 | `0x5535ca` | **COPY** | `(ram, 0xc8e0d0, 4)` | `(ram, 0xc8e0d0, 4)` | Direct copy/assignment of a value |
| 58 | `0x5535ca` | **COPY** | `(ram, 0xc8e0d4, 4)` | `(ram, 0xc8e0d4, 4)` | Direct copy/assignment of a value |
| 59 | `0x5535ca` | **COPY** | `(ram, 0xc8e0d8, 4)` | `(ram, 0xc8e0d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |