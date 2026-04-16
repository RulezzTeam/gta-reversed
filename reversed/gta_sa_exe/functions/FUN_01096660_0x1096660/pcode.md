# P-code Listing: `FUN_01096660`

> **Function:** `FUN_01096660` | **Entry:** `0x1096660` | **Total ops:** 419

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557956, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557972, 4)` | — | — | Yes |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `__strnicmp` | `0x115d434` | — | [method.md](../strnicmp_0x115d434/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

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
| 0 | `0x1096668` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x109666d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x109666d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1096674` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1096682` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557956, 4), (const, 0x80000006, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 4 | `0x1096682` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1096682` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1096682` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1096682` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1096682` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1096682` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1096682` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1096682` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1096682` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1096682` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0x153fe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1096688` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x109668a` | **CBRANCH** | `` | `(ram, 0x1096693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x109668c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x109668e` | **BRANCH** | `` | `(ram, 0x10968ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1096693` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x109669a` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x109669a` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x109669a` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x109669a` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x109669a` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x109669a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x10966a7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x10966b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x10966ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x10966c9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557972, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | Indirect (virtual/computed) function call |
| 43 | `0x10966c9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x10966c9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x10966c9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x10966c9` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10966c9` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10966c9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x10966c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x10966c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x10966c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x10966c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x10966cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x10966d1` | **CBRANCH** | `` | `(ram, 0x10966d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x10966d8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x10966df` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x10966ea` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x10966f5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 65 | `0x10966f5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10966f5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10966f5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10966f5` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10966f5` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10966f5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10966f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10966f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10966f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x10966f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x10966fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x10966fd` | **CBRANCH** | `` | `(ram, 0x10968d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x1096703` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x109670d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1096714` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x1096728` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffffe8, 4), (uni...` | Indirect (virtual/computed) function call |
| 87 | `0x1096728` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1096728` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1096728` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1096728` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1096728` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1096728` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1096728` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1096728` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1096728` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1096728` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1096728` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0x153fe64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x109672e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x1096730` | **CBRANCH** | `` | `(ram, 0x10968c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x109673d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x1096744` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d434, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 108 | `0x1096744` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1096744` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1096744` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1096744` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1096744` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1096744` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1096744` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1096744` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1096744` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1096744` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1096744` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0x153fe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x109674c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x109674e` | **CBRANCH** | `` | `(ram, 0x10968c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x1096754` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x1096760` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x1096767` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 130 | `0x1096767` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1096767` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1096767` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1096767` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1096767` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1096767` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1096767` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1096767` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1096767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1096767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1096767` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0x153fe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x109676f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffded8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x109677d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdedc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x1096789` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 150 | `0x1096789` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1096789` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1096789` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1096789` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1096789` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1096789` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1096789` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1096789` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1096789` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1096789` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x109678f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x1096791` | **CBRANCH** | `` | `(ram, 0x10968c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x1096797` | **COPY** | `(stack, 0xffffffffffffdec4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x10967a1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x10967a8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x10967bf` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffded8, 4), (uni...` | Indirect (virtual/computed) function call |
| 172 | `0x10967bf` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x10967bf` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x10967bf` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x10967bf` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x10967bf` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x10967bf` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x10967bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x10967bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x10967bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x10967bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x10967bf` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0x153fe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x10967c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x10967c7` | **CBRANCH** | `` | `(ram, 0x10968bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x10967d2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x10967d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 193 | `0x10967d9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x10967d9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x10967d9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x10967d9` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x10967d9` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x10967d9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x10967d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x10967d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x10967d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x10967d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x10967d9` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4), (const, 0x153fe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x10967e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x10967e3` | **CBRANCH** | `` | `(ram, 0x10968bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x10967e9` | **COPY** | `(stack, 0xffffffffffffde80, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x10967f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x10967fa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x1096811` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffded8, 4), (uni...` | Indirect (virtual/computed) function call |
| 216 | `0x1096811` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1096811` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1096811` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1096811` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1096811` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1096811` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1096811` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1096811` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1096811` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1096811` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1096811` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0x153fe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x1096817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x1096819` | **CBRANCH** | `` | `(ram, 0x10968bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x109682a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x109682c` | **CBRANCH** | `` | `(ram, 0x10968bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x1096832` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x109683c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x1096857` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffded8, 4), (uni...` | Indirect (virtual/computed) function call |
| 240 | `0x1096857` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1096857` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1096857` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1096857` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1096857` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1096857` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1096857` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1096857` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1096857` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1096857` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1096857` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x153feb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x109685d` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x1096867` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x1096882` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffded8, 4), (uni...` | Indirect (virtual/computed) function call |
| 259 | `0x1096882` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1096882` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1096882` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1096882` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1096882` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1096882` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1096882` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1096882` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1096882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1096882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1096882` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x153febc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x1096888` | **COPY** | `(stack, 0xffffffffffffde7c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x1096892` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffde7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x10968ad` | **CALLIND** | `` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffded8, 4), (uni...` | Indirect (virtual/computed) function call |
| 278 | `0x10968ad` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x10968ad` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x10968ad` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x10968ad` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x10968ad` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x10968ad` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x10968ad` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x10968ad` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x10968ad` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x10968ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x10968ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x10968ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x10968ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x10968ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x10968ad` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0x153fecc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x10968b3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x10968ba` | **BRANCH** | `` | `(ram, 0x10968e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x10968bc` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x10968bc` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x10968bc` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x10968bc` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4), (ram, 0x1557956...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x10968bc` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4), (ram, 0x1557972...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x10968bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x10968c3` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffded8, 4)` | Indirect (virtual/computed) function call |
| 312 | `0x10968c3` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x10968c3` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x10968c3` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x10968c3` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x10968c3` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x10968c3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x10968c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x10968c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x10968c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x10968c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x10968c9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x10968c9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x10968c9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x10968c9` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4), (ram, 0x1557956...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x10968c9` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4), (ram, 0x1557972...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x10968c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x10968cd` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xffffffffffffffe8, 4)` | Indirect (virtual/computed) function call |
| 345 | `0x10968cd` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x10968cd` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x10968cd` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x10968cd` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x10968cd` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x10968cd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x10968cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x10968cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x10968cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x10968cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x10968d3` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x10968d3` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x10968d3` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x10968d3` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x10968d3` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffde84, 1)` | `(stack, 0xffffffffffffde84, 1), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffded8, 4)` | `(stack, 0xffffffffffffded8, 4), (stack, 0xffffffffffffded...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x10968d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x10968d6` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 377 | `0x10968dc` | **BRANCH** | `` | `(ram, 0x109669a, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x10968e1` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x10968e1` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x10968e1` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x10968e1` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x10968e1` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (stack, 0xffffffffffffde7...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (stack, 0xffffffffffffde8...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (stack, 0xffffffffffffdec...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x10968e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x10968e5` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 393 | `0x10968e5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x10968e5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x10968e5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x10968e5` | **INDIRECT** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x10968e5` | **INDIRECT** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x10968e5` | **INDIRECT** | `(stack, 0xffffffffffffde7c, 4)` | `(stack, 0xffffffffffffde7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x10968e5` | **INDIRECT** | `(stack, 0xffffffffffffde80, 4)` | `(stack, 0xffffffffffffde80, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x10968e5` | **INDIRECT** | `(stack, 0xffffffffffffdec4, 4)` | `(stack, 0xffffffffffffdec4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x10968e5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x10968e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x10968e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x10968e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x10968e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x10968e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x10968ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x10968ee` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x10968ee` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x10968ee` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x10968ee` | **MULTIEQUAL** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4), (ram, 0x1557956, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x10968ee` | **MULTIEQUAL** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4), (ram, 0x1557972, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x10968f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 414 | `0x10968f1` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 415 | `0x10968f1` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 416 | `0x10968f1` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| 417 | `0x10968f1` | **COPY** | `(ram, 0x1557956, 4)` | `(ram, 0x1557956, 4)` | Direct copy/assignment of a value |
| 418 | `0x10968f1` | **COPY** | `(ram, 0x1557972, 4)` | `(ram, 0x1557972, 4)` | Direct copy/assignment of a value |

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