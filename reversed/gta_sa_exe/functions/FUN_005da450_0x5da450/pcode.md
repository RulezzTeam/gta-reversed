# P-code Listing: `FUN_005da450`

> **Function:** `FUN_005da450` | **Entry:** `0x5da450` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074dbf0` | `0x74dbf0` | — | [method.md](../FUN_0074dbf0_0x74dbf0/method.md) | No |
| `FUN_0074dc20` | `0x74dc20` | — | [method.md](../FUN_0074dc20_0x74dc20/method.md) | No |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da466` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dbf0, 8), (const, 0x4, 4), (const, 0x253f2fc, 4...` | Direct function call |
| 1 | `0x5da466` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5da466` | **INDIRECT** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5da466` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5da466` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5da466` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x5d8bd0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5da466` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0x5d95b0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5da466` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x5d9600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5da46e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x5da475` | **CBRANCH** | `` | `(ram, 0x5da550, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5da48f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dc20, 8), (const, 0x253f2fc, 4), (unique, 0x100...` | Direct function call |
| 17 | `0x5da48f` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5da48f` | **INDIRECT** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5da48f` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5da48f` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5da48f` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0x5d8cd0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5da48f` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0x5d8d10, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x5da48f` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x5d9660, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5da497` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x5da499` | **CBRANCH** | `` | `(ram, 0x5da4a8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5da49b` | **COPY** | `(ram, 0x8d12c4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5da4a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5da4a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x5da4a7` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 36 | `0x5da4a7` | **COPY** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4)` | Direct copy/assignment of a value |
| 37 | `0x5da4a7` | **COPY** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4)` | Direct copy/assignment of a value |
| 38 | `0x5da4a7` | **COPY** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1)` | Direct copy/assignment of a value |
| 39 | `0x5da4a7` | **COPY** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1)` | Direct copy/assignment of a value |
| 40 | `0x5da4a7` | **COPY** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1)` | Direct copy/assignment of a value |
| 41 | `0x5da4a7` | **COPY** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1)` | Direct copy/assignment of a value |
| 42 | `0x5da4a7` | **COPY** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1)` | Direct copy/assignment of a value |
| 43 | `0x5da4a7` | **COPY** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2)` | Direct copy/assignment of a value |
| 44 | `0x5da4a7` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5da4c0` | **COPY** | `(ram, 0xc02d18, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5da4c5` | **COPY** | `(ram, 0xc02d19, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5da4ca` | **COPY** | `(ram, 0xc02d1a, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5da4cf` | **COPY** | `(ram, 0xc02d1b, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5da4d4` | **COPY** | `(ram, 0xc02d1c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5da4db` | **COPY** | `(ram, 0xc02d20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5da4e5` | **COPY** | `(ram, 0xc02d1e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5da4ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x4, 4), (const, 0x253f2f4, 4...` | Direct function call |
| 53 | `0x5da4ee` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5da4ee` | **INDIRECT** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5da4ee` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5da4ee` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5da4ee` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0x5d8d30, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x5da4ee` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x5d9730, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5da4ee` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0x5d9780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5da4f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x5da4fd` | **CBRANCH** | `` | `(ram, 0x5da550, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5da515` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dbf0, 8), (const, 0x4, 4), (const, 0x253f2f6, 4...` | Direct function call |
| 69 | `0x5da515` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5da515` | **INDIRECT** | `(ram, 0x8d12c8, 4)` | `(register, 0x0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5da515` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5da515` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5da515` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x5d8d40, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x5da515` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0x5d97d0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x5da515` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0x5d9830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5da51d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 83 | `0x5da524` | **CBRANCH** | `` | `(ram, 0x5da550, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5da53a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dc20, 8), (const, 0x253f2f6, 4), (unique, 0x100...` | Direct function call |
| 85 | `0x5da53a` | **INDIRECT** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5da53a` | **INDIRECT** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5da53a` | **INDIRECT** | `(ram, 0x8d12cc, 4)` | `(register, 0x0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5da53a` | **INDIRECT** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5da53a` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x5d8d60, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5da53a` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0x5d8dd0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x5da53a` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x5d9880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x5da542` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x5da544` | **CBRANCH** | `` | `(ram, 0x5da553, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5da546` | **COPY** | `(ram, 0x8d12cc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5da550` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x5da550` | **MULTIEQUAL** | `(ram, 0x8d12c4, 4)` | `(register, 0x0, 4), (ram, 0x8d12c4, 4), (ram, 0x8d12c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5da550` | **MULTIEQUAL** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4), (register, 0x0, 4), (ram, 0x8d12c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5da550` | **MULTIEQUAL** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4), (ram, 0x8d12cc, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1), (ram, 0xc02d18, 1), (ram, 0xc02d18, 1...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1), (ram, 0xc02d19, 1), (ram, 0xc02d19, 1...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1), (ram, 0xc02d1a, 1), (ram, 0xc02d1a, 1...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1), (ram, 0xc02d1b, 1), (ram, 0xc02d1b, 1...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1), (ram, 0xc02d1c, 1), (ram, 0xc02d1c, 1...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2), (ram, 0xc02d1e, 2), (ram, 0xc02d1e, 2...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5da550` | **MULTIEQUAL** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4), (ram, 0xc02d20, 4), (ram, 0xc02d20, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x5da552` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x5da552` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 114 | `0x5da552` | **COPY** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4)` | Direct copy/assignment of a value |
| 115 | `0x5da552` | **COPY** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4)` | Direct copy/assignment of a value |
| 116 | `0x5da552` | **COPY** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1)` | Direct copy/assignment of a value |
| 117 | `0x5da552` | **COPY** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1)` | Direct copy/assignment of a value |
| 118 | `0x5da552` | **COPY** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1)` | Direct copy/assignment of a value |
| 119 | `0x5da552` | **COPY** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1)` | Direct copy/assignment of a value |
| 120 | `0x5da552` | **COPY** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1)` | Direct copy/assignment of a value |
| 121 | `0x5da552` | **COPY** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2)` | Direct copy/assignment of a value |
| 122 | `0x5da552` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5da553` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5da558` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x5da558` | **COPY** | `(ram, 0x8d12c4, 4)` | `(ram, 0x8d12c4, 4)` | Direct copy/assignment of a value |
| 126 | `0x5da558` | **COPY** | `(ram, 0x8d12c8, 4)` | `(ram, 0x8d12c8, 4)` | Direct copy/assignment of a value |
| 127 | `0x5da558` | **COPY** | `(ram, 0x8d12cc, 4)` | `(ram, 0x8d12cc, 4)` | Direct copy/assignment of a value |
| 128 | `0x5da558` | **COPY** | `(ram, 0xc02d18, 1)` | `(ram, 0xc02d18, 1)` | Direct copy/assignment of a value |
| 129 | `0x5da558` | **COPY** | `(ram, 0xc02d19, 1)` | `(ram, 0xc02d19, 1)` | Direct copy/assignment of a value |
| 130 | `0x5da558` | **COPY** | `(ram, 0xc02d1a, 1)` | `(ram, 0xc02d1a, 1)` | Direct copy/assignment of a value |
| 131 | `0x5da558` | **COPY** | `(ram, 0xc02d1b, 1)` | `(ram, 0xc02d1b, 1)` | Direct copy/assignment of a value |
| 132 | `0x5da558` | **COPY** | `(ram, 0xc02d1c, 1)` | `(ram, 0xc02d1c, 1)` | Direct copy/assignment of a value |
| 133 | `0x5da558` | **COPY** | `(ram, 0xc02d1e, 2)` | `(ram, 0xc02d1e, 2)` | Direct copy/assignment of a value |
| 134 | `0x5da558` | **COPY** | `(ram, 0xc02d20, 4)` | `(ram, 0xc02d20, 4)` | Direct copy/assignment of a value |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |