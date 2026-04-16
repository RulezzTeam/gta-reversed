# P-code Listing: `_raise`

> **Function:** `_raise` | **Entry:** `0x14b5ef3` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `siglookup` | `0x14b5eba` | — | [method.md](../siglookup_0x14b5eba/method.md) | No |
| `__exit` | `0x14b0145` | — | [method.md](../exit_0x14b0145/method.md) | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5ef3` | **COPY** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b5efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14b5eff` | **CBRANCH** | `` | `(ram, 0x14b5f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b5f02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x14b5f03` | **CBRANCH** | `` | `(ram, 0x14b5f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14b5f05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x14b5f08` | **CBRANCH** | `` | `(ram, 0x14b5f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14b5f0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14b5f0d` | **CBRANCH** | `` | `(ram, 0x14b5f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b5f0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14b5f12` | **CBRANCH** | `` | `(ram, 0x14b5f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b5f14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14b5f17` | **CBRANCH** | `` | `(ram, 0x14b5f31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14b5f19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14b5f1a` | **CBRANCH** | `` | `(ram, 0x14b5f24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14b5f2a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x41c84c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14b5f2f` | **BRANCH** | `` | `(ram, 0x14b5f64, 1)` | Unconditional jump to target address |
| 17 | `0x14b5f2f` | **COPY** | `(unique, 0x100000c3, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b5f31` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6f0fe981, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14b5f37` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x41c848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x14b5f3c` | **BRANCH** | `` | `(ram, 0x14b5f64, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14b5f3e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x61fffe85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14b5f44` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x41c850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14b5f49` | **BRANCH** | `` | `(ram, 0x14b5f64, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x14b5f4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5eba, 8)` | Direct function call |
| 25 | `0x14b5f4d` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b5f4d` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b5f4d` | **INDIRECT** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x14b5f52` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x14b5f52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14b5f55` | **LOAD** | `(unique, 0x100000cb, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x14b5f55` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x14b5f57` | **BRANCH** | `` | `(ram, 0x14b5f64, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x14b5f59` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffe6c32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x14b5f5f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x41c844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x14b5f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x14b5f64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14b5f64` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c3, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b5f64` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b5f64` | **MULTIEQUAL** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (ram, 0x41c6a8, 4), (ram, 0x41c6a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b5f64` | **MULTIEQUAL** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (ram, 0x41c84c, 4), (ram, 0x41c84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14b5f64` | **COPY** | `(unique, 0x100000af, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14b5f67` | **CBRANCH** | `` | `(ram, 0x14b6016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b5f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x14b5f6f` | **CBRANCH** | `` | `(ram, 0x14b5f78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14b5f73` | **CALL** | `` | `(ram, 0x14b0145, 8), (const, 0x3, 4)` | Direct function call |
| 46 | `0x14b5f73` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 47 | `0x14b5f73` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b5f73` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 49 | `0x14b5f73` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b5f73` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x14b5f73` | **INDIRECT** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14b5f73` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14b5f7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x14b5f7e` | **CBRANCH** | `` | `(ram, 0x14b5f8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14b5f80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x14b5f83` | **CBRANCH** | `` | `(ram, 0x14b5f8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x14b5f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x14b5f88` | **CBRANCH** | `` | `(ram, 0x14b5fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x14b5f88` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14b5f90` | **COPY** | `(ram, 0x41c6a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14b5f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x14b5f99` | **CBRANCH** | `` | `(ram, 0x14b5fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x14b5f99` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x14b5fa1` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x8bff6a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14b5fa4` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14b5fae` | **BRANCH** | `` | `(ram, 0x14b5fb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x14b5fb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 68 | `0x14b5fb3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14b5fb3` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14b5fb3` | **MULTIEQUAL** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (ram, 0x41c6a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14b5fb3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x14b5fb5` | **CBRANCH** | `` | `(ram, 0x14b5fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14b5fdf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x14b5fdf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000bf, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14b5fdf` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14b5fdf` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b5fdf` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14b5fdf` | **MULTIEQUAL** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (ram, 0x41c6a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b5fdf` | **INDIRECT** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14b5fdf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x14b5fe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x14b5fe4` | **CBRANCH** | `` | `(ram, 0x14b5ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x14b5fe6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14b5fe6` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14b5fe6` | **MULTIEQUAL** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (ram, 0x41c6a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14b5fe6` | **MULTIEQUAL** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (ram, 0x41c84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14b5fe6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x14b5fee` | **CALLIND** | `` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x8bff6a00, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x14b5fee` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14b5fee` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14b5fee` | **INDIRECT** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x14b5ff2` | **BRANCH** | `` | `(ram, 0x14b6002, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x14b5ff5` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x100000b3, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x14b5ff5` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14b5ff5` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14b5ff5` | **INDIRECT** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x14b5ff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x14b5ffb` | **CBRANCH** | `` | `(ram, 0x14b6002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14b5ffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x14b6000` | **CBRANCH** | `` | `(ram, 0x14b6015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x14b6002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 102 | `0x14b6002` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14b6002` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14b6002` | **MULTIEQUAL** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4), (ram, 0x41c84c, 4), (ram, 0x41c84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14b6002` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x14b600b` | **CBRANCH** | `` | `(ram, 0x14b6015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14b6010` | **COPY** | `(ram, 0x41c0d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14b6016` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x14b6018` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x14b6018` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 111 | `0x14b6018` | **COPY** | `(ram, 0x41c6a8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 112 | `0x14b6018` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| 113 | `0x14b6018` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 114 | `0x14b6018` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x14b6018` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x14b601b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x14b601b` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 118 | `0x14b601b` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| 119 | `0x14b601b` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| 120 | `0x14b601b` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x8bff6a00, 4)` | Direct copy/assignment of a value |
| 121 | `0x14b601b` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| 122 | `0x14b601b` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| 123 | `0x14b601b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x14b601b` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 125 | `0x14b601b` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| 126 | `0x14b601b` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| 127 | `0x14b601b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x14b601b` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 129 | `0x14b601b` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| 130 | `0x14b601b` | **COPY** | `(ram, 0x41c84c, 4)` | `(ram, 0x41c84c, 4)` | Direct copy/assignment of a value |
| 131 | `0x14b601b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |