# P-code Listing: `FUN_0107e720`

> **Function:** `FUN_0107e720` | **Entry:** `0x107e720` | **Total ops:** 326

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_0107ebf0` | `0x107ebf0` | — | [method.md](../FUN_0107ebf0_0x107ebf0/method.md) | No |
| `FUN_0107e930` | `0x107e930` | — | [method.md](../FUN_0107e930_0x107e930/method.md) | No |
| `FUN_0107ea20` | `0x107ea20` | — | [method.md](../FUN_0107ea20_0x107ea20/method.md) | No |
| `FUN_0107ebd0` | `0x107ebd0` | — | [method.md](../FUN_0107ebd0_0x107ebd0/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `?` | `(ram, 0x1557832, 4)` | — | — | Yes |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107e723` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x107e725` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1521, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x107e730` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x107e730` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x107e73d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x107e742, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x107e743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139619c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x107e74a` | **CBRANCH** | `` | `(ram, 0x107e917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x107e755` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x10014, 4)` | Direct function call |
| 8 | `0x107e755` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x107e755` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x107e755` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x107e755` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107e755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000163, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107e755` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x107e755` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x107e755` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x107e755` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x107e755` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x107e763` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x107e76a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x107e771` | **CBRANCH** | `` | `(ram, 0x107e786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x107e779` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebf0, 8)` | Direct function call |
| 22 | `0x107e779` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x107e779` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x107e779` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x107e779` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x107e779` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x107e779` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x107e779` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x107e779` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x107e779` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x107e779` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x107e784` | **BRANCH** | `` | `(ram, 0x107e790, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x107e786` | **COPY** | `(stack, 0xffffffffffffeb64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x107e790` | **MULTIEQUAL** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (ram, 0x13961a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x107e790` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x107e790` | **MULTIEQUAL** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (ram, 0x1557832, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x107e790` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x107e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb64, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffeb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x107e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x107e790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x107e790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x107e790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x107e796` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffeb64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x107e79c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x107e7a9` | **COPY** | `(ram, 0x139619c, 4)` | `(stack, 0xffffffffffffeb64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x107e7af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffeb64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x107e7b6` | **CBRANCH** | `` | `(ram, 0x107e917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x107e7c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107e930, 8), (unique, 0x10000124, 4)` | Direct function call |
| 49 | `0x107e7c1` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x107e7c1` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x107e7c1` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x107e7c1` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x107e7c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x107e7c1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x107e7c1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x107e7c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x107e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x107e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x107e7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x107e7c1` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x1396098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x107e7cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x107e7ce` | **CBRANCH** | `` | `(ram, 0x107e7d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x107e7d7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x107e7db` | **CALL** | `` | `(ram, 0x107ea20, 8), (unique, 0x6600, 4)` | Direct function call |
| 65 | `0x107e7db` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x107e7db` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x107e7db` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x107e7db` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x107e7db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x107e7db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x107e7db` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x107e7db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x107e7db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x107e7db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x107e7db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x107e7e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x107e7ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 78 | `0x107e7ed` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x107e7ed` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x107e7ed` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x107e7ed` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x107e7ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x107e7ed` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x107e7ed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x107e7ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x107e7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x107e7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x107e7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x107e7f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x107e7f4` | **CBRANCH** | `` | `(ram, 0x107e817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x107e7f6` | **COPY** | `(stack, 0xffffffffffffff73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x107e7fd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x107e804` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x107e807` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 95 | `0x107e807` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x107e807` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x107e807` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x107e807` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x107e807` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x107e807` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x107e807` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x107e807` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x107e807` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x107e807` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x107e807` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x107e807` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x107e81e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x107e825` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x107e825` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x107e828` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x107e828` | **CBRANCH** | `` | `(ram, 0x107e82a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x107e828` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 113 | `0x107e828` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x107e828` | **BRANCH** | `` | `(ram, 0x107e828, 1)` | Unconditional jump to target address |
| 115 | `0x107e828` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x107e828` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015f, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x107e828` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x107e828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x107e828` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x107e828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x107e828` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x107e828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x107e828` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x107e828` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x107e82a` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x107e831` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x107e83a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x107e83d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x107e840` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x107e84b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1170, 8), (unique, 0x10000128, 4)` | Direct function call |
| 131 | `0x107e84b` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x107e84b` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x107e84b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x107e84b` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x107e84b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x107e84b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x107e84b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x107e84b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x107e84b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x107e84b` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x1396098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x107e856` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x107e85d` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 149 | `0x107e85d` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x107e85d` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x107e85d` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x107e85d` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x107e85d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x107e85d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x107e85d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x107e85d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x107e85d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x107e85d` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x153de04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x107e877` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x107e877` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x107e87b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x107e87f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x107e895` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 170 | `0x107e895` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x107e895` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x107e895` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x107e895` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x107e895` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x107e895` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x107e895` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x107e895` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x107e895` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x107e895` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x107e89d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557832, 4), (const, 0x0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x107e89d` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x107e89d` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x107e89d` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x107e89d` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x107e89d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x107e89d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x107e89d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x107e89d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x107e89d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x107e89d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x107e8a3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x107e8a7` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 205 | `0x107e8ae` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 206 | `0x107e8b8` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 207 | `0x107e8b8` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x107e8b8` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x107e8b8` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x107e8b8` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x107e8b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(register, 0x0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x107e8b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x107e8b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x107e8b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x107e8b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x107e8c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x107e8c6` | **CBRANCH** | `` | `(ram, 0x107e8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x107e8cf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x107e8d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x107e8d9` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 228 | `0x107e8d9` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x107e8d9` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x107e8d9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x107e8d9` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x107e8d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x107e8d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x107e8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x107e8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x107e8d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x107e8e9` | **COPY** | `(ram, 0x13961a4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x107e8f3` | **CALLIND** | `` | `(ram, 0x1557632, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 246 | `0x107e8f3` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x107e8f3` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x107e8f3` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x107e8f3` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x107e8f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x107e8f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x107e8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x107e8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x107e8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x107e900` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x107e907` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x107e90a` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 265 | `0x107e90a` | **INDIRECT** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x107e90a` | **INDIRECT** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x107e90a` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x107e90a` | **INDIRECT** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x107e90a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x107e90a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x107e90a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x107e90a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x107e90a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x107e917` | **MULTIEQUAL** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4), (ram, 0x139619c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x107e917` | **MULTIEQUAL** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4), (ram, 0x13961a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x107e917` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x107e917` | **MULTIEQUAL** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4), (ram, 0x1557832, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x107e917` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x107e919` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 287 | `0x107e919` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 288 | `0x107e919` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 289 | `0x107e919` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 290 | `0x107e919` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x107e919` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x107e919` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x107e919` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffff73, 1)` | Direct copy/assignment of a value |
| 294 | `0x107e919` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x107e91c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x107e927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 297 | `0x107e927` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 298 | `0x107e927` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 299 | `0x107e927` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 300 | `0x107e927` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 301 | `0x107e927` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 302 | `0x107e927` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 303 | `0x107e927` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 304 | `0x107e927` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 305 | `0x107e927` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 306 | `0x107e927` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 307 | `0x107e927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 308 | `0x107e927` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 309 | `0x107e927` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 310 | `0x107e927` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 311 | `0x107e927` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 312 | `0x107e927` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 313 | `0x107e927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 314 | `0x107e927` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 315 | `0x107e927` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 316 | `0x107e927` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 317 | `0x107e927` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 318 | `0x107e927` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 319 | `0x107e927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 320 | `0x107e927` | **COPY** | `(ram, 0x139619c, 4)` | `(ram, 0x139619c, 4)` | Direct copy/assignment of a value |
| 321 | `0x107e927` | **COPY** | `(ram, 0x13961a4, 4)` | `(ram, 0x13961a4, 4)` | Direct copy/assignment of a value |
| 322 | `0x107e927` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 323 | `0x107e927` | **COPY** | `(ram, 0x1557832, 4)` | `(ram, 0x1557832, 4)` | Direct copy/assignment of a value |
| 324 | `0x107e927` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 325 | `0x107e927` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |