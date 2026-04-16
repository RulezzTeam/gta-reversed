# P-code Listing: `FUN_0045e22a`

> **Function:** `FUN_0045e22a` | **Entry:** `0x45e22a` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004058d5` | `0x45d430` | — | [method.md](../thunk_FUN_004058d5_0x45d430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45e239` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x45e26c` | **PTRSUB** | `(ram, 0x97fb74, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x45e276` | **COPY** | `(ram, 0x97fb7c, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x45e291` | **COPY** | `(ram, 0x8a6160, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45e298` | **CALL** | `` | `(ram, 0x45d430, 8)` | Direct function call |
| 5 | `0x45e298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x45e298` | **INDIRECT** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45e298` | **COPY** | `(ram, 0x8a6160, 1)` | `(ram, 0x8a6160, 1)` | Direct copy/assignment of a value |
| 8 | `0x45e298` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(register, 0x0, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45e298` | **COPY** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1)` | Direct copy/assignment of a value |
| 10 | `0x45e298` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(unique, 0x10000005, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45e298` | **COPY** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4)` | Direct copy/assignment of a value |
| 12 | `0x45e298` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(unique, 0x10000009, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45e298` | **COPY** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1)` | Direct copy/assignment of a value |
| 14 | `0x45e298` | **INDIRECT** | `(ram, 0x97faf4, 4)` | `(unique, 0x1000000a, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45e298` | **COPY** | `(ram, 0x97faf4, 4)` | `(ram, 0x97faf4, 4)` | Direct copy/assignment of a value |
| 16 | `0x45e298` | **INDIRECT** | `(ram, 0x97faf8, 4)` | `(unique, 0x1000000e, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45e298` | **COPY** | `(ram, 0x97faf8, 4)` | `(ram, 0x97faf8, 4)` | Direct copy/assignment of a value |
| 18 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb00, 4)` | `(unique, 0x10000012, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45e298` | **COPY** | `(ram, 0x97fb00, 4)` | `(ram, 0x97fb00, 4)` | Direct copy/assignment of a value |
| 20 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb04, 4)` | `(unique, 0x10000016, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45e298` | **COPY** | `(ram, 0x97fb04, 4)` | `(ram, 0x97fb04, 4)` | Direct copy/assignment of a value |
| 22 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb08, 4)` | `(unique, 0x1000001a, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45e298` | **COPY** | `(ram, 0x97fb08, 4)` | `(ram, 0x97fb08, 4)` | Direct copy/assignment of a value |
| 24 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb0c, 4)` | `(unique, 0x1000001e, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45e298` | **COPY** | `(ram, 0x97fb0c, 4)` | `(ram, 0x97fb0c, 4)` | Direct copy/assignment of a value |
| 26 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(unique, 0x10000022, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45e298` | **COPY** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4)` | Direct copy/assignment of a value |
| 28 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(unique, 0x10000026, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45e298` | **COPY** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4)` | Direct copy/assignment of a value |
| 30 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(unique, 0x1000002a, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45e298` | **COPY** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1)` | Direct copy/assignment of a value |
| 32 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(unique, 0x1000002b, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45e298` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 34 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45e298` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 36 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(unique, 0x1000002f, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45e298` | **COPY** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1)` | Direct copy/assignment of a value |
| 38 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb7c, 1)` | `(ram, 0x97fb7c, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45e298` | **COPY** | `(ram, 0x97fb7c, 1)` | `(ram, 0x97fb7c, 1)` | Direct copy/assignment of a value |
| 40 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb80, 4)` | `(unique, 0x10000030, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45e298` | **COPY** | `(ram, 0x97fb80, 4)` | `(ram, 0x97fb80, 4)` | Direct copy/assignment of a value |
| 42 | `0x45e298` | **INDIRECT** | `(ram, 0x97fb88, 1)` | `(unique, 0x10000034, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45e298` | **COPY** | `(ram, 0x97fb88, 1)` | `(ram, 0x97fb88, 1)` | Direct copy/assignment of a value |
| 44 | `0x45e298` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x10000035, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45e298` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 46 | `0x45e298` | **COPY** | `(unique, 0x10000005, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x45e298` | **COPY** | `(unique, 0x10000009, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x45e298` | **COPY** | `(unique, 0x1000000a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x45e298` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x45e298` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x45e298` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x45e298` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x45e298` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x45e298` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x45e298` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x45e298` | **COPY** | `(unique, 0x1000002a, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x45e298` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x45e298` | **COPY** | `(unique, 0x1000002f, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x45e298` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 60 | `0x45e298` | **COPY** | `(unique, 0x10000034, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x45e298` | **COPY** | `(unique, 0x10000035, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |