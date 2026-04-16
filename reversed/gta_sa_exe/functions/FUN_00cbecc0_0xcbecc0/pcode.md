# P-code Listing: `FUN_00cbecc0`

> **Function:** `FUN_00cbecc0` | **Entry:** `0xcbecc0` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `?` | `(ram, 0x130184c, 4)` | — | — | Yes |
| `?` | `(ram, 0x1301820, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbecd2` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x10000151, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcbecd2` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbecd2` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbecd2` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbecd2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbecd2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcbecd2` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbecd2` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbecd2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbecd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbecd2` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0xcbece0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 12 | `0xcbece0` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbece0` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbece0` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbece0` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbece0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbece0` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbece0` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbece0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x1000017d, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbece0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbece0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbece0` | **COPY** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcbecf5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301820, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 24 | `0xcbecf5` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbecf5` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbecf5` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbecf5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcbecf5` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbecf5` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbecf5` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbecf5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000179, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbecf5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcbecf5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcbecf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcbecf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcbecf5` | **COPY** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0xcbecfe` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 38 | `0xcbecfe` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcbecfe` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbecfe` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbecfe` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbecfe` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcbecfe` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcbecfe` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcbecfe` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcbecfe` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcbecfe` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbecfe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbecfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbecfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0xcbed0c` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x10000155, 4)` | Indirect (virtual/computed) function call |
| 52 | `0xcbed0c` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcbed0c` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xcbed0c` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xcbed0c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xcbed0c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xcbed0c` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xcbed0c` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcbed0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcbed0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcbed0c` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0xcbed12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0xcbed16` | **CBRANCH** | `` | `(ram, 0xcbee18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0xcbed20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 70 | `0xcbed20` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcbed20` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xcbed20` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xcbed20` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xcbed20` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcbed20` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcbed20` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcbed20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xcbed20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0xcbed28` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0xcbed2a` | **CBRANCH** | `` | `(ram, 0xcbee18, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0xcbed36` | **COPY** | `(stack, 0xfffffffffffffeec, 1)` | `(ram, 0x1535dbd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0xcbed3c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0xcbed43` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeed, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0xcbed43` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0xcbed49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0xcbed49` | **CBRANCH** | `` | `(ram, 0xcbed4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 92 | `0xcbed49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 93 | `0xcbed49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0xcbed49` | **BRANCH** | `` | `(ram, 0xcbed49, 1)` | Unconditional jump to target address |
| 95 | `0xcbed49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0xcbed49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000175, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0xcbed49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcbed49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0xcbed49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xcbed49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0xcbed49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xcbed49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0xcbed49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0xcbed49` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0xcbed4b` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0xcbed4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000189, 4), (const, 0x0, 2)` | Store value to memory address |
| 107 | `0xcbed4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcbed4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xcbed4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcbed4b` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 111 | `0xcbed4b` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| 112 | `0xcbed4b` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0xcbed4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0xcbed4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xcbed4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xcbed4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0xcbed7d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0xcbed84` | **BRANCH** | `` | `(ram, 0xcbed8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0xcbed89` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0xcbed8f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 121 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (ram, 0x1301820, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (ram, 0x130184c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (ram, 0x1535dbd, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0xcbed8f` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0xcbed8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0xcbed93` | **CBRANCH** | `` | `(ram, 0xcbeda0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0xcbed98` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0xcbed9e` | **BRANCH** | `` | `(ram, 0xcbedaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0xcbeda0` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0xcbedaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0xcbedb3` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000018d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 141 | `0xcbedb3` | **CBRANCH** | `` | `(ram, 0xcbedf7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 142 | `0xcbedb3` | **CAST** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0xcbedc4` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 144 | `0xcbedc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0xcbedc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 146 | `0xcbedc7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0xcbedd0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0xcbedd7` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 149 | `0xcbedd7` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xcbedd7` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xcbedd7` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xcbedd7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0xcbedd7` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xcbedd7` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xcbedd7` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xcbedd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xcbedd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xcbedd7` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x1535e04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0xcbeddf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0xcbede6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0xcbeded` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 167 | `0xcbeded` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xcbeded` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xcbeded` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0xcbeded` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0xcbeded` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0xcbeded` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xcbeded` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xcbeded` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0xcbeded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (ram, 0x1301820, 4), (ram, 0x1301820...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (ram, 0x130184c, 4), (ram, 0x130184c...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (ram, 0x1535dbd, 1), (ram, 0x1535dbd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4), (ram, 0x15576a2...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0xcbee18` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4), (ram, 0x15576a6...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0xcbee18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0xcbee44` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 196 | `0xcbee44` | **INDIRECT** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xcbee44` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0xcbee44` | **INDIRECT** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0xcbee44` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xcbee44` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xcbee44` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xcbee44` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 1)` | `(stack, 0xfffffffffffffeec, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xcbee44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xcbee44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0xcbee4b` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 211 | `0xcbee4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0xcbee4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0xcbee54` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 214 | `0xcbee54` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xfffffffffffffe98, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 215 | `0xcbee54` | **COPY** | `(ram, 0x1301820, 4)` | `(ram, 0x1301820, 4)` | Direct copy/assignment of a value |
| 216 | `0xcbee54` | **COPY** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4)` | Direct copy/assignment of a value |
| 217 | `0xcbee54` | **COPY** | `(ram, 0x1535dbd, 1)` | `(ram, 0x1535dbd, 1)` | Direct copy/assignment of a value |
| 218 | `0xcbee54` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 219 | `0xcbee54` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 220 | `0xcbee54` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 221 | `0xcbee54` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |