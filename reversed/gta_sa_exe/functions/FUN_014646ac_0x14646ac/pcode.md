# P-code Listing: `FUN_014646ac`

> **Function:** `FUN_014646ac` | **Entry:** `0x14646ac` | **Total ops:** 281

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146464c` | `0x146464c` | — | [method.md](../FUN_0146464c_0x146464c/method.md) | No |
| `thunk_FUN_01464c64` | `0x1464c4c` | — | [method.md](../thunk_FUN_01464c64_0x1464c4c/method.md) | No |
| `thunk_FUN_01465074` | `0x146505c` | — | [method.md](../thunk_FUN_01465074_0x146505c/method.md) | No |
| `thunk_FUN_01464d34` | `0x1464d1c` | — | [method.md](../thunk_FUN_01464d34_0x1464d1c/method.md) | No |
| `thunk_FUN_01464924` | `0x146490c` | — | [method.md](../thunk_FUN_01464924_0x146490c/method.md) | No |
| `thunk_FUN_01465144` | `0x146512c` | — | [method.md](../thunk_FUN_01465144_0x146512c/method.md) | No |
| `thunk_FUN_01465214` | `0x14651fc` | — | [method.md](../thunk_FUN_01465214_0x14651fc/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `thunk_FUN_014652e4` | `0x14652cc` | — | [method.md](../thunk_FUN_014652e4_0x14652cc/method.md) | No |
| `thunk_FUN_014653b4` | `0x146539c` | — | [method.md](../thunk_FUN_014653b4_0x146539c/method.md) | No |
| `thunk_FUN_01464854` | `0x146483c` | — | [method.md](../thunk_FUN_01464854_0x146483c/method.md) | No |
| `thunk_FUN_01465484` | `0x146546c` | — | [method.md](../thunk_FUN_01465484_0x146546c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14646b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14646b9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14646c0` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14646c4` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14646c8` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14646cc` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14646d0` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14646d4` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14646dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146464c, 8), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14646dc` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14646dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14646dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14646dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14646e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14646e6` | **CBRANCH** | `` | `(ram, 0x14646ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14646ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464c4c, 8)` | Direct function call |
| 23 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14646ef` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14646ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14646ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14646ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14646f7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1464703` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146505c, 8), (register, 0x0, 4), (const, 0x8, 4),...` | Direct function call |
| 36 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1464703` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1464703` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1464703` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1464703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1464708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x146470a` | **CBRANCH** | `` | `(ram, 0x1464743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x146470c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464d1c, 8)` | Direct function call |
| 51 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146470c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146470c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x146470c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146470c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1464711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1464716` | **CBRANCH** | `` | `(ram, 0x146473c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1464718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146490c, 8)` | Direct function call |
| 66 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1464718` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1464718` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1464718` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1464718` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1464720` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x146472a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146512c, 8), (register, 0x0, 4), (const, 0x8, 4),...` | Direct function call |
| 80 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x146472a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x146472a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x146472a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x146472a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x146472f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x1464731` | **CBRANCH** | `` | `(ram, 0x146473a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1464743` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1464743` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x1464751` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14651fc, 8), (stack, 0xffffffffffffffd8, 4), (con...` | Direct function call |
| 108 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1464751` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1464751` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1464751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1464751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x1464756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x1464758` | **CBRANCH** | `` | `(ram, 0x1464761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x146475a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x146475c` | **BRANCH** | `` | `(ram, 0x1464835, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x1464761` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1464d1c, 8)` | Direct function call |
| 125 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1464761` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1464761` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1464761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1464761` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x1464766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x1464769` | **CBRANCH** | `` | `(ram, 0x1464772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x146476b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x146476d` | **BRANCH** | `` | `(ram, 0x1464835, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x1464776` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 142 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1464776` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1464776` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1464776` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1464776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x1464781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x1464785` | **CBRANCH** | `` | `(ram, 0x146478e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x1464787` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x1464789` | **BRANCH** | `` | `(ram, 0x1464835, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x146478e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x14647a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14651fc, 8), (stack, 0xffffffffffffffd8, 4), (con...` | Direct function call |
| 160 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14647a0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14647a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14647a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x14647a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x14647a7` | **CBRANCH** | `` | `(ram, 0x14647b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x14647a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x14647ab` | **BRANCH** | `` | `(ram, 0x1464835, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x14647b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x14647c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x14647cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14652cc, 8), (unique, 0x6600, 4), (const, 0x2, 4)...` | Direct function call |
| 178 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x6600, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14647cd` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14647cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14647cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x14647d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x14647d4` | **CBRANCH** | `` | `(ram, 0x14647da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x14647d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x14647d8` | **BRANCH** | `` | `(ram, 0x1464835, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x14647da` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x14647e1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x14647e8` | **BRANCH** | `` | `(ram, 0x14647f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x14647ed` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14647f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x14647f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 212 | `0x14647f9` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 213 | `0x14647fb` | **CBRANCH** | `` | `(ram, 0x1464820, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x1464807` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 215 | `0x1464807` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Integer multiplication |
| 216 | `0x1464807` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x1464807` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000142, 4), ...` | Pointer arithmetic with element-size scaling |
| 218 | `0x1464807` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x146480c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146539c, 8)` | Direct function call |
| 220 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x146480c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x146480c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x146480c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x1464811` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x1464813` | **CBRANCH** | `` | `(ram, 0x146481e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x1464815` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x146481c` | **BRANCH** | `` | `(ram, 0x1464820, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1464820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x1464824` | **CALL** | `` | `(ram, 0x146483c, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| 251 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1464824` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1464824` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1464824` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x146482d` | **CALL** | `` | `(ram, 0x146546c, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 263 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146482d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x146482d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x1464835` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1464835` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x1464835` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x1464835` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x1464838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 278 | `0x1464838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 279 | `0x1464838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 280 | `0x1464838` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |