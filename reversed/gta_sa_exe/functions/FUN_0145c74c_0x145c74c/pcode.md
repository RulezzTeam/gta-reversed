# P-code Listing: `FUN_0145c74c`

> **Function:** `FUN_0145c74c` | **Entry:** `0x145c74c` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145c93c` | `0x145c93c` | — | [method.md](../FUN_0145c93c_0x145c93c/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `?` | `(const, 0xd8e0d902, 4)` | — | — | Yes |
| `?` | `(const, 0x858ca01d, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_0145c72c` | `0x145c72c` | — | [method.md](../FUN_0145c72c_0x145c72c/method.md) | No |
| `FUN_0145c96c` | `0x145c96c` | — | [method.md](../FUN_0145c96c_0x145c96c/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145d14c` | `0x145d14c` | — | [method.md](../FUN_0145d14c_0x145d14c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145c74f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145c751` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x41c84b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x145c75c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145c75c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145c776` | **CALL** | `` | `(ram, 0x145c93c, 8)` | Direct function call |
| 5 | `0x145c776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001cc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145c776` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145c776` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145c776` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145c776` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145c776` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145c776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145c776` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x145c77b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x145c782` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x145c78e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (unique, 0x10000178, 4)` | Direct function call |
| 16 | `0x145c78e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x145c78e` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x145c78e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145c78e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145c78e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145c78e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145c78e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145c78e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x145c78e` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0x41de70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x145c799` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x145c7a6` | **CALLIND** | `` | `(const, 0xd8e0d902, 4), (const, 0x80000002, 4), (register...` | Indirect (virtual/computed) function call |
| 27 | `0x145c7a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145c7a6` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145c7a6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145c7a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x145c7a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145c7a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145c7a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145c7a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145c7a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x145c7ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x145c7b0` | **CBRANCH** | `` | `(ram, 0x145c8e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x145c7b6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x145c7bd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x145c7bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x145c7c2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x145c7d1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x858ca01d, 4), (stack, 0xffffffffffffffe8, 4), (...` | Indirect (virtual/computed) function call |
| 50 | `0x145c7d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145c7d1` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145c7d1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145c7d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145c7d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145c7d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145c7d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145c7d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145c7d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x145c7d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x145c7d9` | **CBRANCH** | `` | `(ram, 0x145c8e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x145c7df` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x145c7e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x145c7f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x145c7fb` | **CALLIND** | `` | `(const, 0xd8e0d902, 4), (stack, 0xffffffffffffffe8, 4), (...` | Indirect (virtual/computed) function call |
| 65 | `0x145c7fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145c7fb` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145c7fb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145c7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145c7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145c7fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145c7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145c7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145c7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x145c801` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x145c808` | **CBRANCH** | `` | `(ram, 0x145c8da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x145c815` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x145c81c` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 78 | `0x145c81c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145c81c` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x145c81c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145c81c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145c81c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x145c81c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x145c81c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145c81c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145c81c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x145c82b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x145c832` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 89 | `0x145c832` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145c832` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145c832` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145c832` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145c832` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145c832` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145c832` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x145c832` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145c832` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x145c83a` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x145c844` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x145c84b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x145c862` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffedc, 4), (...` | Indirect (virtual/computed) function call |
| 102 | `0x145c862` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x145c862` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x145c862` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145c862` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145c862` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145c862` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145c862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145c862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145c862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145c862` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x41deac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x145c868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x145c86a` | **CBRANCH** | `` | `(ram, 0x145c8da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x145c86c` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x145c876` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x145c87d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x145c894` | **CALLIND** | `` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffedc, 4), (...` | Indirect (virtual/computed) function call |
| 118 | `0x145c894` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145c894` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145c894` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145c894` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x145c894` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145c894` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145c894` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145c894` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145c894` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x145c894` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x41deb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x145c89a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffc50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x145c8a1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x145c8ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x145c8b4` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 132 | `0x145c8b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x145c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x145c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x145c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x145c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x145c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x145c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x145c8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x145c8b4` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x41dec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x145c8bc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x145c8c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c72c, 8), (unique, 0x6800, 4)` | Direct function call |
| 144 | `0x145c8c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x145c8c9` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x145c8c9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x145c8c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x145c8c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x145c8c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x145c8c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145c8c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145c8c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x145c8d5` | **CALL** | `` | `(ram, 0x145c96c, 8), (register, 0x0, 4)` | Direct function call |
| 154 | `0x145c8d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x145c8d5` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x145c8d5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x145c8d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x145c8d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x145c8d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x145c8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x145c8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x145c8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x145c8da` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x145c8da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x145c8dd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x145c8e3` | **BRANCH** | `` | `(ram, 0x145c7bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x145c8e8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (stack, 0xfffffffffffffcd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x145c8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x145c8e8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff44c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x145c8f5` | **CALL** | `(unique, 0x100001d0, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 185 | `0x145c8f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x145c8f5` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x145c8f5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145c8f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145c8f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145c8f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x145c8f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x145c8f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x145c8f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x145c8f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x145c8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x145c8fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff448, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x145c90a` | **CALL** | `(unique, 0x100001d4, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6800, 4)` | Direct function call |
| 198 | `0x145c90a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffff434, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x145c90a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x145c90a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x145c90a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x145c90a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x145c90a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x145c90f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x145c912` | **CALL** | `` | `(ram, 0x145d14c, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 211 | `0x145c912` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x145c912` | **INDIRECT** | `(stack, 0xfffffffffffffcd4, 4)` | `(stack, 0xfffffffffffffcd4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x145c912` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x145c912` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x145c912` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x145c912` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x145c912` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x145c912` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x145c912` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x145c921` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x145c92a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x145c934` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x145c934` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |