# P-code Listing: `FUN_007591d0`

> **Function:** `FUN_007591d0` | **Entry:** `0x7591d0` | **Total ops:** 687

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |
| `FUN_00759790` | `0x759790` | — | [method.md](../FUN_00759790_0x759790/method.md) | No |
| `FUN_0075a660` | `0x75a660` | — | [method.md](../FUN_0075a660_0x75a660/method.md) | No |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |
| `FUN_00758920` | `0x758920` | — | [method.md](../FUN_00758920_0x758920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| uint * | uint | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7591d0` | **COPY** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000336, 4)` | Direct copy/assignment of a value |
| 1 | `0x7591d0` | **CAST** | `(unique, 0x10000336, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7591e4` | **COPY** | `(unique, 0x100001e2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7591ec` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000033a, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7591ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7591ec` | **CAST** | `(unique, 0x1000033a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x7591ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7591ef` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x7591f3` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 9 | `0x7591f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7591f3` | **CALLIND** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x10502...` | Indirect (virtual/computed) function call |
| 11 | `0x7591f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7591f3` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7591f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7591f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7591f3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7591f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| 17 | `0x7591f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7591fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x759204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x759206` | **CBRANCH** | `` | `(ram, 0x759638, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x75920c` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x75920c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x75920c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x75920f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x759211` | **CBRANCH** | `` | `(ram, 0x759229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x759213` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x759215` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x100002ba, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x759215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x759215` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x759215` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x759215` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x759215` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x759215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x759218` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 35 | `0x75921a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 36 | `0x75921d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (register, 0x8, 4)` | Store value to memory address |
| 37 | `0x75921d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x75921d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x75921d` | **PTRADD** | `(unique, 0x7900, 4)` | `(register, 0x0, 4), (unique, 0x10000352, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x75921d` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x759221` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x759221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x759221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x759224` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(unique, 0x1000035a, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x759224` | **CAST** | `(unique, 0x1000035a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 46 | `0x759224` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x759225` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x759227` | **CBRANCH** | `` | `(ram, 0x759215, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x759229` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x759229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x759229` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x759229` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x759229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x759237` | **CALL** | `` | `(ram, 0x8247e0, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 55 | `0x759237` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x759237` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x759237` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x759237` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x759237` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x759237` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4), (const, 0x759640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x75923c` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x75923c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x75923c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x759242` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 65 | `0x759245` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x75924a` | **CBRANCH** | `` | `(ram, 0x75926b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x75924c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x759251` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x759251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x759251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x759254` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x759256` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 73 | `0x759256` | **CBRANCH** | `` | `(ram, 0x75926b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x759258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 75 | `0x759258` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x759258` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x759258` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x759258` | **PTRADD** | `(unique, 0x7900, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x75925c` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 80 | `0x75925c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x75925c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x75925f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x759261` | **CBRANCH** | `` | `(ram, 0x759266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x759261` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x759265` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x759265` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x759266` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x759266` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x759266` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x759267` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x759269` | **CBRANCH** | `` | `(ram, 0x759258, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x75926b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x759271` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 94 | `0x75927e` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 95 | `0x75927e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x75927e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 97 | `0x75927e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x75927e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x75927e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x75927e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x75927e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x75927e` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0x1010502, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x75927e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x759296` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x75929a` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 106 | `0x75929a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x75929a` | **CALLIND** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x10502...` | Indirect (virtual/computed) function call |
| 108 | `0x75929a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x75929a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x75929a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x75929a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x75929a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x75929a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| 114 | `0x75929a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7592a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x7592ac` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x7592ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7592ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7592af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7592b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x7592b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7592b2` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7592b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7592b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x7592b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7592b5` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x7592bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x7592bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7592bb` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x7592c1` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x7592c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7592c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7592c4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 134 | `0x7592c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7592d0` | **CBRANCH** | `` | `(ram, 0x75933c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7592d3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7592db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x7592dd` | **CBRANCH** | `` | `(ram, 0x75933c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7592dd` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 140 | `0x7592dd` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7592e1` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001b1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7592ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 143 | `0x7592ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002be, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7592ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7592ee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7592ee` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7592ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7592ee` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x7592f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x7592f3` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x7592f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7592f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7592f6` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 154 | `0x7592f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7592f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 156 | `0x7592f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7592f9` | **CBRANCH** | `` | `(ram, 0x75931c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7592fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x7592fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7592fb` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7592fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x759302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x759302` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x759302` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x759302` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x759309` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 167 | `0x75930c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 168 | `0x75930c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x75930c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x75930c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x759311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 172 | `0x759311` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 173 | `0x759313` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x759314` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 175 | `0x759315` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 4)` | Store value to memory address |
| 176 | `0x759315` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x759315` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x759317` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x75931a` | **BRANCH** | `` | `(ram, 0x759320, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x759320` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x759320` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x759320` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x759320` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x759324` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x759330` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 186 | `0x759330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x759330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x759333` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 189 | `0x759334` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 190 | `0x759336` | **CBRANCH** | `` | `(ram, 0x7592ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x759336` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x75933c` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x75933c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x75933c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x75933c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x75933c` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x75933c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x759349` | **INT_MULT** | `(unique, 0x10000214, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 199 | `0x759349` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 200 | `0x759349` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000218, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x75934d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x75934f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 203 | `0x759356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 204 | `0x759356` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x759356` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x759358` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 207 | `0x759358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x759358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x75935b` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned integer division |
| | | | | | |
| 210 | `0x75935e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 211 | `0x759364` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x10, 4), (register, 0x8, 4),...` | Direct function call |
| 212 | `0x759364` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x759364` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x759364` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x759364` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x759364` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x75937c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 218 | `0x75937c` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 219 | `0x75937c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 220 | `0x75937c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x75937c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x75937c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x759380` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x759388` | **INT_NOTEQUAL** | `(unique, 0x10000298, 1)` | `(unique, 0x1000029d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x75938a` | **CBRANCH** | `` | `(ram, 0x7594e5, 1), (unique, 0x10000298, 1)` | Conditional branch based on boolean condition |
| 226 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x10000294, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(unique, 0x10000332, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002ad, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x75938a` | **MULTIEQUAL** | `(unique, 0x100002b5, 2)` | `(unique, 0x100001e2, 2), (unique, 0x100001dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x75938a` | **COPY** | `(unique, 0x10000332, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x759396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x7593a7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 238 | `0x7593ab` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x100002a5, 4), (const, 0x134, 4)` | Integer addition |
| 239 | `0x7593ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x7593ab` | **CALLIND** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x10502...` | Indirect (virtual/computed) function call |
| 241 | `0x7593ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002a5, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7593ab` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002a9, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7593ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002a1, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7593ab` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100002ad, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7593ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002b1, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7593ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| 247 | `0x7593ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7593b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x7593b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7593bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x7593bd` | **CBRANCH** | `` | `(ram, 0x7593e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7593bd` | **COPY** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7593c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7593c1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7593c1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7593c1` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7593c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (unique, 0x10000299, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x7593c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x7593cc` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7593cf` | **LOAD** | `(unique, 0x100003a6, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 261 | `0x7593cf` | **COPY** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 262 | `0x7593cf` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 263 | `0x7593cf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7593d1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x7593d1` | **CBRANCH** | `` | `(ram, 0x7593d3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7593d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 267 | `0x7593d1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 268 | `0x7593d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 269 | `0x7593d1` | **BRANCH** | `` | `(ram, 0x7593d1, 1)` | Unconditional jump to target address |
| 270 | `0x7593d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7593d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7593d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000312, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7593d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7593d1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7593d1` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7593d1` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7593d1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7593d1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x7593d1` | **COPY** | `(unique, 0x100002f6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 280 | `0x7593d1` | **COPY** | `(unique, 0x10000312, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x7593d7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7593da` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 283 | `0x7593df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x7593e2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 285 | `0x7593e4` | **CBRANCH** | `` | `(ram, 0x7593c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7593e4` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x7593e6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7593e6` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7593e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000299, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x7593ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x7593ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x7593f5` | **CALL** | `` | `(ram, 0x759790, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 293 | `0x7593f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7593f5` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7593f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7593f5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7593f5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x7593fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x759404` | **CALL** | `` | `(ram, 0x75a660, 8), (unique, 0x7600, 4), (stack, 0xc, 4)` | Direct function call |
| 300 | `0x759404` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x759404` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x759404` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x759404` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x759404` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x759410` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x759412` | **CBRANCH** | `` | `(ram, 0x7594c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 307 | `0x759412` | **COPY** | `(unique, 0x100002fa, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 308 | `0x759412` | **COPY** | `(unique, 0x10000316, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x759418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x759418` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002fa, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x759418` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x759418` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x759418` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x759418` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x759418` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x759418` | **MULTIEQUAL** | `(unique, 0x100001de, 2)` | `(unique, 0x100002b5, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x759418` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x759426` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000019a, 4), (const, 0xc, 4)` | Integer addition |
| 319 | `0x759426` | **INT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 320 | `0x75942b` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 321 | `0x75942b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x75942b` | **CALLIND** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 323 | `0x75942b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x75942b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x75942b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x75942b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x75942b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x75942b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| 329 | `0x75942b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x759431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x759431` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x759437` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 333 | `0x759437` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x759437` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x759437` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x75943a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x75943a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x75943d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x759440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 340 | `0x759440` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x759440` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x759440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x759443` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100003b...` | Store value to memory address |
| 344 | `0x759443` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x759443` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x759443` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x759445` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x759447` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x759449` | **CBRANCH** | `` | `(ram, 0x75945f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x75944b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 351 | `0x75944b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x75944b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x75944b` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x75944d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x75944f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 356 | `0x75944f` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 357 | `0x75944f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 358 | `0x75944f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x759453` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 360 | `0x759453` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 361 | `0x759453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 362 | `0x759453` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x759453` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x759453` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x759457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x759457` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x75945a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 368 | `0x75945b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100003be, 4)` | Unsigned integer less-than (<) |
| 369 | `0x75945b` | **CAST** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x75945d` | **CBRANCH** | `` | `(ram, 0x75944b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x75945f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x75945f` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x759469` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001de, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 374 | `0x75946f` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100001de, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 375 | `0x759474` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 376 | `0x759474` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 377 | `0x759474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 378 | `0x759474` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x759474` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x759474` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x759477` | **LOAD** | `(unique, 0x100003c6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x759477` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 383 | `0x759477` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x75947a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x75947c` | **CBRANCH** | `` | `(ram, 0x759418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 386 | `0x75947c` | **COPY** | `(unique, 0x1000032e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x759482` | **INT_NOTEQUAL** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x759484` | **CBRANCH** | `` | `(ram, 0x7594c4, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| 389 | `0x759484` | **MULTIEQUAL** | `(unique, 0x100001b6, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x759484` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x759484` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x759484` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x759484` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x759484` | **COPY** | `(unique, 0x1000031a, 4)` | `(unique, 0x100001be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x759486` | **LOAD** | `(unique, 0x100003ca, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x759486` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x759486` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x759493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001be, 4)` | Load value from memory address |
| | | | | | |
| 399 | `0x759496` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x100001b6, 4), (const, 0x138, 4)` | Integer addition |
| 400 | `0x759496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x759496` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 402 | `0x759496` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001b6, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x759496` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100001ba, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x759496` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x759496` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100001c2, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x759496` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100001c6, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x759496` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x75949c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001be, 4), (const, 0x0, 4)` | Store value to memory address |
| 409 | `0x75949c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x75949c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x7594ae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 412 | `0x7594ae` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 413 | `0x7594ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 414 | `0x7594ae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7594b3` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 416 | `0x7594b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x7594b3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 418 | `0x7594b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7594b3` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7594b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7594b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7594b3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7594b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7594c2` | **COPY** | `(unique, 0x1000032a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x7594c4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7594c4` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7594c4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000316, 4), (unique, 0x1000031a, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7594c4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7594c4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7594c4` | **MULTIEQUAL** | `(unique, 0x100001dc, 2)` | `(unique, 0x100002b5, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x7594ca` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 432 | `0x7594ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x7594ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 434 | `0x7594ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7594ca` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7594ca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7594ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7594ca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7594ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7594d7` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000294, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7594da` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 442 | `0x7594f1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100002a9, 4), (const, 0x4, 4)` | Integer addition |
| 443 | `0x7594f1` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x7100, 4), (unique, 0x100002a5, 4)` | Integer addition |
| 444 | `0x7594f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 445 | `0x7594f1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7594f6` | **CALL** | `` | `(ram, 0x801b80, 8), (unique, 0x17200, 4)` | Direct function call |
| 447 | `0x7594f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002a5, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7594f6` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002a9, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7594f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002a1, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7594f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100002ad, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7594f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002b1, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x75950f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x759511` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x759513` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 2)` | Zero-extend integer to a larger bit-width |
| 455 | `0x759513` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x759519` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 457 | `0x759519` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 458 | `0x759519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 459 | `0x759519` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x759519` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x759519` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x75951d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x759526` | **CBRANCH** | `` | `(ram, 0x75953d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x759528` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x759528` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x759528` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x75952c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 468 | `0x75952c` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 469 | `0x75952c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 470 | `0x75952c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x75952f` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 472 | `0x75952f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x75952f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x759532` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 475 | `0x759534` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 476 | `0x759535` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 477 | `0x759537` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 478 | `0x759537` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 479 | `0x759537` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 480 | `0x75953b` | **CBRANCH** | `` | `(ram, 0x759528, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x75953d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x75953d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 483 | `0x75953e` | **CALL** | `(unique, 0x100003ee, 4)` | `(ram, 0x758920, 8), (register, 0x0, 4)` | Direct function call |
| 484 | `0x75953e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x75953e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x75953e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x75953e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x75953e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000031e, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x75953e` | **COPY** | `(unique, 0x1000031e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 490 | `0x75953e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x75954c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Store value to memory address |
| 492 | `0x75954c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x75954c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x759552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f2, 4), (unique, 0x10...` | Store value to memory address |
| 495 | `0x759552` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x759552` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x759552` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x759552` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x759561` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x759563` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 501 | `0x759563` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 502 | `0x759563` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x759567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 504 | `0x759567` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x759567` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x759567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 507 | `0x75956a` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003fa, 4), (const, 0x6, 4)` | Integer addition |
| 508 | `0x75956a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 509 | `0x75956a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x75956a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x75956a` | **CAST** | `(unique, 0x100003fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 512 | `0x75956a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x75956e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 514 | `0x75956e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x75956e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x75956e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x75957c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x75957f` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 519 | `0x75957f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 520 | `0x75957f` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 521 | `0x75957f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 522 | `0x75957f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x75957f` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x75957f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x759588` | **INT_MULT** | `(unique, 0x10000270, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 526 | `0x759588` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x6600, 4), (unique, 0x10000270, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x75958c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x75958c` | **CBRANCH** | `` | `(ram, 0x7595ff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x75958c` | **COPY** | `(unique, 0x100002c2, 4)` | `(unique, 0x7900, 4)` | Direct copy/assignment of a value |
| 530 | `0x75958c` | **COPY** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x759594` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x759594` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x759594` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002da, 4), (unique, 0x100002de, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x759594` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x759594` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x759594` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x759594` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x759598` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x8, 4)` | Store value to memory address |
| 539 | `0x759598` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x759598` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x75959d` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x7595a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 543 | `0x7595a0` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 544 | `0x7595a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 545 | `0x7595a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x7595a3` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 547 | `0x7595a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x7595a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x7595a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 550 | `0x7595a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7595a6` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7595a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x7595a9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 554 | `0x7595a9` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 555 | `0x7595a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 556 | `0x7595a9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x7595ac` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 558 | `0x7595ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x7595ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x7595af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 561 | `0x7595af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7595af` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7595af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x7595b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 565 | `0x7595b2` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 566 | `0x7595b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 567 | `0x7595b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7595b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x7595b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x7595b8` | **LOAD** | `(unique, 0x1000041a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 571 | `0x7595b8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x7595ba` | **INT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 573 | `0x7595be` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000015a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 574 | `0x7595be` | **COPY** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 575 | `0x7595be` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x7595c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 577 | `0x7595c1` | **CBRANCH** | `` | `(ram, 0x7595c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 578 | `0x7595c1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 579 | `0x7595c1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 580 | `0x7595c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 581 | `0x7595c1` | **BRANCH** | `` | `(ram, 0x7595c1, 1)` | Unconditional jump to target address |
| 582 | `0x7595c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7595c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7595c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000306, 4), (unique, 0x1000030a, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7595c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7595c1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7595c1` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7595c1` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7595c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7595c1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x7595c1` | **COPY** | `(unique, 0x100002ee, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 592 | `0x7595c1` | **COPY** | `(unique, 0x1000030a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7595c5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000015a, 4), (const, 0x3, 4)` | Bitwise AND |
| 594 | `0x7595c5` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 595 | `0x7595c5` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7595c8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 597 | `0x7595c8` | **CBRANCH** | `` | `(ram, 0x7595ca, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 598 | `0x7595c8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 599 | `0x7595c8` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x1000041e, 4), (const, 0x1, 4)` | Integer addition |
| 600 | `0x7595c8` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x1, 4)` | Integer addition |
| 601 | `0x7595c8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000042e, 4)` | Load value from memory address |
| 602 | `0x7595c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000432, 4), (unique, 0x12...` | Store value to memory address |
| 603 | `0x7595c8` | **BRANCH** | `` | `(ram, 0x7595c8, 1)` | Unconditional jump to target address |
| 604 | `0x7595c8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7595c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7595c8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fe, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7595c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7595c8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7595c8` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7595c8` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7595c8` | **COPY** | `(unique, 0x100002e6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 612 | `0x7595c8` | **COPY** | `(unique, 0x10000302, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 613 | `0x7595c8` | **CAST** | `(unique, 0x1000041e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 614 | `0x7595c8` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| 615 | `0x7595c8` | **CAST** | `(unique, 0x10000426, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 616 | `0x7595c8` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| 617 | `0x7595c8` | **CAST** | `(unique, 0x1000042e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 618 | `0x7595c8` | **CAST** | `(unique, 0x10000432, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x7595ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x7595ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x7595d1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 622 | `0x7595d1` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 623 | `0x7595d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 624 | `0x7595d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x7595d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 626 | `0x7595d4` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 627 | `0x7595d4` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 628 | `0x7595d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7595e2` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 630 | `0x7595e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 631 | `0x7595e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 632 | `0x7595e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7595e2` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7595e2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7595e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7595e2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7595e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7595ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 639 | `0x7595ef` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 640 | `0x7595ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 641 | `0x7595ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7595ef` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7595ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7595f6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 645 | `0x7595f7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 646 | `0x7595f9` | **CBRANCH** | `` | `(ram, 0x759590, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 647 | `0x7595f9` | **COPY** | `(unique, 0x100002c6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 648 | `0x7595f9` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x7595ff` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7595ff` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7595ff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7595ff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7595ff` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x759609` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 655 | `0x759609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 656 | `0x759609` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 657 | `0x759609` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x759609` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x759609` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x759609` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x759609` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x759609` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x75961a` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 664 | `0x75961a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 665 | `0x75961a` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 666 | `0x75961a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x75961a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x75961a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x75961a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x75961a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x75961a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x75962b` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 673 | `0x75962b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 674 | `0x75962b` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 675 | `0x75962b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x75962b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x75962b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x75962b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x75962b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x75962b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x759638` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x759638` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x759638` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 684 | `0x75963d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 685 | `0x75963d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 686 | `0x75963d` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_DIV** | Unsigned integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |