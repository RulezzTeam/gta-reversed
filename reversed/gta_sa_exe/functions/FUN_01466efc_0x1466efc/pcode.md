# P-code Listing: `FUN_01466efc`

> **Function:** `FUN_01466efc` | **Entry:** `0x1466efc` | **Total ops:** 130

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
| `?` | `(const, 0xd8e0d902, 4)` | — | — | Yes |
| `?` | `(const, 0xf0b18904, 4)` | — | — | Yes |
| `FUN_0146691c` | `0x146691c` | — | [method.md](../FUN_0146691c_0x146691c/method.md) | No |
| `_tolower` | `0x146972e` | — | [method.md](../tolower_0x146972e/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1466f04` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1466f09, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1466f0b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1466f12` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1466f19` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1466f28` | **CALL** | `` | `(ram, 0x146667c, 8), (unique, 0x100000db, 4)` | Direct function call |
| 5 | `0x1466f28` | **INDIRECT** | `(stack, 0xffffffffffffdaf8, 4)` | `(unique, 0x6600, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1466f28` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1466f28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1466f28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1466f28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1466f28` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x420df8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1466f2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffffdaf8, 4)` | Direct function call |
| 12 | `0x1466f2f` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1466f2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1466f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1466f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1466f3a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xd8e0d902, 4), (const, 0x80000006, 4), (register...` | Indirect (virtual/computed) function call |
| 17 | `0x1466f3a` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1466f3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1466f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1466f3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1466f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x1466f42` | **CBRANCH** | `` | `(ram, 0x1466f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1466f4b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1466f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1466f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1466f52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1466f52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1466f52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1466f5f` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1466f71` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1466f78` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1466f87` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf0b18904, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 33 | `0x1466f87` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1466f87` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1466f87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1466f87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1466f87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1466f87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1466f8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x1466f8f` | **CBRANCH** | `` | `(ram, 0x1466f96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1466f96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1466f9d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1466fa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146691c, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 44 | `0x1466fa4` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1466fa4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1466fa4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1466fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1466fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1466fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1466fac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1466fae` | **CBRANCH** | `` | `(ram, 0x146700c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1466fb0` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec84, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x1466fb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x8, 4)` | Direct function call |
| 54 | `0x1466fb8` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1466fb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1466fb8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1466fb8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1466fb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1466fb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1466fc2` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x1466fc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x0, 4)` | Direct function call |
| 62 | `0x1466fc7` | **INDIRECT** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1466fc7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1466fc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1466fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1466fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1466fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x1466fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x1466fd1` | **CBRANCH** | `` | `(ram, 0x146700c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x1466fd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x1466fd7` | **CBRANCH** | `` | `(ram, 0x1466fec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1466fd9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1466fe4` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 74 | `0x1466fe4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1466fe4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1466fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1466fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1466fe4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1466fec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x1466fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1466fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1466fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1466fec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1466ff0` | **CBRANCH** | `` | `(ram, 0x1467003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1466ff5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x1466ffb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4f7, 4)` | Direct copy/assignment of a value |
| 87 | `0x1466ffb` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 88 | `0x1466ffb` | **COPY** | `(unique, 0x1000010c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1467000` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x1467000` | **CBRANCH** | `` | `(ram, 0x1467002, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x1467000` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x1467000` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 93 | `0x1467000` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 94 | `0x1467000` | **BRANCH** | `` | `(ram, 0x1467000, 1)` | Unconditional jump to target address |
| 95 | `0x1467000` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1467000` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1467000` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1467000` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x1467000` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x1467000` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 101 | `0x1467000` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x1467002` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| 103 | `0x1467002` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (unique, 0x12...` | Store value to memory address |
| 104 | `0x1467002` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 105 | `0x1467002` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1467003` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x146700a` | **BRANCH** | `` | `(ram, 0x146701a, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x146700c` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 1)` | `(stack, 0xffffffffffffec84, 1), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x146700c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x146700c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x146700c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x146700c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x146700f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x1467015` | **BRANCH** | `` | `(ram, 0x1466f52, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x146701a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x146701a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x146701a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x146701a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x146701a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x146701e` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x146701e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146701e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146701e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146701e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x146701e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1467027` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x1467027` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x146702c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x146702c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |