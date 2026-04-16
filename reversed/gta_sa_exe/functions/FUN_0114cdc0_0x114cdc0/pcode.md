# P-code Listing: `FUN_0114cdc0`

> **Function:** `FUN_0114cdc0` | **Entry:** `0x114cdc0` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155774a, 4)` | — | — | Yes |
| `FUN_011355d0` | `0x11355d0` | — | [method.md](../FUN_011355d0_0x11355d0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01135390` | `0x1135390` | — | [method.md](../FUN_01135390_0x1135390/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_01135310` | `0x1135310` | — | [method.md](../FUN_01135310_0x1135310/method.md) | No |
| `FUN_01135610` | `0x1135610` | — | [method.md](../FUN_01135610_0x1135610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114cdc3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114cdc5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1c1b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x114cdd0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x114cdd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x114cde3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x114cdea` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155774a, 4), (unique, 0x6800, 4), (const, 0x104, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x114cdea` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114cdea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ed, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x114cdea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x114cdea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x114cdea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x114cdea` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x114cdf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x114cdf7` | **CBRANCH** | `` | `(ram, 0x114ce02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x114ce00` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x104, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 15 | `0x114ce00` | **CBRANCH** | `` | `(ram, 0x114ce09, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x114ce02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x114ce04` | **BRANCH** | `` | `(ram, 0x114ced0, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x114ce14` | **CALL** | `` | `(ram, 0x11355d0, 8), (unique, 0x100000b1, 4)` | Direct function call |
| 19 | `0x114ce14` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114ce14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x114ce14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x114ce14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x114ce14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x114ce14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x114ce14` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x14a0830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x114ce19` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x114ce20` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x114ce27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 29 | `0x114ce27` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114ce27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114ce27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x114ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x114ce27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x114ce2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x114ce2f` | **INT_SUB** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x114ce2f` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x114ce2f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x114ce37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x114ce3a` | **CBRANCH** | `` | `(ram, 0x114ce53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x114ce3c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x114ce43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 43 | `0x114ce43` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x114ce43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x114ce43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x114ce43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x114ce43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x114ce43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x114ce4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x114ce4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114ce4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x114ce4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x114ce4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x114ce4b` | **INT_SUB** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x114ce4b` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x114ce4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x114ce53` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x114ce53` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x114ce53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x114ce53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x114ce53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x114ce53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x114ce59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135390, 8)` | Direct function call |
| 64 | `0x114ce59` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x114ce59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x114ce59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x114ce59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x114ce59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x114ce59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x114ce5f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x114ce6f` | **CALL** | `` | `(ram, 0x115affb, 8), (stack, 0x4, 4), (unique, 0x100000b5...` | Direct function call |
| 72 | `0x114ce6f` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x114ce6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x114ce6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x114ce6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x114ce6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x114ce6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x114ce6f` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x15453cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x114ce81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135310, 8), (stack, 0x4, 4)` | Direct function call |
| 80 | `0x114ce81` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x114ce81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x114ce81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x114ce81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x114ce81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x114ce81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x114ce86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x114ce88` | **CBRANCH** | `` | `(ram, 0x114ceae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x114ce8a` | **COPY** | `(stack, 0xfffffffffffff6d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x114ce94` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x114cea1` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 91 | `0x114cea1` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x114cea1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x114cea1` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x114cea1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x114cea1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x114cea1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x114cea1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x114ceac` | **BRANCH** | `` | `(ram, 0x114ced0, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x114ceb8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x114cec5` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 101 | `0x114cec5` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x114cec5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x114cec5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x114cec5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x114cec5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x114cec5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x114ceca` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x114ced0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff6d4, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x114ced0` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4), (ram, 0x155774a...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x114ced0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x114ced3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x114cedd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x114cedd` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 114 | `0x114cedd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |