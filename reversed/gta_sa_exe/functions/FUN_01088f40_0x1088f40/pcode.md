# P-code Listing: `FUN_01088f40`

> **Function:** `FUN_01088f40` | **Entry:** `0x1088f40` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(ram, 0x15576b2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088f60` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x100000cb, 4), (const, 0x8...` | Indirect (virtual/computed) function call |
| 1 | `0x1088f60` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1088f60` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1088f60` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1088f60` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x153e714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1088f69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1088f6d` | **CBRANCH** | `` | `(ram, 0x1088f79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1088f6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1088f74` | **BRANCH** | `` | `(ram, 0x1089027, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1088f79` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1088f80` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1088f8e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1088f95` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x1088f95` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1088f95` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1088f95` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1088f95` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1088f95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1088f95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1088f9d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1088fa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 21 | `0x1088fa4` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1088fa4` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1088fa4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1088fa4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1088fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1088fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1088fac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 28 | `0x1088fb7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1088fc6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1088fd3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (stack, 0xfffffffffffffff0, 4), (con...` | Indirect (virtual/computed) function call |
| 31 | `0x1088fd3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1088fd3` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1088fd3` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1088fd3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1088fd3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1088fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1088fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1088fdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1088fe0` | **CBRANCH** | `` | `(ram, 0x1088fe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1088fe2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1088fe7` | **BRANCH** | `` | `(ram, 0x1089027, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x1088ff2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1088ff9` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 44 | `0x1088ff9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1088ff9` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1088ff9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1088ff9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1088ff9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1088ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1088ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1088ff9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1088ff9` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x153e720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x1089001` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1089008` | **CALLIND** | `` | `(ram, 0x15576b2, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x1089008` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1089008` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1089008` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1089008` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1089008` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1089008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1089008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1089008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x108900e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x1089015` | **CALLIND** | `` | `(ram, 0x15576b2, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x1089015` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1089015` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1089015` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1089015` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1089015` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1089015` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1089015` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1089015` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x108901f` | **CALLIND** | `` | `(ram, 0x15576b2, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x108901f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x108901f` | **INDIRECT** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x108901f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x108901f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x108901f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x108901f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x108901f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x108901f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1089025` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1089027` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1089027` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1089027` | **MULTIEQUAL** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4), (ram, 0x15576b2, 4), (ram, 0x15576b2...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1089027` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x108902a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x108902a` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 89 | `0x108902a` | **COPY** | `(ram, 0x15576b2, 4)` | `(ram, 0x15576b2, 4)` | Direct copy/assignment of a value |
| 90 | `0x108902a` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |