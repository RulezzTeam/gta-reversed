_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0146691c`

> **Function:** `FUN_0146691c` | **Entry:** `0x146691c` | **Total ops:** 923

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014666ac` | `0x14666ac` | — | [method.md](../FUN_014666ac_0x14666ac/method.md) | No |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `_strcmp` | `0x146900c` | — | [method.md](../strcmp_0x146900c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `FUN_0146681c` | `0x146681c` | — | [method.md](../FUN_0146681c_0x146681c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| int | int | — |
| undefined1[64] | undefined1[64 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1466924` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1466929, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1466929` | **COPY** | `(stack, 0xfffffffffffff7f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1466933` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x146693a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1466945` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14666ac, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 5 | `0x1466945` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1466945` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1466945` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1466945` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x146694d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x146694f` | **CBRANCH** | `` | `(ram, 0x1466ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1466955` | **COPY** | `(stack, 0xfffffffffffff3f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x146695f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1466971` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420ccc, 4)` | Direct function call |
| 20 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffee674, 4)` | `(unique, 0x6800, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1466971` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1466971` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1466971` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1466971` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1466978` | **CALL** | `(unique, 0x1000056a, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee674, 4)` | Direct function call |
| 33 | `0x1466978` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1466978` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1466978` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1466978` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1466978` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x146697e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1466985` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 47 | `0x1466985` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1466985` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1466985` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1466985` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x146698d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x146699b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x14669a7` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 61 | `0x14669a7` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14669a7` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14669a7` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14669a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x14669ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x14669af` | **CBRANCH** | `` | `(ram, 0x1466ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x14669b5` | **COPY** | `(stack, 0xfffffffffffff3dc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x14669bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x14669c6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x14669cd` | **COPY** | `(stack, 0xfffffffffffee658, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14669cf` | **COPY** | `(stack, 0xfffffffffffee654, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14669dc` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420cdc, 4)` | Direct function call |
| 80 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffee654, 4)` | `(stack, 0xfffffffffffee654, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffee658, 4)` | `(stack, 0xfffffffffffee658, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffee65c, 4)` | `(unique, 0x6800, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffee660, 4)` | `(unique, 0x6800, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14669dc` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14669dc` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14669dc` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14669dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14669e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee654, 4), (sta...` | Direct function call |
| 97 | `0x14669e3` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14669e3` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14669e3` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14669e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x14669f0` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff3f0, 4), (...` | Indirect (virtual/computed) function call |
| 110 | `0x14669f0` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14669f0` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14669f0` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14669f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x14669f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x14669f8` | **CBRANCH** | `` | `(ram, 0x1466ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1466a09` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420ce8, 4)` | Direct function call |
| 125 | `0x1466a09` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1466a09` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1466a09` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1466a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x1466a10` | **CALL** | `(unique, 0x1000056e, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 138 | `0x1466a10` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1466a10` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1466a10` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1466a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1466a10` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1466a16` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x1466a1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 153 | `0x1466a1d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1466a1d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1466a1d` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1466a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x1466a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x1466a27` | **CBRANCH** | `` | `(ram, 0x1466ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1466a2d` | **COPY** | `(stack, 0xfffffffffffff390, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x1466a37` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x1466a3e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff394, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x1466a45` | **COPY** | `(stack, 0xfffffffffffee640, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x1466a47` | **COPY** | `(stack, 0xfffffffffffee63c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x1466a54` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420cf4, 4)` | Direct function call |
| 173 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffee63c, 4)` | `(stack, 0xfffffffffffee63c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffee640, 4)` | `(stack, 0xfffffffffffee640, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffee644, 4)` | `(unique, 0x6800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffee648, 4)` | `(unique, 0x6800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1466a54` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1466a54` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1466a54` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1466a54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1466a5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee63c, 4), (sta...` | Direct function call |
| 188 | `0x1466a5b` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1466a5b` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1466a5b` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1466a5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x1466a68` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff3f0, 4), (...` | Indirect (virtual/computed) function call |
| 199 | `0x1466a68` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1466a68` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1466a68` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff394, 1)` | `(stack, 0xfffffffffffff394, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1466a68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1466a77` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(stack, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 210 | `0x1466a77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 211 | `0x1466a77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x1466a7d` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x1466a87` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x1466a92` | **COPY** | `(stack, 0xfffffffffffee628, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1466a94` | **COPY** | `(stack, 0xfffffffffffee624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x1466aa1` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d18, 4)` | Direct function call |
| 217 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffee624, 4)` | `(stack, 0xfffffffffffee624, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffee628, 4)` | `(stack, 0xfffffffffffee628, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffee62c, 4)` | `(unique, 0x10000566, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffee630, 4)` | `(unique, 0x6800, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1466aa1` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1466aa1` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1466aa1` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1466aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1466aa1` | **COPY** | `(unique, 0x10000566, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x1466aa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee624, 4), (sta...` | Direct function call |
| 233 | `0x1466aa8` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1466aa8` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1466aa8` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1466aa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x1466ab5` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff3f0, 4), (...` | Indirect (virtual/computed) function call |
| 244 | `0x1466ab5` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1466ab5` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1466ab5` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1466ab5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x1466abb` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x1466ac5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x1466acf` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 257 | `0x1466ad6` | **COPY** | `(stack, 0xfffffffffffee610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x1466ad8` | **COPY** | `(stack, 0xfffffffffffee60c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x1466ae5` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d28, 4)` | Direct function call |
| 260 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffee60c, 4)` | `(stack, 0xfffffffffffee60c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffee610, 4)` | `(stack, 0xfffffffffffee610, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffee614, 4)` | `(register, 0x8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffee618, 4)` | `(unique, 0x6800, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1466ae5` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1466ae5` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1466ae5` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1466ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x1466aec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee60c, 4), (sta...` | Direct function call |
| 275 | `0x1466aec` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1466aec` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1466aec` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1466aec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x1466af9` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff3f0, 4), (...` | Indirect (virtual/computed) function call |
| 286 | `0x1466af9` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1466af9` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1466af9` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1466af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x1466aff` | **COPY** | `(stack, 0xfffffffffffff3d8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x1466b09` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x1466b13` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 299 | `0x1466b1a` | **COPY** | `(stack, 0xfffffffffffee5f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x1466b1c` | **COPY** | `(stack, 0xfffffffffffee5f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x1466b29` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d3c, 4)` | Direct function call |
| 302 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffee5f4, 4)` | `(stack, 0xfffffffffffee5f4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffee5f8, 4)` | `(stack, 0xfffffffffffee5f8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffee5fc, 4)` | `(register, 0x8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffee600, 4)` | `(unique, 0x6800, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1466b29` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1466b29` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1466b29` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1466b29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x1466b30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee5f4, 4), (sta...` | Direct function call |
| 317 | `0x1466b30` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1466b30` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1466b30` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1466b30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x1466b3d` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff3f0, 4), (...` | Indirect (virtual/computed) function call |
| 328 | `0x1466b3d` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1466b3d` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1466b3d` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1466b3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x1466b43` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x1466b4a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff28c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x1466b51` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 341 | `0x1466b51` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1466b51` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1466b51` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1466b51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x1466b59` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x1466b60` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x1466b67` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x1466b6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14666ac, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 355 | `0x1466b6e` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1466b6e` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1466b6e` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1466b6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x1466b7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x1466b83` | **CBRANCH** | `` | `(ram, 0x1466bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x1466b88` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(stack, 0x8, 4), (const, 0x689, 4)` | Integer addition |
| 368 | `0x1466b88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 369 | `0x1466b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x1466b92` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x1466b99` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff28c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x1466ba0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146681c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 373 | `0x1466ba0` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1466ba0` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1466ba0` | **INDIRECT** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(register, 0x0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1466ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x1466bae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 385 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xffffffffffffea80, 4)` | `(stack, 0xffffffffffffea80, 4), (stack, 0xffffffffffffea8...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (stack, 0xfffffffffffff28...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1466bae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x1466bb5` | **CBRANCH** | `` | `(ram, 0x1466ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x1466bbb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x1466bcd` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d50, 4)` | Direct function call |
| 399 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffee648, 4)` | `(unique, 0x6800, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1466bcd` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1466bcd` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1466bcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x1466bd4` | **CALL** | `(unique, 0x1000057a, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee648, 4)` | Direct function call |
| 411 | `0x1466bd4` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1466bd4` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1466bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1466bd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x1466bda` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x1466be1` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 424 | `0x1466be1` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1466be1` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1466be1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x1466be9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff288, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x1466bf7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x1466c03` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 437 | `0x1466c03` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1466c03` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1466c03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x1466c09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x1466c0b` | **CBRANCH** | `` | `(ram, 0x1466e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x1466c11` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x1466c1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x1466c25` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x281, 4)` | Integer addition |
| | | | | | |
| 452 | `0x1466c2c` | **COPY** | `(stack, 0xfffffffffffee640, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x1466c2e` | **COPY** | `(stack, 0xfffffffffffee63c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x1466c3b` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d60, 4)` | Direct function call |
| 455 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffee63c, 4)` | `(stack, 0xfffffffffffee63c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffee640, 4)` | `(stack, 0xfffffffffffee640, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffee644, 4)` | `(register, 0x8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffee648, 4)` | `(unique, 0x6800, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1466c3b` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1466c3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x1466c42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee63c, 4), (sta...` | Direct function call |
| 469 | `0x1466c42` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1466c42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x1466c4f` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff288, 4), (...` | Indirect (virtual/computed) function call |
| 479 | `0x1466c4f` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1466c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x1466c55` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x1466c5f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x1466c69` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 491 | `0x1466c70` | **COPY** | `(stack, 0xfffffffffffee628, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x1466c72` | **COPY** | `(stack, 0xfffffffffffee624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x1466c7f` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d6c, 4)` | Direct function call |
| 494 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffee624, 4)` | `(stack, 0xfffffffffffee624, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffee628, 4)` | `(stack, 0xfffffffffffee628, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffee62c, 4)` | `(register, 0x8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffee630, 4)` | `(unique, 0x6800, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1466c7f` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1466c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x1466c86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee624, 4), (sta...` | Direct function call |
| 508 | `0x1466c86` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1466c86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x1466c93` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff288, 4), (...` | Indirect (virtual/computed) function call |
| 518 | `0x1466c93` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1466c93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x1466c99` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x1466ca3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x1466caa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 530 | `0x1466cb1` | **COPY** | `(stack, 0xfffffffffffee610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x1466cb3` | **COPY** | `(stack, 0xfffffffffffee60c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x1466cc0` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d7c, 4)` | Direct function call |
| 533 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffee60c, 4)` | `(stack, 0xfffffffffffee60c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffee610, 4)` | `(stack, 0xfffffffffffee610, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffee614, 4)` | `(unique, 0x6800, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffee618, 4)` | `(unique, 0x6800, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1466cc0` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1466cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x1466cc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee60c, 4), (sta...` | Direct function call |
| 547 | `0x1466cc7` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1466cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x1466cd4` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff288, 4), (...` | Indirect (virtual/computed) function call |
| 557 | `0x1466cd4` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1466cd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x1466cda` | **COPY** | `(stack, 0xffffffffffffe678, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x1466ce4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe67c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x1466cf6` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420d88, 4)` | Direct function call |
| 569 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffee600, 4)` | `(unique, 0x6800, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1466cf6` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1466cf6` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1466cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x1466cfd` | **CALL** | `(unique, 0x1000057e, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee600, 4)` | Direct function call |
| 581 | `0x1466cfd` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1466cfd` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1466cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1466cfd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x1466d03` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x1466d0a` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 594 | `0x1466d0a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1466d0a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1466d0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x1466d12` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe678, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x1466d20` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x1466d2c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 607 | `0x1466d2c` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1466d2c` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1466d2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x1466d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 618 | `0x1466d34` | **CBRANCH** | `` | `(ram, 0x1466e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x1466d3a` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x1466d44` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 621 | `0x1466d4e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x381, 4)` | Integer addition |
| | | | | | |
| 622 | `0x1466d54` | **COPY** | `(stack, 0xfffffffffffee5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x1466d56` | **COPY** | `(stack, 0xfffffffffffee5e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x1466d63` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100004aa, 4)` | Direct function call |
| 625 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffee5e0, 4)` | `(stack, 0xfffffffffffee5e0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffee5e4, 4)` | `(stack, 0xfffffffffffee5e4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffee5e8, 4)` | `(register, 0x0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffee5ec, 4)` | `(unique, 0x6800, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1466d63` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1466d63` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1466d63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1466d63` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0x420dbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 640 | `0x1466d6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee5e0, 4), (sta...` | Direct function call |
| 641 | `0x1466d6a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1466d6a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1466d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x1466d77` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffe678, 4), (...` | Indirect (virtual/computed) function call |
| 652 | `0x1466d77` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1466d77` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1466d77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x1466d7d` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x1466d87` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 664 | `0x1466d91` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 665 | `0x1466d97` | **COPY** | `(stack, 0xfffffffffffee5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x1466d99` | **COPY** | `(stack, 0xfffffffffffee5c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x1466da6` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100004ae, 4)` | Direct function call |
| 668 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffee5c8, 4)` | `(stack, 0xfffffffffffee5c8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffee5cc, 4)` | `(stack, 0xfffffffffffee5cc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffee5d0, 4)` | `(register, 0x0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffee5d4, 4)` | `(unique, 0x6800, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1466da6` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1466da6` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1466da6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1466da6` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0x420dcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 683 | `0x1466dad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee5c8, 4), (sta...` | Direct function call |
| 684 | `0x1466dad` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1466dad` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1466dad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x1466dba` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffe678, 4), (...` | Indirect (virtual/computed) function call |
| 695 | `0x1466dba` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1466dba` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1466dba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x1466dc0` | **COPY** | `(stack, 0xffffffffffffea7c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x1466dca` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffea7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x1466dd4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x581, 4)` | Integer addition |
| | | | | | |
| 708 | `0x1466dda` | **COPY** | `(stack, 0xfffffffffffee5b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x1466ddc` | **COPY** | `(stack, 0xfffffffffffee5b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x1466de9` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100004b2, 4)` | Direct function call |
| 711 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffee5b0, 4)` | `(stack, 0xfffffffffffee5b0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffee5b4, 4)` | `(stack, 0xfffffffffffee5b4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffee5b8, 4)` | `(register, 0x0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffee5bc, 4)` | `(unique, 0x6800, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1466de9` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1466de9` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1466de9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1466de9` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0x420dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x1466df0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xfffffffffffee5b0, 4), (sta...` | Direct function call |
| 727 | `0x1466df0` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1466df0` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1466df0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x1466dfd` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffe678, 4), (...` | Indirect (virtual/computed) function call |
| 738 | `0x1466dfd` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1466dfd` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x1466dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x1466e0a` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xffffffffffffe678, 4)` | Indirect (virtual/computed) function call |
| 749 | `0x1466e0a` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1466e0a` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1466e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff288, 4)` | `(stack, 0xfffffffffffff288, 4), (stack, 0xfffffffffffff28...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x1466e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 769 | `0x1466e17` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffff288, 4)` | Indirect (virtual/computed) function call |
| 770 | `0x1466e17` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1466e17` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1466e17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (stack, 0xffffffffffffe67...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (stack, 0xffffffffffffea7...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (stack, 0xfffffffffffff3d...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (stack, 0xfffffffffffff3f...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x1466e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 788 | `0x1466e24` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffee84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 789 | `0x1466e2b` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 790 | `0x1466e2b` | **INDIRECT** | `(stack, 0xffffffffffffe678, 4)` | `(stack, 0xffffffffffffe678, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1466e2b` | **INDIRECT** | `(stack, 0xffffffffffffea7c, 4)` | `(stack, 0xffffffffffffea7c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff3d4, 4)` | `(stack, 0xfffffffffffff3d4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff3d8, 4)` | `(stack, 0xfffffffffffff3d8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff3dc, 4)` | `(stack, 0xfffffffffffff3dc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff3f0, 4)` | `(stack, 0xfffffffffffff3f0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffff7f8, 4)` | `(stack, 0xfffffffffffff7f8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1466e2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 799 | `0x1466e36` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 800 | `0x1466e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |

---

[Next part →](pcode_2.md)