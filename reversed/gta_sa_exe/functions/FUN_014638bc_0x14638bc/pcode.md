# P-code Listing: `FUN_014638bc`

> **Function:** `FUN_014638bc` | **Entry:** `0x14638bc` | **Total ops:** 843

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8504798d, 4)` | — | — | Yes |
| `?` | `(const, 0xf6e0df00, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x4598d33, 4)` | — | — | Yes |
| `?` | `(const, 0x7f7541c4, 4)` | — | — | Yes |
| `?` | `(const, 0x308bc28b, 4)` | — | — | Yes |
| `?` | `(const, 0x3ecb189, 4)` | — | — | Yes |
| `?` | `(const, 0x708b0000, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| uint[4] | uint[4 | — |
| uint[6] | uint[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14638c2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14638c9` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14638cd` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14638d1` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14638d5` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14638d9` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14638dd` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14638e1` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x14638e7, 4)` | Direct copy/assignment of a value |
| 8 | `0x14638e1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8504798d, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14638e1` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14638e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14638e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14638e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14638ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x14638ee` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14638f0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14638f6` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x14638fc, 4)` | Direct copy/assignment of a value |
| 24 | `0x14638f6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf6e0df00, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6600, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000216, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14638f6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14638f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14638f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14638f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14638f6` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14638fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x14638fe` | **CBRANCH** | `` | `(ram, 0x146393a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1463900` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1463906, 4)` | Direct copy/assignment of a value |
| 45 | `0x1463900` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1463900` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1463900` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1463900` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1463900` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1463906` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x146390b` | **CBRANCH** | `` | `(ram, 0x1463933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x146390d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1463913, 4)` | Direct copy/assignment of a value |
| 65 | `0x146390d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4598d33, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x146390d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146390d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146390d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146390d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1463916` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x146391a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1463920` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1463926, 4)` | Direct copy/assignment of a value |
| 85 | `0x1463920` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7f7541c4, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000021a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1463920` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1463920` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1463920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1463920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1463920` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x1463926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1463928` | **CBRANCH** | `` | `(ram, 0x1463931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x146393a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x146393a` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x146393a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x146393e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x1463940` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x1463942` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x1463947` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1463948` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x146394e, 4)` | Direct copy/assignment of a value |
| 130 | `0x1463948` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x308bc28b, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1463948` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1463948` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1463948` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1463948` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x146394e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x1463950` | **CBRANCH** | `` | `(ram, 0x1463959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x1463952` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x1463954` | **BRANCH** | `` | `(ram, 0x1463a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x1463959` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x146395f, 4)` | Direct copy/assignment of a value |
| 157 | `0x1463959` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 158 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1463959` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1463959` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1463959` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1463959` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1463959` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x146395f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x1463962` | **CBRANCH** | `` | `(ram, 0x146396b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x1463964` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x1463966` | **BRANCH** | `` | `(ram, 0x1463a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x146396e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 185 | `0x1463971` | **INT_AND** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 186 | `0x1463971` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x1463974` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1463979, 4)` | Direct copy/assignment of a value |
| 188 | `0x1463974` | **INT_2COMP** | `(unique, 0x10000092, 4)` | `(unique, 0x10000226, 4)` | Two's complement negation (unary minus) |
| 189 | `0x1463974` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x1463974` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (unique, 0x10000092, 4)` | Integer addition |
| 191 | `0x1463974` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x1463974` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000092, 4)` | Integer addition |
| 193 | `0x1463974` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 194 | `0x1463974` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| 195 | `0x1463974` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| 196 | `0x1463974` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| 197 | `0x1463974` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x1463982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x1000023a, 4)` | Integer equality comparison (==) |
| 199 | `0x1463982` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1463986` | **CBRANCH** | `` | `(ram, 0x146398f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x1463988` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x146398a` | **BRANCH** | `` | `(ram, 0x1463a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x146398f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x1463992` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 205 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1463992` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1463992` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1463992` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1463992` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1463992` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000092, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x1463992` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x1463992` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (unique, 0x100001ca, 4)` | Integer addition |
| 230 | `0x1463992` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| 231 | `0x1463992` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x1463996` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 233 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1463996` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1463996` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1463996` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1463996` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Integer addition |
| 255 | `0x1463996` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x1463996` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (unique, 0x100001da, 4)` | Integer addition |
| 257 | `0x1463996` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| 258 | `0x1463996` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x146399a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x146399a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x146399a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x146399a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x146399a` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000092, 4), (const, 0xc, 4)` | Integer addition |
| 282 | `0x146399a` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x146399a` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (unique, 0x100001ea, 4)` | Integer addition |
| 284 | `0x146399a` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| 285 | `0x146399a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x146399b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2, 4)` | Store value to memory address |
| 287 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x146399b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146399b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x146399b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x146399b` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000092, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x146399b` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x146399b` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (unique, 0x100001fa, 4)` | Integer addition |
| 311 | `0x146399b` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| 312 | `0x146399b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x14639a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 314 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14639a0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14639a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14639a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14639a0` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000092, 4), (const, 0x4, 4)` | Integer addition |
| 335 | `0x14639a0` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x14639a0` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000020a, 4)` | Integer addition |
| 337 | `0x14639a0` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| 338 | `0x14639a0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x14639a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14639a7...` | Store value to memory address |
| 340 | `0x14639a1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x308bc28b, 4)` | Indirect (virtual/computed) function call |
| 341 | `0x14639a1` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14639a1` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14639a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14639a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14639a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14639a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14639a1` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x14639a1` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (unique, 0x10000092, 4)` | Integer addition |
| 384 | `0x14639a1` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x14639a1` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000092, 4)` | Integer addition |
| 386 | `0x14639a1` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 387 | `0x14639a1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| 388 | `0x14639a1` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 389 | `0x14639a1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x14639a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x14639a9` | **CBRANCH** | `` | `(ram, 0x14639af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x14639ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x14639ad` | **BRANCH** | `` | `(ram, 0x1463a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x14639af` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x14639b2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x14639b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000276, 4), (unique, 0x66...` | Store value to memory address |
| 397 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14639b2` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14639b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14639b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14639b2` | **CAST** | `(unique, 0x10000276, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x14639b3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x14639b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4), (const, 0x0, 4)` | Store value to memory address |
| 420 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14639b3` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14639b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14639b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14639b3` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x14639b5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x14639b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4), (const, 0x0, 4)` | Store value to memory address |
| 443 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14639b5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14639b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14639b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14639b5` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x14639b7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 465 | `0x14639b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000282, 4), (const, 0x0, 4)` | Store value to memory address |
| 466 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14639b7` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14639b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14639b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14639b7` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x14639b9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 488 | `0x14639b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000286, 4), (const, 0x0, 4)` | Store value to memory address |
| 489 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14639b9` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14639b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14639b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14639b9` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x14639bb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 511 | `0x14639bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028a, 4), (const, 0x0, 4)` | Store value to memory address |
| 512 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x14639bb` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x14639bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14639bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14639bb` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x14639bd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x14639bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028e, 4), (const, 0x0, 4)` | Store value to memory address |
| 535 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x14639bd` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x14639bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x14639bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x14639bd` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x14639bf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 557 | `0x14639bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000292, 4), (const, 0x220...` | Store value to memory address |
| 558 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x14639bf` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x14639bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x14639bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x14639bf` | **CAST** | `(unique, 0x10000292, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x14639c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x14639c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000296, 4), (const, 0x20, 4)` | Store value to memory address |
| 581 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x14639c4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x14639c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x14639c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x14639c4` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x14639c6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x14639c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4), (const, 0x2, 4)` | Store value to memory address |
| 604 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14639c6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x14639c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14639c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x14639c6` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x14639c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x14639cb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 627 | `0x14639cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029e, 4), (unique, 0x66...` | Store value to memory address |
| 628 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x14639cb` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x14639cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x14639cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x14639cb` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x14639cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a2, 4), (const, 0x146...` | Store value to memory address |
| 650 | `0x14639cc` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3ecb189, 4)` | Indirect (virtual/computed) function call |
| 651 | `0x14639cc` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14639cc` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14639cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14639cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14639cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14639cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14639cc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 693 | `0x14639cc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x14639cc` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x14639d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 696 | `0x14639d4` | **CBRANCH** | `` | `(ram, 0x14639da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x14639d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x14639d8` | **BRANCH** | `` | `(ram, 0x1463a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 699 | `0x14639da` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x14639e1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x14639e8` | **BRANCH** | `` | `(ram, 0x14639f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 702 | `0x14639ed` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 703 | `0x14639f3` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x14639f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 726 | `0x14639f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 727 | `0x14639f9` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 728 | `0x14639fb` | **CBRANCH** | `` | `(ram, 0x1463a21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x1463a00` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 730 | `0x1463a00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a6, 4), (stack, 0xfff...` | Store value to memory address |
| 731 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1463a00` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1463a00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1463a00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1463a00` | **CAST** | `(unique, 0x100002a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x1463a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 755 | `0x1463a07` | **INT_MULT** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Integer multiplication |
| 756 | `0x1463a07` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x1, 4)` | Integer addition |
| 757 | `0x1463a07` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000182, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x1463a0b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x1463a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002aa, 4), (unique, 0x17...` | Store value to memory address |
| 760 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1463a0b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1463a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1463a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1463a0b` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x1463a0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1463a12...` | Store value to memory address |
| 784 | `0x1463a0c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x708b0000, 4)` | Indirect (virtual/computed) function call |
| 785 | `0x1463a0c` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1463a0c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1463a0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1463a0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1463a0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1463a0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1463a0c` | **PTRADD** | `(unique, 0x100002ae, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 831 | `0x1463a0c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 832 | `0x1463a0c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x1463a12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 834 | `0x1463a14` | **CBRANCH** | `` | `(ram, 0x1463a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x1463a24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x1463a24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 837 | `0x1463a24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 838 | `0x1463a24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x1463a2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 840 | `0x1463a2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 841 | `0x1463a2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 842 | `0x1463a2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |