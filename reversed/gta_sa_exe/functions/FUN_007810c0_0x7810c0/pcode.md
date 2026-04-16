# P-code Listing: `FUN_007810c0`

> **Function:** `FUN_007810c0` | **Entry:** `0x7810c0` | **Total ops:** 715

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `thunk_FUN_00766a25` | `0x766a32` | — | [method.md](../thunk_FUN_00766a25_0x766a32/method.md) | No |
| `thunk_FUN_00766a87` | `0x766ab7` | — | [method.md](../thunk_FUN_00766a87_0x766ab7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |
| float[195] | float[195 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7810cf` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(stack, 0xc, 4), (unique, 0x100005a2, 4)` | Integer addition |
| 1 | `0x7810cf` | **CAST** | `(unique, 0x100005a2, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 2 | `0x7810cf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7810d1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7810d7` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x100005aa, 4), (unique, 0x100005ae, 4)` | Integer addition |
| 5 | `0x7810d7` | **CAST** | `(unique, 0x100005aa, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 6 | `0x7810d7` | **CAST** | `(unique, 0x100005ae, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 7 | `0x7810d7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7810e2` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (unique, 0x100005b6, 4)` | Integer subtraction |
| 9 | `0x7810e2` | **CAST** | `(unique, 0x100005b6, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7810e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7810ed` | **CBRANCH** | `` | `(ram, 0x7810f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7810f2` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7810f5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7810f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7810fb` | **CBRANCH** | `` | `(ram, 0x7812b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x781104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x781106` | **CBRANCH** | `` | `(ram, 0x7814c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x78110c` | **COPY** | `(stack, 0x24, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 19 | `0x78110c` | **COPY** | `(unique, 0x1000059a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x78110f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x78110f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x78110f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x1000059a, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x78110f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100004d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100004d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100004d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100004dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100004e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100004e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x78110f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x781114` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x781119` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x78111e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x781123` | **COPY** | `(stack, 0xfffffffffffffcbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x78112b` | **COPY** | `(stack, 0xfffffffffffffcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x781133` | **COPY** | `(stack, 0xfffffffffffffcc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x781139` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x78113b` | **FLOAT_LESSEQUAL** | `(unique, 0x100004b4, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 40 | `0x781146` | **CBRANCH** | `` | `(ram, 0x78122e, 1), (unique, 0x100004b4, 1)` | Conditional branch based on boolean condition |
| 41 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004b5, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004b9, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004c1, 4)` | `(stack, 0xfffffffffffffcbc, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004c5, 4)` | `(stack, 0xfffffffffffffcc0, 4), (unique, 0x1000014e, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004c9, 4)` | `(stack, 0xfffffffffffffcc4, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004cd, 4)` | `(stack, 0x2c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004d5, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004d9, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004dd, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004e1, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004e5, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x781146` | **MULTIEQUAL** | `(unique, 0x100004e9, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x781146` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x78114e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 57 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(unique, 0x100004c1, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(unique, 0x100004c5, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(unique, 0x100004c9, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100004d1, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004d5, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004d9, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004dd, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100004e1, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004e5, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x78114e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004b5, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004b9, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004bd, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x78114e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004e9, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x781153` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x781155` | **INT_MULT** | `(unique, 0x1000038a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x781158` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000038a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x78115d` | **INT2FLOAT** | `(unique, 0x10000096, 4)` | `(unique, 0x1000038a, 4)` | P-code operation |
| | | | | | |
| 74 | `0x781160` | **CBRANCH** | `` | `(ram, 0x781168, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x781162` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000096, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x781168` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004cd, 4)` | Load value from memory address |
| 77 | `0x781168` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x781168` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008a, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x78116a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x781172` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 81 | `0x78117b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x78117f` | **CALL** | `` | `(ram, 0x766a32, 8), (unique, 0x6600, 4), (stack, 0xc, 4),...` | Direct function call |
| 83 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x78117f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x78117f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x781187` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 97 | `0x78118d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x78118f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x781193` | **CALL** | `` | `(ram, 0x766ab7, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 100 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x781193` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x781193` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x78119e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100004cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7811a1` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7811a9` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x7811b1` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7811b9` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x7811c1` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7811c9` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x7811d3` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000c2, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x7811dc` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000ce, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x7811e5` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x100000da, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x7811ee` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x100000e6, 4), (stack, 0xfffffffffffffcbc, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x7811fd` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000f2, 4), (stack, 0xfffffffffffffcc0, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x78120c` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x100000fe, 4), (stack, 0xfffffffffffffcc4, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x781218` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x78122e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x781235` | **CBRANCH** | `` | `(ram, 0x781264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x78123f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x78123f` | **COPY** | `(unique, 0x1000053e, 4)` | `(unique, 0x100004e9, 4)` | Direct copy/assignment of a value |
| 131 | `0x78123f` | **COPY** | `(unique, 0x10000586, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x781242` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x781242` | **CBRANCH** | `` | `(ram, 0x781244, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x781242` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 135 | `0x781242` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 136 | `0x781242` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 137 | `0x781242` | **BRANCH** | `` | `(ram, 0x781242, 1)` | Unconditional jump to target address |
| 138 | `0x781242` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x781242` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000542, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x781242` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x781242` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x781242` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x781242` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 144 | `0x781242` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x781249` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 146 | `0x781249` | **COPY** | `(unique, 0x1000052e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 147 | `0x781249` | **COPY** | `(unique, 0x1000056e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x78124c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x78124c` | **CBRANCH** | `` | `(ram, 0x78124e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x78124c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x78124c` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(unique, 0x10000652, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x78124c` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000065a, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x78124c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000662, 4)` | Load value from memory address |
| 154 | `0x78124c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000666, 4), (unique, 0x12...` | Store value to memory address |
| 155 | `0x78124c` | **BRANCH** | `` | `(ram, 0x78124c, 1)` | Unconditional jump to target address |
| 156 | `0x78124c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x78124c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000052e, 4), (unique, 0x10000532, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x78124c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x78124c` | **COPY** | `(unique, 0x10000532, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 160 | `0x78124c` | **COPY** | `(unique, 0x10000572, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 161 | `0x78124c` | **CAST** | `(unique, 0x10000652, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 162 | `0x78124c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| 163 | `0x78124c` | **CAST** | `(unique, 0x1000065a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 164 | `0x78124c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| 165 | `0x78124c` | **CAST** | `(unique, 0x10000662, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 166 | `0x78124c` | **CAST** | `(unique, 0x10000666, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x781254` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100004b5, 4)` | Store value to memory address |
| 168 | `0x781254` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x781255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 170 | `0x781255` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x781256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 172 | `0x781257` | **LOAD** | `(unique, 0x1000066a, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 173 | `0x781257` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x78125f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 175 | `0x78125f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x781260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 177 | `0x781260` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x781261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 179 | `0x781262` | **BRANCH** | `` | `(ram, 0x781292, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x78126d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100004b5, 4)` | Store value to memory address |
| 181 | `0x78126d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x78126e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 183 | `0x78126e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x78126f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 185 | `0x781270` | **LOAD** | `(unique, 0x10000636, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 186 | `0x781270` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x781278` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 188 | `0x781278` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x781279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 190 | `0x781279` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x78127c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 192 | `0x781283` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x781283` | **COPY** | `(unique, 0x10000536, 4)` | `(unique, 0x100004e9, 4)` | Direct copy/assignment of a value |
| 194 | `0x781283` | **COPY** | `(unique, 0x1000057e, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x781286` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x781286` | **CBRANCH** | `` | `(ram, 0x781288, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x781286` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 198 | `0x781286` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 199 | `0x781286` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 200 | `0x781286` | **BRANCH** | `` | `(ram, 0x781286, 1)` | Unconditional jump to target address |
| 201 | `0x781286` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x781286` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000536, 4), (unique, 0x1000053a, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x781286` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000057e, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x781286` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x781286` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x781286` | **COPY** | `(unique, 0x1000053a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 207 | `0x781286` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x78128d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 209 | `0x78128d` | **COPY** | `(unique, 0x10000526, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 210 | `0x78128d` | **COPY** | `(unique, 0x10000566, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x781290` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x781290` | **CBRANCH** | `` | `(ram, 0x781292, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x781290` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 214 | `0x781290` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x1000063a, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x781290` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(unique, 0x10000642, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x781290` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000064a, 4)` | Load value from memory address |
| 217 | `0x781290` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4), (unique, 0x12...` | Store value to memory address |
| 218 | `0x781290` | **BRANCH** | `` | `(ram, 0x781290, 1)` | Unconditional jump to target address |
| 219 | `0x781290` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x781290` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000526, 4), (unique, 0x1000052a, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x781290` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000056a, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x781290` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 223 | `0x781290` | **COPY** | `(unique, 0x1000056a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 224 | `0x781290` | **CAST** | `(unique, 0x1000063a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 225 | `0x781290` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| 226 | `0x781290` | **CAST** | `(unique, 0x10000642, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 227 | `0x781290` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| 228 | `0x781290` | **CAST** | `(unique, 0x1000064a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 229 | `0x781290` | **CAST** | `(unique, 0x1000064e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x781292` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 231 | `0x781292` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 232 | `0x781292` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 233 | `0x781297` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x1000066e, 4), (stack, 0x18, 4)` | Integer addition |
| 234 | `0x781297` | **CAST** | `(unique, 0x1000066e, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 235 | `0x781297` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x78129a` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x10000676, 4), (stack, 0x18, 4)` | Integer addition |
| 237 | `0x78129a` | **CAST** | `(unique, 0x10000676, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| 238 | `0x78129a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x78129d` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(unique, 0x1000067e, 4), (stack, 0x18, 4)` | Integer addition |
| 240 | `0x78129d` | **CAST** | `(unique, 0x1000067e, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 241 | `0x78129d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7812a0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 243 | `0x7812a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 244 | `0x7812a3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 245 | `0x7812a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 246 | `0x7812a5` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100004cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x7812a9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x24, 4), (const, 0xffffffff, 4)` | Integer addition |
| 248 | `0x7812a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x7812ac` | **CBRANCH** | `` | `(ram, 0x78110f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x7812ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x7812bc` | **CBRANCH** | `` | `(ram, 0x7814c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x7812c5` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x24, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 253 | `0x7812c8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7812cb` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7812ce` | **BRANCH** | `` | `(ram, 0x7812d3, 1)` | Unconditional jump to target address |
| 256 | `0x7812ce` | **COPY** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x10000596, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000480, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000484, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000048c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000490, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000494, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000498, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7812d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7812d3` | **COPY** | `(unique, 0x100004fa, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x7812d8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7812df` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 274 | `0x7812e2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7812e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x7812e9` | **COPY** | `(unique, 0x1000058e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x7812ef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x7812ef` | **CBRANCH** | `` | `(ram, 0x7812f1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7812ef` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 280 | `0x7812ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x7812ef` | **BRANCH** | `` | `(ram, 0x7812ef, 1)` | Unconditional jump to target address |
| 282 | `0x7812ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7812ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000058e, 4), (unique, 0x10000592, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7812ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7812ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7812ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7812ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7812ef` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7812ef` | **COPY** | `(unique, 0x10000592, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7812f1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7812f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x7812f6` | **FLOAT_LESSEQUAL** | `(unique, 0x1000047b, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 313 | `0x7812fe` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100004fa, 4), (const, 0x3, 4)` | Bitwise AND |
| 314 | `0x7812fe` | **COPY** | `(unique, 0x10000576, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x781301` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x781301` | **CBRANCH** | `` | `(ram, 0x781303, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 317 | `0x781301` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 318 | `0x781301` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x100005ba, 4), (const, 0x1, 4)` | Integer addition |
| 319 | `0x781301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 320 | `0x781301` | **BRANCH** | `` | `(ram, 0x781301, 1)` | Unconditional jump to target address |
| 321 | `0x781301` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x781301` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000576, 4), (unique, 0x1000057a, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x781301` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x781301` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x781301` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x781301` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x781301` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x781301` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x781301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x781301` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x781301` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 350 | `0x781301` | **CAST** | `(unique, 0x100005ba, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 351 | `0x781301` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| 352 | `0x781301` | **CAST** | `(unique, 0x100005c2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x781308` | **CBRANCH** | `` | `(ram, 0x781404, 1), (unique, 0x1000047b, 1)` | Conditional branch based on boolean condition |
| 354 | `0x781308` | **MULTIEQUAL** | `(unique, 0x1000047c, 4)` | `(register, 0x18, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000480, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000484, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000488, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x781308` | **MULTIEQUAL** | `(unique, 0x1000048c, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000490, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000494, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x781308` | **MULTIEQUAL** | `(unique, 0x10000498, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x781308` | **MULTIEQUAL** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x781308` | **MULTIEQUAL** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x781308` | **MULTIEQUAL** | `(unique, 0x100004a4, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x781308` | **MULTIEQUAL** | `(unique, 0x100004a8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x781308` | **MULTIEQUAL** | `(unique, 0x100004ac, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x781308` | **MULTIEQUAL** | `(unique, 0x100004b0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x781308` | **MULTIEQUAL** | `(unique, 0xa900, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x781310` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 370 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000480, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000484, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000488, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000048c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000490, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000494, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000498, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000049c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100004a0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x781310` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004a4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x781310` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004a8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x781310` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004ac, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x781310` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004b0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x781315` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 384 | `0x781317` | **INT_MULT** | `(unique, 0x10000392, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 385 | `0x78131a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000392, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 386 | `0x78131f` | **INT2FLOAT** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000392, 4)` | P-code operation |
| | | | | | |
| 387 | `0x781322` | **CBRANCH** | `` | `(ram, 0x78132a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x781324` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000023a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 389 | `0x78132a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000047c, 4)` | Load value from memory address |
| 390 | `0x78132a` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x78132a` | **FLOAT_SUB** | `(unique, 0x10000232, 4)` | `(unique, 0xa900, 4), (unique, 0x1000022e, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x78132c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 393 | `0x781334` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 394 | `0x78133d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x781341` | **CALL** | `` | `(ram, 0x766a32, 8), (unique, 0x6600, 4), (stack, 0xc, 4),...` | Direct function call |
| 396 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x781341` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x781341` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x781341` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x781341` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x781349` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x78134c` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x781350` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x781354` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000252, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x78135a` | **FLOAT_MULT** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x78135d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000262, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x781363` | **FLOAT_MULT** | `(unique, 0x1000026e, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 416 | `0x781366` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000026e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x78136c` | **FLOAT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000252, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x78136f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000027a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x781375` | **FLOAT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000262, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 420 | `0x781378` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000286, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x78137e` | **FLOAT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000026e, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 422 | `0x781381` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x781384` | **CBRANCH** | `` | `(ram, 0x7813eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x781389` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 425 | `0x78138e` | **PTRSUB** | `(unique, 0x100004ee, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x78138e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004ee, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x781394` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x781394` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x781394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x781394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x781394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x781394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x78139d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 443 | `0x78139d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x1c, 4), (stack, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7813a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x7813a4` | **CALL** | `` | `(ram, 0x766ab7, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 446 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7813a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7813a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7813a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7813a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x7813ac` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x7813af` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 461 | `0x7813b5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100002ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x7813bb` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x7813be` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x7813c4` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000232, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x7813c7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x7813cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x7813cd` | **FLOAT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ae, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 468 | `0x7813cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x7813d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 470 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7813d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7813d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7813d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7813d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7813d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x7813d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7813d6` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 486 | `0x7813d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x7813d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 488 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7813d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7813d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7813d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7813d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7813d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x7813df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 503 | `0x7813df` | **FLOAT_ADD** | `(unique, 0x100002ea, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x7813e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 505 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7813e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7813e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7813e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7813e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x7813e3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x7813e6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x24, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 520 | `0x7813e9` | **CBRANCH** | `` | `(ram, 0x781394, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7813eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7813eb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000047c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x7813ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 536 | `0x781404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x781408` | **CBRANCH** | `` | `(ram, 0x78145b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x781415` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x781415` | **COPY** | `(unique, 0x1000051e, 4)` | `(unique, 0x100004b0, 4)` | Direct copy/assignment of a value |
| 540 | `0x781415` | **COPY** | `(unique, 0x1000055e, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x781418` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 542 | `0x781418` | **CBRANCH** | `` | `(ram, 0x78141a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 543 | `0x781418` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 544 | `0x781418` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 545 | `0x781418` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 546 | `0x781418` | **BRANCH** | `` | `(ram, 0x781418, 1)` | Unconditional jump to target address |
| 547 | `0x781418` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x781418` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000051e, 4), (unique, 0x10000522, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x781418` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x781418` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x781418` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x781418` | **COPY** | `(unique, 0x10000522, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 553 | `0x781418` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x78141c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 555 | `0x78141c` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 556 | `0x78141c` | **COPY** | `(unique, 0x1000054e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x78141f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 558 | `0x78141f` | **CBRANCH** | `` | `(ram, 0x781421, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 559 | `0x78141f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 560 | `0x78141f` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(unique, 0x100005f2, 4), (const, 0x1, 4)` | Integer addition |
| 561 | `0x78141f` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(unique, 0x100005fa, 4), (const, 0x1, 4)` | Integer addition |
| 562 | `0x78141f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000602, 4)` | Load value from memory address |
| 563 | `0x78141f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000606, 4), (unique, 0x12...` | Store value to memory address |
| 564 | `0x78141f` | **BRANCH** | `` | `(ram, 0x78141f, 1)` | Unconditional jump to target address |
| 565 | `0x78141f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x78141f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000050e, 4), (unique, 0x10000512, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x78141f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000054e, 4), (unique, 0x10000552, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x78141f` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 569 | `0x78141f` | **COPY** | `(unique, 0x10000552, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 570 | `0x78141f` | **CAST** | `(unique, 0x100005f2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 571 | `0x78141f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| 572 | `0x78141f` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 573 | `0x78141f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| 574 | `0x78141f` | **CAST** | `(unique, 0x10000602, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 575 | `0x78141f` | **CAST** | `(unique, 0x10000606, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x781427` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100004a4, 4)` | Store value to memory address |
| 577 | `0x781427` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x781428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 579 | `0x781428` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x781429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 581 | `0x78142d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x78142f` | **CBRANCH** | `` | `(ram, 0x7814aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x781437` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 584 | `0x78143d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000060a, 4), (unique, 0x1000060e, 4)` | Integer subtraction |
| 585 | `0x78143d` | **CAST** | `(unique, 0x1000060a, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 586 | `0x78143d` | **CAST** | `(unique, 0x1000060e, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x78143f` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 588 | `0x78143f` | **COPY** | `(unique, 0x100004fe, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x781442` | **LOAD** | `(unique, 0x10000612, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 590 | `0x781442` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004fe, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x781442` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x781442` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x781442` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x781446` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 595 | `0x781446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x14800...` | Store value to memory address |
| 596 | `0x781446` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 597 | `0x781446` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x781447` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 599 | `0x781447` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 600 | `0x781447` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x781447` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x781448` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 603 | `0x781448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 604 | `0x781449` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 605 | `0x781449` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 606 | `0x781449` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 607 | `0x78144b` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(register, 0x4, 4), (unique, 0x10000616, 4)` | Integer addition |
| 608 | `0x78144b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 609 | `0x78144b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 610 | `0x78144b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 611 | `0x78144b` | **CAST** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 612 | `0x78144b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x78144e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x781451` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x781454` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 616 | `0x781454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x781457` | **CBRANCH** | `` | `(ram, 0x781442, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x781461` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100004a4, 4)` | Store value to memory address |
| 619 | `0x781461` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x781462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 621 | `0x781462` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x781463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 623 | `0x781467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x781469` | **CBRANCH** | `` | `(ram, 0x781493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x781471` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x781477` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | Integer subtraction |
| 627 | `0x781477` | **CAST** | `(unique, 0x100005c6, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 628 | `0x781477` | **CAST** | `(unique, 0x100005ca, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x781479` | **COPY** | `(stack, 0x14, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 630 | `0x781479` | **COPY** | `(unique, 0x10000502, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x78147c` | **LOAD** | `(unique, 0x100005ce, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 632 | `0x78147c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000502, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x78147c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x78147c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x78147c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x781480` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 637 | `0x781480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x14800...` | Store value to memory address |
| 638 | `0x781480` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 639 | `0x781480` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x781481` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 641 | `0x781481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 642 | `0x781481` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 643 | `0x781481` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x781482` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 645 | `0x781482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 646 | `0x781483` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 647 | `0x781483` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 648 | `0x781483` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 649 | `0x781485` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (register, 0x4, 4)` | Integer addition |
| 650 | `0x781485` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 651 | `0x781485` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 652 | `0x781485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 653 | `0x781485` | **CAST** | `(unique, 0x100005d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 654 | `0x781485` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x781488` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x78148b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x78148e` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 658 | `0x78148e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 659 | `0x781491` | **CBRANCH** | `` | `(ram, 0x78147c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x78149e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 661 | `0x78149e` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x100004b0, 4)` | Direct copy/assignment of a value |
| 662 | `0x78149e` | **COPY** | `(unique, 0x10000556, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x7814a1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x7814a1` | **CBRANCH** | `` | `(ram, 0x7814a3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 665 | `0x7814a1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 666 | `0x7814a1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 667 | `0x7814a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 668 | `0x7814a1` | **BRANCH** | `` | `(ram, 0x7814a1, 1)` | Unconditional jump to target address |
| 669 | `0x7814a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7814a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000516, 4), (unique, 0x1000051a, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7814a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7814a1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 673 | `0x7814a1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7814a1` | **COPY** | `(unique, 0x1000051a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 675 | `0x7814a1` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x7814a5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 677 | `0x7814a5` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 678 | `0x7814a5` | **COPY** | `(unique, 0x10000546, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x7814a8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 680 | `0x7814a8` | **CBRANCH** | `` | `(ram, 0x7814aa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 681 | `0x7814a8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 682 | `0x7814a8` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x100005da, 4), (const, 0x1, 4)` | Integer addition |
| 683 | `0x7814a8` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x100005e2, 4), (const, 0x1, 4)` | Integer addition |
| 684 | `0x7814a8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100005ea, 4)` | Load value from memory address |
| 685 | `0x7814a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ee, 4), (unique, 0x12...` | Store value to memory address |
| 686 | `0x7814a8` | **BRANCH** | `` | `(ram, 0x7814a8, 1)` | Unconditional jump to target address |
| 687 | `0x7814a8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7814a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000506, 4), (unique, 0x1000050a, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x7814a8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000546, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7814a8` | **COPY** | `(unique, 0x1000050a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 691 | `0x7814a8` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 692 | `0x7814a8` | **CAST** | `(unique, 0x100005da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 693 | `0x7814a8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| 694 | `0x7814a8` | **CAST** | `(unique, 0x100005e2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 695 | `0x7814a8` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| 696 | `0x7814a8` | **CAST** | `(unique, 0x100005ea, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 697 | `0x7814a8` | **CAST** | `(unique, 0x100005ee, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x7814aa` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(unique, 0x1000061e, 4), (stack, 0x18, 4)` | Integer addition |
| 699 | `0x7814aa` | **CAST** | `(unique, 0x1000061e, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| 700 | `0x7814aa` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x7814ad` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000626, 4), (stack, 0x18, 4)` | Integer addition |
| 702 | `0x7814ad` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 703 | `0x7814ad` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| 704 | `0x7814ad` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x7814b0` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(unique, 0x1000062e, 4), (stack, 0x18, 4)` | Integer addition |
| 706 | `0x7814b0` | **CAST** | `(unique, 0x1000062e, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 707 | `0x7814b0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x7814b3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 709 | `0x7814b6` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000047c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x7814ba` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000488, 4), (const, 0xffffffff, 4)` | Integer addition |
| 711 | `0x7814ba` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 712 | `0x7814ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 713 | `0x7814bd` | **CBRANCH** | `` | `(ram, 0x7812d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x7814c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |