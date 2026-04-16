_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01097f90`

> **Function:** `FUN_01097f90` | **Entry:** `0x1097f90` | **Total ops:** 979

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155766a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155795e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577be, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557962, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557966, 4)` | — | — | Yes |
| `?` | `(ram, 0x155796a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155796e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| uint[6] | uint[6 | — |
| uint[4] | uint[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097f96` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1097f9d` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1097fa1` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1097fa5` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1097fa9` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1097fad` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1097fb1` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1097fb5` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1097fbb, 4)` | Direct copy/assignment of a value |
| 8 | `0x1097fb5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155766a, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x1097fb5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1097fb5` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1097fb5` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1097fb5` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1097fb5` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1097fb5` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1097fb5` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1097fb5` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1097fb5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1097fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1097fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1097fb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1097fbe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1097fc2` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1097fc4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1097fca` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1097fd0, 4)` | Direct copy/assignment of a value |
| 32 | `0x1097fca` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155795e, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x1097fca` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1097fca` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1097fca` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1097fca` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1097fca` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1097fca` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1097fca` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1097fca` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6600, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000216, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1097fca` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1097fca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1097fca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1097fca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1097fca` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1097fd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1097fd2` | **CBRANCH** | `` | `(ram, 0x109800e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1097fd4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1097fda, 4)` | Direct copy/assignment of a value |
| 61 | `0x1097fd4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x1097fd4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1097fd4` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1097fd4` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1097fd4` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1097fd4` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1097fd4` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1097fd4` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1097fd4` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1097fd4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1097fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1097fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1097fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x1097fda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x1097fdf` | **CBRANCH** | `` | `(ram, 0x1098007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1097fe1` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1097fe7, 4)` | Direct copy/assignment of a value |
| 89 | `0x1097fe1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577be, 4)` | Indirect (virtual/computed) function call |
| 90 | `0x1097fe1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1097fe1` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1097fe1` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1097fe1` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1097fe1` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1097fe1` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1097fe1` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1097fe1` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1097fe1` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1097fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1097fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1097fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1097fea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x1097fee` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1097ff4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1097ffa, 4)` | Direct copy/assignment of a value |
| 117 | `0x1097ff4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557962, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x1097ff4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1097ff4` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1097ff4` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1097ff4` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1097ff4` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1097ff4` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1097ff4` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1097ff4` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000021a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1097ff4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1097ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1097ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1097ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1097ff4` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x1097ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x1097ffc` | **CBRANCH** | `` | `(ram, 0x1098005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (ram, 0x155766a, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (ram, 0x155795e, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (ram, 0x1557962, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (ram, 0x1557966, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (ram, 0x155796a, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x109800e` | **MULTIEQUAL** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (ram, 0x155796e, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x109800e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x109800e` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x109800e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1098012` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x1098014` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1098016` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x109801b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x109801c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1098022, 4)` | Direct copy/assignment of a value |
| 178 | `0x109801c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557966, 4)` | Indirect (virtual/computed) function call |
| 179 | `0x109801c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x109801c` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x109801c` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x109801c` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x109801c` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x109801c` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x109801c` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x109801c` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x6600, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x109801c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x109801c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x109801c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x109801c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x1098022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x1098024` | **CBRANCH** | `` | `(ram, 0x109802d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x1098026` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x1098028` | **BRANCH** | `` | `(ram, 0x10980f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x109802d` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1098033, 4)` | Direct copy/assignment of a value |
| 213 | `0x109802d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x109802d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x109802d` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x109802d` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x109802d` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x109802d` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x109802d` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x109802d` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x109802d` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x109802d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x109802d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x109802d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x109802d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x109802d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x1098033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x1098036` | **CBRANCH** | `` | `(ram, 0x109803f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x1098038` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x109803a` | **BRANCH** | `` | `(ram, 0x10980f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x1098042` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 249 | `0x1098045` | **INT_AND** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 250 | `0x1098045` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x1098048` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x109804d, 4)` | Direct copy/assignment of a value |
| 252 | `0x1098048` | **INT_2COMP** | `(unique, 0x10000092, 4)` | `(unique, 0x10000226, 4)` | Two's complement negation (unary minus) |
| 253 | `0x1098048` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x1098048` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (unique, 0x10000092, 4)` | Integer addition |
| 255 | `0x1098048` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x1098048` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000092, 4)` | Integer addition |
| 257 | `0x1098048` | **CAST** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 258 | `0x1098048` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| 259 | `0x1098048` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| 260 | `0x1098048` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| 261 | `0x1098048` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x1098056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x1000023a, 4)` | Integer equality comparison (==) |
| 263 | `0x1098056` | **CAST** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x109805a` | **CBRANCH** | `` | `(ram, 0x1098063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x109805c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x109805e` | **BRANCH** | `` | `(ram, 0x10980f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x1098063` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x1098066` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 269 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1098066` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1098066` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1098066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1098066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x10, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1098066` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000092, 4), (const, 0x14, 4)` | Integer addition |
| 292 | `0x1098066` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x1098066` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (unique, 0x100001ca, 4)` | Integer addition |
| 294 | `0x1098066` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| 295 | `0x1098066` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x109806a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 297 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x109806a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x109806a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x109806a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x109806a` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Integer addition |
| 319 | `0x109806a` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x109806a` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (unique, 0x100001da, 4)` | Integer addition |
| 321 | `0x109806a` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| 322 | `0x109806a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x109806e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 324 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x109806e` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x109806e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x109806e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x109806e` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000092, 4), (const, 0xc, 4)` | Integer addition |
| 346 | `0x109806e` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x109806e` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (unique, 0x100001ea, 4)` | Integer addition |
| 348 | `0x109806e` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| 349 | `0x109806e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x109806f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2, 4)` | Store value to memory address |
| 351 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x109806f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x109806f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x109806f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x109806f` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x10000092, 4), (const, 0x8, 4)` | Integer addition |
| 373 | `0x109806f` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x109806f` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (unique, 0x100001fa, 4)` | Integer addition |
| 375 | `0x109806f` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| 376 | `0x109806f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x1098074` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 378 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1098074` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1098074` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1098074` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1098074` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000092, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x1098074` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x1098074` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000020a, 4)` | Integer addition |
| 401 | `0x1098074` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| 402 | `0x1098074` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x1098075` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x109807b...` | Store value to memory address |
| 404 | `0x1098075` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557966, 4)` | Indirect (virtual/computed) function call |
| 405 | `0x1098075` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1098075` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1098075` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1098075` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1098075` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1098075` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1098075` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1098075` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1098075` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1098075` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1098075` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1098075` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1098075` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1098075` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1098075` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x1098075` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (unique, 0x10000092, 4)` | Integer addition |
| 456 | `0x1098075` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x1098075` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000092, 4)` | Integer addition |
| 458 | `0x1098075` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 459 | `0x1098075` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| 460 | `0x1098075` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 461 | `0x1098075` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x109807b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x109807d` | **CBRANCH** | `` | `(ram, 0x1098083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x109807f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x1098081` | **BRANCH** | `` | `(ram, 0x10980f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 466 | `0x1098083` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x1098086` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x1098086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000276, 4), (unique, 0x66...` | Store value to memory address |
| 469 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1098086` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1098086` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1098086` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1098086` | **CAST** | `(unique, 0x10000276, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x1098087` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x1098087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4), (const, 0x0, 4)` | Store value to memory address |
| 492 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1098087` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1098087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1098087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1098087` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x1098089` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x1098089` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4), (const, 0x0, 4)` | Store value to memory address |
| 515 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x1098089` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x1098089` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1098089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1098089` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x109808b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x109808b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000282, 4), (const, 0x0, 4)` | Store value to memory address |
| 538 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x109808b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x109808b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x109808b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x109808b` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x109808d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x109808d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000286, 4), (const, 0x0, 4)` | Store value to memory address |
| 561 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x109808d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x109808d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x109808d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x109808d` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x109808f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x109808f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028a, 4), (const, 0x0, 4)` | Store value to memory address |
| 584 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x109808f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x109808f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x109808f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x109808f` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x1098091` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 606 | `0x1098091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028e, 4), (const, 0x0, 4)` | Store value to memory address |
| 607 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1098091` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1098091` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1098091` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1098091` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x1098093` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x1098093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000292, 4), (const, 0x220...` | Store value to memory address |
| 630 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1098093` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1098093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1098093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1098093` | **CAST** | `(unique, 0x10000292, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x1098098` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 652 | `0x1098098` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000296, 4), (const, 0x20, 4)` | Store value to memory address |
| 653 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1098098` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1098098` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1098098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1098098` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x109809a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x109809a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4), (const, 0x2, 4)` | Store value to memory address |
| 676 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x109809a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x109809a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x109809a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x109809a` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x109809c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 698 | `0x109809f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 699 | `0x109809f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029e, 4), (unique, 0x66...` | Store value to memory address |
| 700 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x109809f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x109809f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x109809f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x109809f` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x10980a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a2, 4), (const, 0x109...` | Store value to memory address |
| 722 | `0x10980a0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155796a, 4)` | Indirect (virtual/computed) function call |
| 723 | `0x10980a0` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x10980a0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x10980a0` | **INDIRECT** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x10980a0` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x10980a0` | **INDIRECT** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x10980a0` | **INDIRECT** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x10980a0` | **INDIRECT** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x10980a0` | **INDIRECT** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x10980a0` | **INDIRECT** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x10980a0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x10980a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x10980a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x10980a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x10980a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x10980a0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x10980a0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 774 | `0x10980a0` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x10980a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x10980a8` | **CBRANCH** | `` | `(ram, 0x10980ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x10980aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x10980ac` | **BRANCH** | `` | `(ram, 0x10980f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x10980ae` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x10980b5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x10980bc` | **BRANCH** | `` | `(ram, 0x10980c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 782 | `0x10980c1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 783 | `0x10980c7` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x155766a, 4)` | `(ram, 0x155766a, 4), (ram, 0x155766a, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x155795e, 4)` | `(ram, 0x155795e, 4), (ram, 0x155795e, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x1557962, 4)` | `(ram, 0x1557962, 4), (ram, 0x1557962, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x1557966, 4)` | `(ram, 0x1557966, 4), (ram, 0x1557966, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x155796a, 4)` | `(ram, 0x155796a, 4), (ram, 0x155796a, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x10980c7` | **MULTIEQUAL** | `(ram, 0x155796e, 4)` | `(ram, 0x155796e, 4), (ram, 0x155796e, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x10980c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x10980cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 815 | `0x10980cd` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 816 | `0x10980cf` | **CBRANCH** | `` | `(ram, 0x10980f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x10980d4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 818 | `0x10980d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a6, 4), (stack, 0xfff...` | Store value to memory address |
| 819 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x10980d4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x10980d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x10980d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x10980d4` | **CAST** | `(unique, 0x100002a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x10980db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 843 | `0x10980db` | **INT_MULT** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Integer multiplication |
| 844 | `0x10980db` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x1, 4)` | Integer addition |
| 845 | `0x10980db` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000182, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 846 | `0x10980df` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 847 | `0x10980df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002aa, 4), (unique, 0x17...` | Store value to memory address |
| 848 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x10980df` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x10980df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x10980df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x10980df` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x10980e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x10980e6...` | Store value to memory address |
| 872 | `0x10980e0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155796e, 4)` | Indirect (virtual/computed) function call |
| 873 | `0x10980e0` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x10980e0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)