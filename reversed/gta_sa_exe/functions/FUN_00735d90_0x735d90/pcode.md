# P-code Listing: `FUN_00735d90`

> **Function:** `FUN_00735d90` | **Entry:** `0x735d90` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735d9b` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(ram, 0xc886c4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x735dab` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(ram, 0xc886c8, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x735db5` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(ram, 0xc886cc, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x735dc5` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(ram, 0xc886b4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x735dd5` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(ram, 0xc886b8, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x735de5` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(ram, 0xc886bc, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x735df5` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(ram, 0xb79e38, 4), (unique, 0x10000026, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x735e03` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(ram, 0xb79e34, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x735e15` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(ram, 0xb79e30, 4), (unique, 0x1000004e, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x735e21` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x100000...` | Direct function call |
| 10 | `0x735e21` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x735e21` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x735e21` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x735e21` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(unique, 0x1000005a, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x735e21` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(unique, 0x10000066, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x735e21` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(unique, 0x10000072, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x735e21` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(unique, 0x1000002a, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x735e21` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(unique, 0x1000003e, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x735e21` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(unique, 0x1000007e, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x735e21` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x735e21` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x735e21` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x735e21` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x735e21` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x735e21` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x735e21` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x735e21` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x735e21` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xc886a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x735e32` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x100000...` | Direct function call |
| 29 | `0x735e32` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x735e32` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x735e32` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x735e32` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x735e32` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x735e32` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x735e32` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x735e32` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x735e32` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x735e32` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x735e32` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x735e32` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x735e32` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x735e32` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x735e32` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x735e32` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x735e32` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x735e32` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0xc88694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x735e3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x735e3a` | **COPY** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4)` | Direct copy/assignment of a value |
| 49 | `0x735e3a` | **COPY** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4)` | Direct copy/assignment of a value |
| 50 | `0x735e3a` | **COPY** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4)` | Direct copy/assignment of a value |
| 51 | `0x735e3a` | **COPY** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4)` | Direct copy/assignment of a value |
| 52 | `0x735e3a` | **COPY** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4)` | Direct copy/assignment of a value |
| 53 | `0x735e3a` | **COPY** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4)` | Direct copy/assignment of a value |
| 54 | `0x735e3a` | **COPY** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4)` | Direct copy/assignment of a value |
| 55 | `0x735e3a` | **COPY** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x735e3a` | **COPY** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x735e3a` | **COPY** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4)` | Direct copy/assignment of a value |
| 58 | `0x735e3a` | **COPY** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4)` | Direct copy/assignment of a value |
| 59 | `0x735e3a` | **COPY** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4)` | Direct copy/assignment of a value |
| 60 | `0x735e3a` | **COPY** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4)` | Direct copy/assignment of a value |
| 61 | `0x735e3a` | **COPY** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4)` | Direct copy/assignment of a value |
| 62 | `0x735e3a` | **COPY** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4)` | Direct copy/assignment of a value |
| 63 | `0x735e3a` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 64 | `0x735e3a` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |