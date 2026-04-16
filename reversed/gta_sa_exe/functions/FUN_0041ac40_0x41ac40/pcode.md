_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0041ac40`

> **Function:** `FUN_0041ac40` | **Entry:** `0x41ac40` | **Total ops:** 899

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00415230` | `0x415230` | — | [method.md](../FUN_00415230_0x415230/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0063a690` | `0x63a690` | — | [method.md](../FUN_0063a690_0x63a690/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0041a820` | `0x41a820` | — | [method.md](../FUN_0041a820_0x41a820/method.md) | No |
| `FUN_0041a990` | `0x41a990` | — | [method.md](../FUN_0041a990_0x41a990/method.md) | No |
| `FUN_0041ab20` | `0x41ab20` | — | [method.md](../FUN_0041ab20_0x41ab20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ac50` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x41ac56` | **CALL** | `` | `(ram, 0x415230, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x41ac56` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x41ac56` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x41ac56` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x41ac56` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x41ac56` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x41ac56` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x41ac56` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x41ac56` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x41ac56` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x41ac56` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x41ac56` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x41ac56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x41ac56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x41ac56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x41ac56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x41ac56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x41ac56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x41ac56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x41ac56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x41ac5f` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 22 | `0x41ac6f` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 23 | `0x41ac73` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x41ac7a` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 25 | `0x41ac81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x41ac85` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100000b4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x41ac8f` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001dc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x41ac9b` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000016c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x41aca7` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x100001f4, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x41acaf` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001b4, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x41acbb` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x10000160, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x41acc5` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x1000016c, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x41acc9` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001dc, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x41accb` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000130, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x41accf` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x41acd1` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x10000128, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x41acd3` | **FLOAT_SQRT** | `(unique, 0x10000104, 4)` | `(unique, 0x100000fc, 4)` | Floating-point square root |
| | | | | | |
| 38 | `0x41acdb` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000104, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x41ace4` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x10000118, 4), (unique, 0x7...` | Direct function call |
| 40 | `0x41ace4` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x41ace4` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x41ace4` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x41ace4` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x41ace4` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x41ace4` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x41ace4` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x41ace4` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x41ace4` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x41ace4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x41ace4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000208, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001cc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000230, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000160, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x41ace4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x41ace4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x41ace4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x41aced` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x41acf6` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x41ad00` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000244, 4)` | P-code operation |
| | | | | | |
| 64 | `0x41ad03` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 65 | `0x41ad03` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x41ad03` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x41ad03` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x41ad03` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x41ad03` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x41ad03` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x41ad03` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x41ad03` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x41ad03` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41ad03` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x41ad03` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x41ad03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x41ad03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x41ad03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x41ad0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 86 | `0x41ad0b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x41ad0b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41ad0b` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41ad0b` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41ad0b` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x41ad0b` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x41ad0b` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x41ad0b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x41ad0b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x41ad0b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x41ad0b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x41ad0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x41ad0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x41ad0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x41ad12` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 107 | `0x41ad12` | **CBRANCH** | `` | `(ram, 0x41ad31, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x41ad1b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000244, 4)` | P-code operation |
| | | | | | |
| 109 | `0x41ad1e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 110 | `0x41ad1e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x41ad1e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x41ad1e` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x41ad1e` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x41ad1e` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x41ad1e` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x41ad1e` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x41ad1e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x41ad1e` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x41ad1e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x41ad1e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x41ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x41ad1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x41ad1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x41ad26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 131 | `0x41ad26` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x41ad26` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x41ad26` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x41ad26` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x41ad26` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x41ad26` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x41ad26` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x41ad26` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x41ad26` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x41ad26` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x41ad26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x41ad26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x41ad26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x41ad26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x41ad2f` | **BRANCH** | `` | `(ram, 0x41ad35, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x41ad31` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x41ad35` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x41ad35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x41ad3c` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x41ad42` | **FLOAT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x10000270, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x41ad4c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000274, 4)` | P-code operation |
| | | | | | |
| 177 | `0x41ad4f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 178 | `0x41ad4f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x41ad4f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x41ad4f` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x41ad4f` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x41ad4f` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x41ad4f` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x41ad4f` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x41ad4f` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x41ad4f` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x41ad4f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x41ad4f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x41ad4f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x41ad4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x41ad4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x41ad57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 198 | `0x41ad57` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x41ad57` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x41ad57` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x41ad57` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x41ad57` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x41ad57` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x41ad57` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x41ad57` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x41ad57` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x41ad57` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x41ad57` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x41ad57` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x41ad57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x41ad57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x41ad5e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 218 | `0x41ad5e` | **CBRANCH** | `` | `(ram, 0x41ad79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x41ad67` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000274, 4)` | P-code operation |
| | | | | | |
| 220 | `0x41ad6a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 221 | `0x41ad6a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x41ad6a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x41ad6a` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x41ad6a` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x41ad6a` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x41ad6a` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x41ad6a` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x41ad6a` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x41ad6a` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x41ad6a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x41ad6a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x41ad6a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x41ad6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x41ad6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x41ad72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 241 | `0x41ad72` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x41ad72` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x41ad72` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x41ad72` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x41ad72` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x41ad72` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x41ad72` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x41ad72` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x41ad72` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x41ad72` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x41ad72` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x41ad72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x41ad72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x41ad72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x41ad79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x41ad79` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x41ad79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x41ad80` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x41ad86` | **FLOAT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x41ad90` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002a4, 4)` | P-code operation |
| | | | | | |
| 283 | `0x41ad93` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 284 | `0x41ad93` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x41ad93` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x41ad93` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x41ad93` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x41ad93` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x41ad93` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x41ad93` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x41ad93` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x41ad93` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x41ad93` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x41ad93` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x41ad93` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x41ad93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x41ad9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 303 | `0x41ad9b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x41ad9b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x41ad9b` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x41ad9b` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x41ad9b` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x41ad9b` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x41ad9b` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x41ad9b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x41ad9b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x41ad9b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x41ad9b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x41ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x41ad9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x41ada7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 322 | `0x41ada7` | **CBRANCH** | `` | `(ram, 0x41adc6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x41adb0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002a4, 4)` | P-code operation |
| | | | | | |
| 324 | `0x41adb3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 325 | `0x41adb3` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x41adb3` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x41adb3` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x41adb3` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x41adb3` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x41adb3` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x41adb3` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x41adb3` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x41adb3` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x41adb3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x41adb3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x41adb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x41adb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x41adbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 344 | `0x41adbb` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x41adbb` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x41adbb` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x41adbb` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x41adbb` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x41adbb` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x41adbb` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x41adbb` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x41adbb` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x41adbb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x41adbb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x41adbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x41adbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x41adc4` | **BRANCH** | `` | `(ram, 0x41adca, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x41adc6` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x41adca` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x41adca` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x41adca` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x41adca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x41add1` | **FLOAT_MULT** | `(unique, 0x100002d4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x41add7` | **FLOAT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x41ade1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002d8, 4)` | P-code operation |
| | | | | | |
| 386 | `0x41ade4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 387 | `0x41ade4` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x41ade4` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x41ade4` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x41ade4` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x41ade4` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x41ade4` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x41ade4` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x41ade4` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x41ade4` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x41ade4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x41ade4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x41ade4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x41adec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 405 | `0x41adec` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x41adec` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x41adec` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x41adec` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x41adec` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x41adec` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x41adec` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x41adec` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x41adec` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x41adec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x41adec` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x41adec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x41adf3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 423 | `0x41adf3` | **CBRANCH** | `` | `(ram, 0x41ae12, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x41adfc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002d8, 4)` | P-code operation |
| | | | | | |
| 425 | `0x41adff` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 426 | `0x41adff` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x41adff` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x41adff` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x41adff` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x41adff` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x41adff` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x41adff` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x41adff` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x41adff` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x41adff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x41adff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x41adff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x41ae07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 444 | `0x41ae07` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x41ae07` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x41ae07` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x41ae07` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x41ae07` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x41ae07` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x41ae07` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x41ae07` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x41ae07` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x41ae07` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x41ae07` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x41ae07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x41ae10` | **BRANCH** | `` | `(ram, 0x41ae16, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x41ae12` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x41ae16` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 464 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x41ae16` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x41ae16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x41ae2b` | **COPY** | `(ram, 0x96559c, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x41ae37` | **COPY** | `(ram, 0x965594, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x41ae3c` | **COPY** | `(ram, 0x965590, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x41ae42` | **CBRANCH** | `` | `(ram, 0x41ae4d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 482 | `0x41ae42` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x41ae44` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 484 | `0x41ae4b` | **BRANCH** | `` | `(ram, 0x41ae5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x41ae4d` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 486 | `0x41ae4d` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x41ae4d` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x41ae4d` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x41ae4d` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x41ae4d` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x41ae4d` | **INDIRECT** | `(ram, 0x965598, 4)` | `(unique, 0x1000049b, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x41ae4d` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x41ae4d` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x41ae4d` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x41ae4d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x41ae4d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x41ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x41ae52` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(unique, 0x1000049b, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x41ae5b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x41ae5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x41ae5b` | **COPY** | `(unique, 0x10000480, 1)` | `(ram, 0x8a5b14, 1)` | Direct copy/assignment of a value |
| 521 | `0x41ae5b` | **COPY** | `(unique, 0x10000481, 1)` | `(ram, 0x8a5b15, 1)` | Direct copy/assignment of a value |
| 522 | `0x41ae5b` | **COPY** | `(unique, 0x10000482, 1)` | `(ram, 0x8a5b16, 1)` | Direct copy/assignment of a value |
| 523 | `0x41ae5b` | **COPY** | `(unique, 0x10000483, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x41ae75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x41ae77` | **COPY** | `(ram, 0x9655d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x41ae81` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x41ae92` | **CBRANCH** | `` | `(ram, 0x41aed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x41ae95` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 529 | `0x41ae95` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x41ae95` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x41ae95` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x41ae95` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x41ae95` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x41ae95` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x41ae95` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x41ae95` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x41ae95` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x41ae95` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x41ae95` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x41ae95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x41aead` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8)` | Direct function call |
| 547 | `0x41aead` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x41aead` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x41aead` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x41aead` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x41aead` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x41aead` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x41aead` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x41aead` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x41aead` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x41aead` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x41aead` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x41aead` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x41aeb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 565 | `0x41aeb4` | **CBRANCH** | `` | `(ram, 0x41aecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x41aec4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8)` | Direct function call |
| 567 | `0x41aec4` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x41aec4` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x41aec4` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x41aec4` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x41aec4` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x41aec4` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x41aec4` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x41aec4` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x41aec4` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x41aec4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x41aec4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x41aec4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x41aec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 585 | `0x41aecb` | **CBRANCH** | `` | `(ram, 0x41aed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x41aecd` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x41aecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x41aecf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63a690, 8)` | Direct function call |
| 604 | `0x41aecf` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x41aecf` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x41aecf` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x41aecf` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x41aecf` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x41aecf` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x41aecf` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x41aecf` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x41aecf` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x41aecf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x41aecf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x41aecf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x41aed9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x41aed9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x41aee5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 639 | `0x41aee5` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x41aee5` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x41aee5` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x41aee5` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x41aee5` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x41aee5` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x41aee5` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x41aee5` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x41aee5` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x41aee5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x41aee5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x41aee5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x41aeed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x41aeef` | **CBRANCH** | `` | `(ram, 0x41af17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x41aef3` | **CALL** | `(unique, 0x1000049f, 4)` | `(ram, 0x56e090, 8)` | Direct function call |
| 659 | `0x41aef3` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x41aef3` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x41aef3` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x41aef3` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x41aef3` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x41aef3` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x41aef3` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x41aef3` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x41aef3` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x41aef3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x41aef3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x41aef3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x41aef3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x41aef3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x41aef3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x41aef3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x41aef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 676 | `0x41aefa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x41aefa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x41af01` | **LOAD** | `(unique, 0x100004a3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x41af01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x41af01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x41af17` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x41af17` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x41af17` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x41af17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 698 | `0x41af1b` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffa8, 4)` | Signed integer less-than-or-equal (<=) |
| 699 | `0x41af1b` | **CBRANCH** | `` | `(ram, 0x41afe8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 700 | `0x41af1b` | **COPY** | `(unique, 0x10000493, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x41af29` | **INT_SLESSEQUAL** | `(unique, 0x10000414, 1)` | `(unique, 0x10000438, 4), (stack, 0xffffffffffffffa4, 4)` | Signed integer less-than-or-equal (<=) |
| 702 | `0x41af29` | **CBRANCH** | `` | `(ram, 0x41afc5, 1), (unique, 0x10000414, 1)` | Conditional branch based on boolean condition |
| 703 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000415, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000416, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000417, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000418, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x1000041c, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000424, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000428, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x1000042c, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000431, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000437, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000438, 4)` | `(unique, 0x1000048f, 4), (unique, 0x10000493, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x1000043c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000440, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000444, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000448, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x1000044c, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x41af29` | **MULTIEQUAL** | `(unique, 0x10000450, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x41af29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 723 | `0x41af34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000482, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x41af36` | **CBRANCH** | `` | `(ram, 0x41af65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x41af3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x41af3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 727 | `0x41af46` | **COPY** | `(ram, 0x9655e4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x41af4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41a820, 8), (unique, 0x10000438, 4), (register, 0...` | Direct function call |
| 729 | `0x41af4d` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(unique, 0x10000415, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x41af4d` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(unique, 0x10000416, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x41af4d` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(unique, 0x10000417, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x41af4d` | **INDIRECT** | `(ram, 0x965590, 4)` | `(unique, 0x10000418, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x41af4d` | **INDIRECT** | `(ram, 0x965594, 4)` | `(unique, 0x1000041c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x41af4d` | **INDIRECT** | `(ram, 0x965598, 4)` | `(unique, 0x10000420, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x41af4d` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(unique, 0x10000424, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x41af4d` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(unique, 0x10000428, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x41af4d` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x41af4d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000042d, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x41af4d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000431, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000043c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000440, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000444, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000448, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000044c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x41af4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000450, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x41af55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 747 | `0x41af57` | **CBRANCH** | `` | `(ram, 0x41af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x41af59` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x41af5e` | **COPY** | `(ram, 0x9655e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 750 | `0x41af5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x10000437, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 751 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(unique, 0x10000415, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(unique, 0x10000416, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(unique, 0x10000417, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(unique, 0x10000418, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(unique, 0x1000041c, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(unique, 0x10000420, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(unique, 0x10000424, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(unique, 0x10000428, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x41af65` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(unique, 0x1000042c, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x41af65` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000042d, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x41af65` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000431, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x10000437, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000043c, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000440, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000444, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000448, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000044c, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x41af65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000450, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 769 | `0x41af69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000480, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 770 | `0x41af6b` | **CBRANCH** | `` | `(ram, 0x41af91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x41af74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 772 | `0x41af79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 773 | `0x41af80` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41a990, 8), (unique, 0x10000438, 4), (register, 0...` | Direct function call |
| 774 | `0x41af80` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x41af80` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x41af80` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x41af80` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x41af80` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x41af80` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x41af80` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x41af80` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x41af80` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x41af80` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x41af80` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x41af80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x41af88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x41af8a` | **CBRANCH** | `` | `(ram, 0x41af91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x41af8c` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1), (ram, 0x8a5b16, 1)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (ram, 0x965590, 4), (ram, 0x965590, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (ram, 0x965594, 4), (ram, 0x965594, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (ram, 0x965598, 4), (ram, 0x965598, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (ram, 0x96559c, 4), (ram, 0x96559c, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x41af91` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x41af91` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x41af91` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x41af91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 812 | `0x41af95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000481, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 813 | `0x41af97` | **CBRANCH** | `` | `(ram, 0x41afb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x41af9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0x41afa0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 816 | `0x41afa7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41ab20, 8), (unique, 0x10000438, 4), (register, 0...` | Direct function call |
| 817 | `0x41afa7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x41afa7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x41afa7` | **INDIRECT** | `(ram, 0x8a5b16, 1)` | `(ram, 0x8a5b16, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x41afa7` | **INDIRECT** | `(ram, 0x965590, 4)` | `(ram, 0x965590, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x41afa7` | **INDIRECT** | `(ram, 0x965594, 4)` | `(ram, 0x965594, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x41afa7` | **INDIRECT** | `(ram, 0x965598, 4)` | `(ram, 0x965598, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x41afa7` | **INDIRECT** | `(ram, 0x96559c, 4)` | `(ram, 0x96559c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x41afa7` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x41afa7` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x41afa7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x41afa7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x41afa7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x41afa7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x41afa7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)