# P-code Listing: `FUN_011d23b0`

> **Function:** `FUN_011d23b0` | **Entry:** `0x11d23b0` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `FUN_011d21c0` | `0x11d21c0` | — | [method.md](../FUN_011d21c0_0x11d21c0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_011d2170` | `0x11d2170` | — | [method.md](../FUN_011d2170_0x11d2170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d23c0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x11d23c7` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x11d23d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x11d23da` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 4 | `0x11d23e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x11d23ed` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 6 | `0x11d23f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x11d23f9` | **CBRANCH** | `` | `(ram, 0x11d2422, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11d2400` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x11d2407` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 10 | `0x11d2407` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0x1549f1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x11d2413` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x11d241a` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 13 | `0x11d2422` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x11d2426` | **CBRANCH** | `` | `(ram, 0x11d244f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x11d242d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x11d2434` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 17 | `0x11d2434` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0x1549f20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x11d2440` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x11d2447` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 20 | `0x11d244f` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x11d2459` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11d2460` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x11d2470` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0x8, 4), (const, 0x0, 4), (u...` | Direct function call |
| 24 | `0x11d2470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x11d2475` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x11d247f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x11d2486` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x11d2496` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0x8, 4), (const, 0x1, 4), (u...` | Direct function call |
| 29 | `0x11d2496` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x11d249b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x11d24a5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x11d24ac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x11d24bc` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0x8, 4), (const, 0x2, 4), (u...` | Direct function call |
| 34 | `0x11d24bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x11d24c1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x11d24c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x11d24cc` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6600, 4), (unique, 0x6800...` | Direct function call |
| 38 | `0x11d24cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x11d24da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000217, 4), (const, 0xb0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x11d24da` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x11d24dc` | **CBRANCH** | `` | `(ram, 0x11d2502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x11d24e3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x11d24e7` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 44 | `0x11d24e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11d24e7` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0x1549f24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x11d24ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x11d24f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x11d24fa` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6600, 4), (unique, 0x6800...` | Direct function call |
| 49 | `0x11d24fa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x11d2502` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x11d2508` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021b, 4), (const, 0x8c, 4)` | Integer inequality comparison (!=) |
| 52 | `0x11d2508` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x11d250a` | **CBRANCH** | `` | `(ram, 0x11d2530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x11d2511` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x11d2515` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 56 | `0x11d2515` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11d2515` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0x1549f28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x11d251d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x11d2524` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x11d2528` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6600, 4), (unique, 0x6800...` | Direct function call |
| 61 | `0x11d2528` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x11d2530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x11d2530` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x11d2537` | **CALL** | `` | `(ram, 0x11d21c0, 8), (unique, 0x6800, 4)` | Direct function call |
| 65 | `0x11d2537` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x11d253f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x11d2543` | **CALL** | `` | `(ram, 0x11d21c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 68 | `0x11d2543` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x11d254b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x11d254f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6600, 4)` | Direct function call |
| 71 | `0x11d254f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x11d2557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x11d2559` | **CBRANCH** | `` | `(ram, 0x11d255f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x11d255b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x11d255d` | **BRANCH** | `` | `(ram, 0x11d25db, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x11d255f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x11d2563` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6600, 4)` | Direct function call |
| 78 | `0x11d2563` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x11d2578` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x11d257c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x11d2583` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6800, 4), (unique, 0x6600...` | Direct function call |
| 82 | `0x11d2583` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x11d258b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x11d258d` | **CBRANCH** | `` | `(ram, 0x11d25d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x11d258f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x11d2593` | **CBRANCH** | `` | `(ram, 0x11d25d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x11d2599` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 88 | `0x11d2599` | **CBRANCH** | `` | `(ram, 0x11d25d5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x11d259b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x11d25a2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x11d25af` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x11d25b6` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 93 | `0x11d25b6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11d25b6` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0x1549f2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x11d25be` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x11d25cd` | **CALL** | `` | `(ram, 0x11d2170, 8), (stack, 0x18, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 97 | `0x11d25cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x11d25d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x11d25d7` | **BRANCH** | `` | `(ram, 0x11d25db, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x11d25d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x11d25db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x11d25de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |