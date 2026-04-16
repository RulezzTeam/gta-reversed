# P-code Listing: `FUN_0146703c`

> **Function:** `FUN_0146703c` | **Entry:** `0x146703c` | **Total ops:** 552

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `FUN_01471c5c` | `0x1471c5c` | — | [method.md](../FUN_01471c5c_0x1471c5c/method.md) | No |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `__itoa` | `0x1472fad` | — | [method.md](../itoa_0x1472fad/method.md) | No |
| `__strnicmp` | `0x14680d7` | — | [method.md](../strnicmp_0x14680d7/method.md) | No |
| `FUN_0146751c` | `0x146751c` | — | [method.md](../FUN_0146751c_0x146751c/method.md) | No |
| `FUN_01471d5c` | `0x1471d5c` | — | [method.md](../FUN_01471d5c_0x1471d5c/method.md) | No |
| `FUN_0146753c` | `0x146753c` | — | [method.md](../FUN_0146753c_0x146753c/method.md) | No |
| `FUN_0146755c` | `0x146755c` | — | [method.md](../FUN_0146755c_0x146755c/method.md) | No |
| `__stricmp` | `0x1472f2c` | — | [method.md](../stricmp_0x1472f2c/method.md) | No |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |
| `_strncmp` | `0x146a0bc` | — | [method.md](../strncmp_0x146a0bc/method.md) | No |
| `_strcmp` | `0x146900c` | — | [method.md](../strcmp_0x146900c/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |
| `FUN_01471cfc` | `0x1471cfc` | — | [method.md](../FUN_01471cfc_0x1471cfc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467049` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146705f` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000469, 4)` | Direct function call |
| 2 | `0x146705f` | **INDIRECT** | `(stack, 0xffffffffffff31b8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x146705f` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x146705f` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146705f` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146705f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146705f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146705f` | **PTRSUB** | `(unique, 0x10000469, 4)` | `(const, 0x0, 4), (const, 0x420e14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1467066` | **CALL** | `(unique, 0x10000519, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff31b8, 4)` | Direct function call |
| 10 | `0x1467066` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1467066` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1467066` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1467066` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1467066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1467066` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x146706c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1467073` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 18 | `0x1467073` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1467073` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1467073` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1467073` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1467073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x146707b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1467089` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1467095` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 26 | `0x1467095` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1467095` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1467095` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1467095` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1467095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x146709b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x146709d` | **CBRANCH** | `` | `(ram, 0x1467515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14670a9` | **CALL** | `` | `(ram, 0x1471c5c, 8)` | Direct function call |
| 34 | `0x14670a9` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14670a9` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14670a9` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14670a9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14670a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x14670ae` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14670b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x14670bf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x14670c3` | **COPY** | `(stack, 0xffffffffffff319c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14670c5` | **COPY** | `(stack, 0xffffffffffff3198, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14670d2` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000046d, 4)` | Direct function call |
| 45 | `0x14670d2` | **INDIRECT** | `(stack, 0xffffffffffff3198, 4)` | `(stack, 0xffffffffffff3198, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14670d2` | **INDIRECT** | `(stack, 0xffffffffffff319c, 4)` | `(stack, 0xffffffffffff319c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14670d2` | **INDIRECT** | `(stack, 0xffffffffffff31a0, 4)` | `(unique, 0x6600, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14670d2` | **INDIRECT** | `(stack, 0xffffffffffff31a4, 4)` | `(unique, 0x6800, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14670d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14670d2` | **PTRSUB** | `(unique, 0x1000046d, 4)` | `(const, 0x0, 4), (const, 0x420e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x14670d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff3198, 4), (sta...` | Direct function call |
| 57 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14670d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x14670e6` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffbf0, 4), (...` | Indirect (virtual/computed) function call |
| 64 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14670e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x14670ec` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x14670f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x14670fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1467104` | **COPY** | `(stack, 0xffffffffffff3184, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x1467106` | **COPY** | `(stack, 0xffffffffffff3180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x146710a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x1467115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472fad, 8), (stack, 0xc, 4), (unique, 0x6800, 4)...` | Direct function call |
| 77 | `0x1467115` | **INDIRECT** | `(stack, 0xffffffffffff3180, 4)` | `(stack, 0xffffffffffff3180, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1467115` | **INDIRECT** | `(stack, 0xffffffffffff3184, 4)` | `(stack, 0xffffffffffff3184, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1467115` | **INDIRECT** | `(stack, 0xffffffffffff3188, 4)` | `(unique, 0x6800, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1467115` | **INDIRECT** | `(stack, 0xffffffffffff318c, 4)` | `(unique, 0x6800, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1467115` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1467125` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffbf0, 4), (...` | Indirect (virtual/computed) function call |
| 88 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1467125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x146712b` | **COPY** | `(stack, 0xffffffffffff3174, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x1467138` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000471, 4)` | Direct function call |
| 96 | `0x1467138` | **INDIRECT** | `(stack, 0xffffffffffff3174, 4)` | `(stack, 0xffffffffffff3174, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1467138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1467138` | **PTRSUB** | `(unique, 0x10000471, 4)` | `(const, 0x0, 4), (const, 0x420e54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x146713f` | **CALL** | `(unique, 0x1000051d, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 105 | `0x146713f` | **INDIRECT** | `(stack, 0xffffffffffff3174, 4)` | `(stack, 0xffffffffffff3174, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x146713f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146713f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1467145` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x146714c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14680d7, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 115 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146714c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1467154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x1467156` | **CBRANCH** | `` | `(ram, 0x14671bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1467160` | **CALL** | `` | `(ram, 0x146751c, 8), (const, 0x5c, 4)` | Direct function call |
| 124 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1467160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x1467165` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x1467172` | **CALL** | `` | `(ram, 0x1471d5c, 8), (unique, 0x6800, 4)` | Direct function call |
| 132 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1467172` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x146717d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146753c, 8)` | Direct function call |
| 139 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x146717d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x1467182` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 146 | `0x1467188` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 147 | `0x1467188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 148 | `0x1467188` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x146718e` | **PTRSUB** | `(stack, 0xffffffffffff3174, 4)` | `(const, 0x0, 4), (const, 0x420e60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x146719b` | **CALL** | `(unique, 0x10000529, 4)` | `(ram, 0x146755c, 8), (const, 0x1, 4)` | Direct function call |
| 151 | `0x146719b` | **INDIRECT** | `(stack, 0xffffffffffff3174, 4)` | `(stack, 0xffffffffffff3174, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x146719b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x146719b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x14671a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1472f2c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 160 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14671a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x14671a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x14671ab` | **CBRANCH** | `` | `(ram, 0x14671ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x14671b0` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(stack, 0x8, 4), (const, 0x685, 4)` | Integer addition |
| 169 | `0x14671b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 170 | `0x14671b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x14671bf` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(stack, 0x8, 4), (const, 0x681, 4)` | Integer addition |
| 172 | `0x14671bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x14671bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (stack, 0xfffffffffffff1b...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x14671c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x14671ce` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x14671d8` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(stack, 0x8, 4), (const, 0x6dd, 4)` | Integer addition |
| 182 | `0x14671d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x14671de` | **CALL** | `` | `(ram, 0x146980c, 8), (register, 0x0, 4), (unique, 0x6800,...` | Direct function call |
| 184 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14671de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x14671e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x14671f8` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000475, 4)` | Direct function call |
| 192 | `0x14671f8` | **INDIRECT** | `(stack, 0xffffffffffff3174, 4)` | `(unique, 0x6800, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14671f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14671f8` | **PTRSUB** | `(unique, 0x10000475, 4)` | `(const, 0x0, 4), (const, 0x420e6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x14671ff` | **CALL** | `(unique, 0x10000535, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff3174, 4)` | Direct function call |
| 201 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14671ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14671ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x1467205` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x146720c` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 210 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146720c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x146721b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x1467222` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a0bc, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 218 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1467222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1467222` | **PTRSUB** | `(unique, 0x10000479, 4)` | `(const, 0x0, 4), (const, 0x420e94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x146722a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x146722c` | **CBRANCH** | `` | `(ram, 0x146723b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x1467231` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(stack, 0x8, 4), (const, 0x68d, 4)` | Integer addition |
| 228 | `0x1467231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 229 | `0x1467231` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x146723b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x1467249` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x1467255` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 233 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1467255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x146725b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x146725d` | **CBRANCH** | `` | `(ram, 0x14674fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x1467263` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x146726d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x1467277` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69d, 4)` | Integer addition |
| | | | | | |
| 244 | `0x146727e` | **COPY** | `(stack, 0xffffffffffff3158, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x1467280` | **COPY** | `(stack, 0xffffffffffff3154, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x146728d` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x1000047d, 4)` | Direct function call |
| 247 | `0x146728d` | **INDIRECT** | `(stack, 0xffffffffffff3154, 4)` | `(stack, 0xffffffffffff3154, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x146728d` | **INDIRECT** | `(stack, 0xffffffffffff3158, 4)` | `(stack, 0xffffffffffff3158, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x146728d` | **INDIRECT** | `(stack, 0xffffffffffff315c, 4)` | `(register, 0x8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x146728d` | **INDIRECT** | `(stack, 0xffffffffffff3160, 4)` | `(unique, 0x6800, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x146728d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x146728d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x146728d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x146728d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x146728d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x146728d` | **PTRSUB** | `(unique, 0x1000047d, 4)` | `(const, 0x0, 4), (const, 0x420e98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x1467294` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff3154, 4), (sta...` | Direct function call |
| 258 | `0x1467294` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1467294` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1467294` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1467294` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1467294` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x14672a1` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff5c4, 4), (...` | Indirect (virtual/computed) function call |
| 264 | `0x14672a1` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14672a1` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14672a1` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14672a1` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14672a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x14672a7` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x14672b1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x14672bb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x691, 4)` | Integer addition |
| | | | | | |
| 272 | `0x14672c2` | **COPY** | `(stack, 0xffffffffffff3140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x14672c4` | **COPY** | `(stack, 0xffffffffffff313c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x14672d1` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000481, 4)` | Direct function call |
| 275 | `0x14672d1` | **INDIRECT** | `(stack, 0xffffffffffff313c, 4)` | `(stack, 0xffffffffffff313c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14672d1` | **INDIRECT** | `(stack, 0xffffffffffff3140, 4)` | `(stack, 0xffffffffffff3140, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14672d1` | **INDIRECT** | `(stack, 0xffffffffffff3144, 4)` | `(register, 0x8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14672d1` | **INDIRECT** | `(stack, 0xffffffffffff3148, 4)` | `(unique, 0x6800, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14672d1` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14672d1` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14672d1` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14672d1` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14672d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14672d1` | **PTRSUB** | `(unique, 0x10000481, 4)` | `(const, 0x0, 4), (const, 0x420eb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x14672d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff313c, 4), (sta...` | Direct function call |
| 286 | `0x14672d8` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14672d8` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14672d8` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14672d8` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14672d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x14672e5` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff5c4, 4), (...` | Indirect (virtual/computed) function call |
| 292 | `0x14672e5` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14672e5` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14672e5` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14672e5` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14672e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x14672f1` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x14672fb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x1467302` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x1467309` | **COPY** | `(stack, 0xffffffffffff3128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x146730b` | **COPY** | `(stack, 0xffffffffffff3124, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x1467318` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000485, 4)` | Direct function call |
| 303 | `0x1467318` | **INDIRECT** | `(stack, 0xffffffffffff3124, 4)` | `(stack, 0xffffffffffff3124, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1467318` | **INDIRECT** | `(stack, 0xffffffffffff3128, 4)` | `(stack, 0xffffffffffff3128, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1467318` | **INDIRECT** | `(stack, 0xffffffffffff312c, 4)` | `(unique, 0x6800, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1467318` | **INDIRECT** | `(stack, 0xffffffffffff3130, 4)` | `(unique, 0x6800, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(register, 0x0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1467318` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1467318` | **PTRSUB** | `(unique, 0x10000485, 4)` | `(const, 0x0, 4), (const, 0x420ec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x146731f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff3124, 4), (sta...` | Direct function call |
| 315 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146731f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x146732c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff5c4, 4), (...` | Indirect (virtual/computed) function call |
| 322 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x146732c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x146733d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x1467344` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 330 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(register, 0x0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1467344` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1467344` | **PTRSUB** | `(unique, 0x10000489, 4)` | `(const, 0x0, 4), (const, 0x420ed0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x1467344` | **CAST** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x146734c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x146734e` | **CBRANCH** | `` | `(ram, 0x146735d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x1467353` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(stack, 0x8, 4), (const, 0x685, 4)` | Integer addition |
| 341 | `0x1467353` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 342 | `0x1467353` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x1467362` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x1467369` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 345 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1467369` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1467369` | **PTRSUB** | `(unique, 0x1000048d, 4)` | `(const, 0x0, 4), (const, 0x420ef7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x1467371` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x146737b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x1467382` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x1467389` | **COPY** | `(stack, 0xffffffffffff3110, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x146738b` | **COPY** | `(stack, 0xffffffffffff310c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x1467398` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000491, 4)` | Direct function call |
| 358 | `0x1467398` | **INDIRECT** | `(stack, 0xffffffffffff310c, 4)` | `(stack, 0xffffffffffff310c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1467398` | **INDIRECT** | `(stack, 0xffffffffffff3110, 4)` | `(stack, 0xffffffffffff3110, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1467398` | **INDIRECT** | `(stack, 0xffffffffffff3114, 4)` | `(unique, 0x6800, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1467398` | **INDIRECT** | `(stack, 0xffffffffffff3118, 4)` | `(unique, 0x6800, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1467398` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1467398` | **PTRSUB** | `(unique, 0x10000491, 4)` | `(const, 0x0, 4), (const, 0x420ef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x146739f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff310c, 4), (sta...` | Direct function call |
| 370 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x146739f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x14673ac` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff5c4, 4), (...` | Indirect (virtual/computed) function call |
| 377 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x14673ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x14673b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x14673b4` | **CBRANCH** | `` | `(ram, 0x14674f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x14673ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x14673cc` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000495, 4)` | Direct function call |
| 387 | `0x14673cc` | **INDIRECT** | `(stack, 0xffffffffffff3100, 4)` | `(unique, 0x6800, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14673cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14673cc` | **PTRSUB** | `(unique, 0x10000495, 4)` | `(const, 0x0, 4), (const, 0x420f04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x14673d3` | **CALL** | `(unique, 0x10000545, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff3100, 4)` | Direct function call |
| 396 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14673d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14673d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x14673d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x14673e0` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 405 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14673e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x14673e8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff1bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x14673f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x1467402` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 414 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1467402` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x1467408` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x146740a` | **CBRANCH** | `` | `(ram, 0x14674f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x1467410` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x1467414` | **CBRANCH** | `` | `(ram, 0x14674e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x146741a` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x1467424` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x146742e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x481, 4)` | Integer addition |
| | | | | | |
| 427 | `0x1467434` | **COPY** | `(stack, 0xffffffffffff30f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x1467436` | **COPY** | `(stack, 0xffffffffffff30f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x1467443` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420f38, 4)` | Direct function call |
| 430 | `0x1467443` | **INDIRECT** | `(stack, 0xffffffffffff30f4, 4)` | `(stack, 0xffffffffffff30f4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1467443` | **INDIRECT** | `(stack, 0xffffffffffff30f8, 4)` | `(stack, 0xffffffffffff30f8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1467443` | **INDIRECT** | `(stack, 0xffffffffffff30fc, 4)` | `(register, 0x0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1467443` | **INDIRECT** | `(stack, 0xffffffffffff3100, 4)` | `(unique, 0x6800, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1467443` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x146744a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff30f4, 4), (sta...` | Direct function call |
| 441 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x146744a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x1467457` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff1bc, 4), (...` | Indirect (virtual/computed) function call |
| 448 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1467457` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x146745d` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x1467467` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x1467471` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x581, 4)` | Integer addition |
| | | | | | |
| 457 | `0x1467477` | **COPY** | `(stack, 0xffffffffffff30e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x1467479` | **COPY** | `(stack, 0xffffffffffff30dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x1467486` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x10000499, 4)` | Direct function call |
| 460 | `0x1467486` | **INDIRECT** | `(stack, 0xffffffffffff30dc, 4)` | `(stack, 0xffffffffffff30dc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1467486` | **INDIRECT** | `(stack, 0xffffffffffff30e0, 4)` | `(stack, 0xffffffffffff30e0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1467486` | **INDIRECT** | `(stack, 0xffffffffffff30e4, 4)` | `(register, 0x0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1467486` | **INDIRECT** | `(stack, 0xffffffffffff30e8, 4)` | `(unique, 0x6800, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1467486` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1467486` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(const, 0x0, 4), (const, 0x420f44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x146748d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff30dc, 4), (sta...` | Direct function call |
| 472 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x146748d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x146749a` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff1bc, 4), (...` | Indirect (virtual/computed) function call |
| 479 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x146749a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x14674a0` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x14674aa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x14674b4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x181, 4)` | Integer addition |
| | | | | | |
| 488 | `0x14674ba` | **COPY** | `(stack, 0xffffffffffff30c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x14674bc` | **COPY** | `(stack, 0xffffffffffff30c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x14674c9` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420f54, 4)` | Direct function call |
| 491 | `0x14674c9` | **INDIRECT** | `(stack, 0xffffffffffff30c4, 4)` | `(stack, 0xffffffffffff30c4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14674c9` | **INDIRECT** | `(stack, 0xffffffffffff30c8, 4)` | `(stack, 0xffffffffffff30c8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14674c9` | **INDIRECT** | `(stack, 0xffffffffffff30cc, 4)` | `(register, 0x0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14674c9` | **INDIRECT** | `(stack, 0xffffffffffff30d0, 4)` | `(unique, 0x6800, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14674c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x14674d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffff30c4, 4), (sta...` | Direct function call |
| 502 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14674d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x14674dd` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffff1bc, 4), (...` | Indirect (virtual/computed) function call |
| 509 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14674dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (stack, 0xfffffffffffff1b...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x14674e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x14674ea` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffff1bc, 4)` | Indirect (virtual/computed) function call |
| 522 | `0x14674ea` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x14674ea` | **INDIRECT** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x14674ea` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x14674ea` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x14674ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x14674f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x14674f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5c4, 4)` | `(stack, 0xfffffffffffff5c4, 4), (stack, 0xfffffffffffff5c...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x14674f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x14674f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x14674f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x14674f7` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffff5c4, 4)` | Indirect (virtual/computed) function call |
| 533 | `0x14674f7` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14674f7` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x14674f7` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14674f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x14674fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (stack, 0xfffffffffffff1c...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x14674fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x14674fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x14674fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x1467504` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffbf0, 4)` | Indirect (virtual/computed) function call |
| 542 | `0x1467504` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1467504` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1467504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x1467510` | **CALL** | `` | `(ram, 0x1471cfc, 8)` | Direct function call |
| 546 | `0x1467510` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1467510` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1467510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x1467515` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 550 | `0x1467515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x146751b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |