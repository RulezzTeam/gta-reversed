# P-code Listing: `FUN_00728150`

> **Function:** `FUN_00728150` | **Entry:** `0x728150` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728154` | **FLOAT_ADD** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x728156` | **FLOAT_DIV** | `(unique, 0x10000008, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000004, 4)` | Floating-point division |
| | | | | | |
| 2 | `0x728162` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(ram, 0xc8047c, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x728164` | **COPY** | `(ram, 0xc8047c, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x72816e` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x728170` | **FLOAT_DIV** | `(unique, 0x10000038, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000034, 4)` | Floating-point division |
| | | | | | |
| 6 | `0x72817c` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(ram, 0xc80480, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x72817e` | **COPY** | `(ram, 0xc80480, 4)` | `(unique, 0x1000003c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x728186` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x10000008, 4), (ram, 0xc80498, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x72818c` | **COPY** | `(ram, 0xc80498, 4)` | `(unique, 0x10000010, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x728198` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(ram, 0xc8049c, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x72819a` | **COPY** | `(ram, 0xc8049c, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7281a2` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000008, 4), (ram, 0xc804b4, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x7281a8` | **COPY** | `(ram, 0xc804b4, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7281b4` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(ram, 0xc804b8, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x7281b6` | **COPY** | `(ram, 0xc804b8, 4)` | `(unique, 0x10000044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7281be` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000008, 4), (ram, 0xc804d0, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x7281c4` | **COPY** | `(ram, 0xc804d0, 4)` | `(unique, 0x10000018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7281ca` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000038, 4), (ram, 0xc804d4, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7281d0` | **COPY** | `(ram, 0xc804d4, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7281d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x7281d6` | **COPY** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4)` | Direct copy/assignment of a value |
| 22 | `0x7281d6` | **COPY** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4)` | Direct copy/assignment of a value |
| 23 | `0x7281d6` | **COPY** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4)` | Direct copy/assignment of a value |
| 24 | `0x7281d6` | **COPY** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4)` | Direct copy/assignment of a value |
| 25 | `0x7281d6` | **COPY** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4)` | Direct copy/assignment of a value |
| 26 | `0x7281d6` | **COPY** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4)` | Direct copy/assignment of a value |
| 27 | `0x7281d6` | **COPY** | `(ram, 0xc804d0, 4)` | `(ram, 0xc804d0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7281d6` | **COPY** | `(ram, 0xc804d4, 4)` | `(ram, 0xc804d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |