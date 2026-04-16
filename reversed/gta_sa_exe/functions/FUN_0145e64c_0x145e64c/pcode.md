# P-code Listing: `FUN_0145e64c`

> **Function:** `FUN_0145e64c` | **Entry:** `0x145e64c` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xd8e0d902, 4)` | — | — | Yes |
| `?` | `(const, 0xf0b18904, 4)` | — | — | Yes |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `__strnicmp` | `0x14680d7` | — | [method.md](../strnicmp_0x14680d7/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `_strcmp` | `0x146900c` | — | [method.md](../strcmp_0x146900c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| char[64] | char[64 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e654` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x145e659, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145e659` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x145e660` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x145e66e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd8e0d902, 4), (const, 0x80000006, 4), (unique, ...` | Indirect (virtual/computed) function call |
| 4 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145e66e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145e66e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145e66e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145e66e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145e66e` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0x41ded8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x145e674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x145e676` | **CBRANCH** | `` | `(ram, 0x145e67f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x145e678` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x145e67a` | **BRANCH** | `` | `(ram, 0x145e8da, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x145e67f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x145e686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x145e693` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x145e6a2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x145e6a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x145e6b5` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf0b18904, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 33 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x145e6b5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145e6b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145e6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145e6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145e6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x145e6bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x145e6bd` | **CBRANCH** | `` | `(ram, 0x145e6c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x145e6c4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x145e6cb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x145e6d6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x145e6e1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Indirect (virtual/computed) function call |
| 50 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145e6e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145e6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x145e6e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x145e6e9` | **CBRANCH** | `` | `(ram, 0x145e8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x145e6ef` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x145e6f9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x145e700` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x145e714` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffffe8, 4), (...` | Indirect (virtual/computed) function call |
| 67 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145e714` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145e714` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145e714` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145e714` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145e714` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145e714` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0x41deec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x145e71a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x145e71c` | **CBRANCH** | `` | `(ram, 0x145e8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x145e729` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x145e730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14680d7, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 83 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145e730` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145e730` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145e730` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145e730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145e730` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145e730` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0x41def8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x145e738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x145e73a` | **CBRANCH** | `` | `(ram, 0x145e8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x145e740` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x145e74c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x145e753` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 100 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145e753` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145e753` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145e753` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145e753` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145e753` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145e753` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0x41df00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x145e75b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffded8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x145e769` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x145e775` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000002, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 115 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145e775` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145e775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145e775` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145e775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145e775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x145e77b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x145e77d` | **CBRANCH** | `` | `(ram, 0x145e8b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x145e783` | **COPY** | `(stack, 0xffffffffffffdec4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x145e78d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x145e794` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x145e7ab` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffded8, 4), (...` | Indirect (virtual/computed) function call |
| 132 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145e7ab` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145e7ab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x145e7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x145e7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x145e7ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x145e7ab` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0x41df08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x145e7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x145e7b3` | **CBRANCH** | `` | `(ram, 0x145e8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x145e7be` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x145e7c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 148 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145e7c5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145e7c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x145e7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x145e7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x145e7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x145e7c5` | **COPY** | `(unique, 0x100001ff, 4)` | `(const, 0x41df10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x145e7cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x145e7cf` | **CBRANCH** | `` | `(ram, 0x145e8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x145e7d5` | **COPY** | `(stack, 0xffffffffffffde80, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x145e7df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x145e7e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x145e7fd` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffded8, 4), (...` | Indirect (virtual/computed) function call |
| 166 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x145e7fd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x145e7fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x145e7fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x145e7fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x145e7fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x145e7fd` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0x41df18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x145e803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x145e805` | **CBRANCH** | `` | `(ram, 0x145e8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x145e816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x145e818` | **CBRANCH** | `` | `(ram, 0x145e8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x145e81e` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x145e828` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x145e843` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffded8, 4), (...` | Indirect (virtual/computed) function call |
| 185 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145e843` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x145e843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x145e843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x145e843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x145e843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x145e843` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x41df38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x145e849` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x145e853` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x145e86e` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffded8, 4), (...` | Indirect (virtual/computed) function call |
| 199 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x145e86e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x145e86e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145e86e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x145e86e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x145e86e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x145e86e` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x41df44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x145e874` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x145e87e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 212 | `0x145e899` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xffffffffffffded8, 4), (...` | Indirect (virtual/computed) function call |
| 213 | `0x145e899` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145e899` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145e899` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x145e899` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x145e899` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x145e899` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x145e899` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x145e899` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x145e899` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x145e89f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x145e8a6` | **BRANCH** | `` | `(ram, 0x145e8cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x145e8a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x145e8af` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xffffffffffffded8, 4)` | Indirect (virtual/computed) function call |
| 236 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x145e8af` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x145e8af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x145e8af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x145e8af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x145e8af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x145e8b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x145e8b9` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xffffffffffffffe8, 4)` | Indirect (virtual/computed) function call |
| 259 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x145e8b9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x145e8b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x145e8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x145e8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x145e8b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x145e8bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x145e8c2` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 281 | `0x145e8c8` | **BRANCH** | `` | `(ram, 0x145e686, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x145e8cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x145e8d1` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 292 | `0x145e8d1` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x145e8d1` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x145e8d1` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x145e8d1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x145e8d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x145e8d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x145e8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x145e8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x145e8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x145e8da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x145e8dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |