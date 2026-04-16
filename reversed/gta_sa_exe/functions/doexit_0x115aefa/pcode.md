# P-code Listing: `doexit`

> **Function:** `doexit` | **Entry:** `0x115aefa` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577be, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577c2, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `___crtExitProcess` | `0x115ae60` | — | [method.md](../crtExitProcess_0x115ae60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115af01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422834, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115af08` | **CBRANCH** | `` | `(ram, 0x115af1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115af0d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577be, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x115af0d` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115af0d` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x115af0d` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115af0d` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115af0d` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115af0d` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115af0d` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x115af14` | **CALLIND** | `` | `(ram, 0x15577c2, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x115af14` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115af14` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115af14` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115af14` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115af14` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115af14` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115af14` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x115af1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x115af1a` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115af1a` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x115af1a` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x115af1a` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115af1a` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x115af1e` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 25 | `0x115af21` | **COPY** | `(ram, 0x1422830, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x115af27` | **COPY** | `(ram, 0x142282c, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x115af2c` | **CBRANCH** | `` | `(ram, 0x115af80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115af34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14256b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x115af36` | **CBRANCH** | `` | `(ram, 0x115af61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x115af3d` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x14256ac, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x115af40` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x14256b0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x115af42` | **BRANCH** | `` | `(ram, 0x115af5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x115af44` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x115af44` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x115af46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x115af48` | **CBRANCH** | `` | `(ram, 0x115af4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x115af4a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x115af4a` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115af4a` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115af4a` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115af4a` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115af4a` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115af4a` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115af4a` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(register, 0x0, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115af4c` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x115af51` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x14256ac, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x115af54` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0x14256b0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x115af5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115af5a` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x115af5a` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x115af5f` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 63 | `0x115af5f` | **CBRANCH** | `` | `(ram, 0x115af44, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x115af61` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x115af6d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1301308, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x115af71` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 73 | `0x115af71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x115af71` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x115af71` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x115af73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x115af75` | **CBRANCH** | `` | `(ram, 0x115af79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x115af77` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x115af77` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x115af77` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115af77` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115af77` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115af77` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115af77` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115af77` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x115af79` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x115af79` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x115af7c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x1000006c, 4)` | Unsigned integer less-than (<) |
| 101 | `0x115af7c` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x1301310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x115af7e` | **CBRANCH** | `` | `(ram, 0x115af71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x115af80` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x115af8c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1301314, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x115af90` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 112 | `0x115af90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x115af90` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x115af90` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x115af92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x115af94` | **CBRANCH** | `` | `(ram, 0x115af98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x115af96` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 124 | `0x115af96` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115af96` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x115af96` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x115af96` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115af96` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x115af96` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x115af96` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x115af98` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x115af98` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x115af9b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000070, 4)` | Unsigned integer less-than (<) |
| 140 | `0x115af9b` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x130131c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x115af9d` | **CBRANCH** | `` | `(ram, 0x115af90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x115af9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x115afa5` | **CBRANCH** | `` | `(ram, 0x115afb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x115afaa` | **COPY** | `(ram, 0x1422834, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x115afb4` | **CALL** | `` | `(ram, 0x115ae60, 8), (stack, 0x4, 4)` | Direct function call |
| 146 | `0x115afb4` | **INDIRECT** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x115afb4` | **INDIRECT** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115afb4` | **INDIRECT** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x115afb4` | **INDIRECT** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x115afb4` | **INDIRECT** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x115afb4` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x115afb4` | **INDIRECT** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1), (ram, 0x142282c, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4), (ram, 0x1422830, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4), (ram, 0x1422834, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4), (ram, 0x14256ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4), (ram, 0x14256b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115afb9` | **MULTIEQUAL** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4), (ram, 0x15577c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x115afba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x115afba` | **COPY** | `(ram, 0x142282c, 1)` | `(ram, 0x142282c, 1)` | Direct copy/assignment of a value |
| 162 | `0x115afba` | **COPY** | `(ram, 0x1422830, 4)` | `(ram, 0x1422830, 4)` | Direct copy/assignment of a value |
| 163 | `0x115afba` | **COPY** | `(ram, 0x1422834, 4)` | `(ram, 0x1422834, 4)` | Direct copy/assignment of a value |
| 164 | `0x115afba` | **COPY** | `(ram, 0x14256ac, 4)` | `(ram, 0x14256ac, 4)` | Direct copy/assignment of a value |
| 165 | `0x115afba` | **COPY** | `(ram, 0x14256b0, 4)` | `(ram, 0x14256b0, 4)` | Direct copy/assignment of a value |
| 166 | `0x115afba` | **COPY** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4)` | Direct copy/assignment of a value |
| 167 | `0x115afba` | **COPY** | `(ram, 0x15577c2, 4)` | `(ram, 0x15577c2, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |