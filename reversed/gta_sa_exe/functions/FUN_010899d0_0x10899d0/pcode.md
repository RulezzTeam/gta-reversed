# P-code Listing: `FUN_010899d0`

> **Function:** `FUN_010899d0` | **Entry:** `0x10899d0` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `?` | `(ram, 0x155774a, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01089970` | `0x1089970` | — | [method.md](../FUN_01089970_0x1089970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10899d9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10899e5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x10899ec` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 3 | `0x10899ec` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x10899ec` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x10899ec` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10899ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10899ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10899ec` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x153e7dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x10899f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x10899ff` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 11 | `0x10899ff` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x10899ff` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x10899ff` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x10899ff` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x10899ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1089a07` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1089a0f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1089a1b` | **CALLIND** | `` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 19 | `0x1089a1b` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1089a1b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1089a1b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1089a1b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1089a1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1089a21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1089a25` | **CBRANCH** | `` | `(ram, 0x1089ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1089a2b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1089a40` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 28 | `0x1089a40` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1089a40` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1089a40` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1089a40` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1089a40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1089a40` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x153e800, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1089a46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x1089a48` | **CBRANCH** | `` | `(ram, 0x1089ab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1089a52` | **CALLIND** | `` | `(ram, 0x155774a, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x1089a52` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1089a52` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1089a52` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1089a52` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1089a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1089a5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 43 | `0x1089a5c` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1089a5c` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1089a5c` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1089a5c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1089a5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1089a67` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000010c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x1089a67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 50 | `0x1089a67` | **INT_SUB** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x1089a6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x1089a6f` | **CBRANCH** | `` | `(ram, 0x1089a82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1089a7a` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x8, 4), (unique, 0x100000ec...` | Direct function call |
| 54 | `0x1089a7a` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1089a7a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1089a7a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1089a7a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1089a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1089a7a` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x153e80c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1089a82` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1089a82` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1089a82` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1089a82` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1089a82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x1089a8b` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x8, 4), (unique, 0x100000f0...` | Direct function call |
| 66 | `0x1089a8b` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1089a8b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1089a8b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1089a8b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1089a8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1089a8b` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x153e810, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x1089a9b` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| 73 | `0x1089a9b` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1089a9b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1089a9b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1089a9b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1089a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1089aac` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x8, 4), (unique, 0x100000f4...` | Direct function call |
| 79 | `0x1089aac` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1089aac` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1089aac` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1089aac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1089aac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1089aac` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x153e81c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1089ab4` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1089ab4` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1089ab4` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1089ab4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1089ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x1089ab8` | **CALL** | `` | `(ram, 0x1089970, 8), (stack, 0x8, 4)` | Direct function call |
| 91 | `0x1089ab8` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1089ab8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1089ab8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1089ab8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1089ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1089ac0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1089ac5` | **BRANCH** | `` | `(ram, 0x1089ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x1089ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x1089ac9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1089ac9` | **MULTIEQUAL** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (ram, 0x155774a, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1089ac9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1089ac9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1089acc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x1089acc` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |
| 105 | `0x1089acc` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 106 | `0x1089acc` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |