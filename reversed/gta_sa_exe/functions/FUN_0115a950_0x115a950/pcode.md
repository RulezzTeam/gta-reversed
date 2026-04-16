_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0115a950`

> **Function:** `FUN_0115a950` | **Entry:** `0x115a950` | **Total ops:** 1944

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1422eb8, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422f10, 4)` | — | — | Yes |
| `?` | `(unique, 0x100002d4, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000354, 4)` | — | — | Yes |
| `FUN_0115a600` | `0x115a600` | — | [method.md](../FUN_0115a600_0x115a600/method.md) | No |
| `FUN_01159bf0` | `0x1159bf0` | — | [method.md](../FUN_01159bf0_0x1159bf0/method.md) | No |
| `FUN_0115a0c0` | `0x115a0c0` | — | [method.md](../FUN_0115a0c0_0x115a0c0/method.md) | No |
| `?` | `(ram, 0x1422ea8, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422eb4, 4)` | — | — | Yes |
| `?` | `(ram, 0x1422eac, 4)` | — | — | Yes |
| `FUN_0115a850` | `0x115a850` | — | [method.md](../FUN_0115a850_0x115a850/method.md) | No |
| `?` | `(ram, 0x1422eb0, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| byte * | byte | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |
| int[33] | int[33 | — |
| char[8] | char[8 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115a95e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115a970` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115a975` | **COPY** | `(stack, 0xfffffffffffffe80, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115a97a` | **COPY** | `(stack, 0xfffffffffffffe81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115a97f` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115a983` | **CALLIND** | `(register, 0x0, 2)` | `(ram, 0x1422eb8, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x115a983` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115a983` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115a983` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115a983` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x115a983` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115a983` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115a983` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115a983` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115a983` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115a983` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115a983` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115a983` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x115a989` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 44 | `0x115a989` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100003b8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x115a989` | **INT_RIGHT** | `(unique, 0x100003b8, 2)` | `(unique, 0x10000427, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x115a989` | **CAST** | `(unique, 0x10000427, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x115a98c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x115a990` | **CBRANCH** | `` | `(ram, 0x115a99e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x115a992` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x115a99d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x115a99d` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 52 | `0x115a99d` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 53 | `0x115a99d` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 54 | `0x115a99d` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 55 | `0x115a99d` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 56 | `0x115a99d` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 57 | `0x115a99d` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 58 | `0x115a99d` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 59 | `0x115a99d` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 60 | `0x115a99d` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x115a9a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x115a9a2` | **COPY** | `(stack, 0xfffffffffffffe73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x115a9a6` | **CBRANCH** | `` | `(ram, 0x115ac24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x115a9a6` | **COPY** | `(unique, 0x100003de, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x115a9b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x115a9b0` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe73, 1)` | `(register, 0xc, 1), (stack, 0xfffffffffffffe73, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115a9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x115a9b2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x115a9b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x115a9b7` | **COPY** | `(unique, 0x10000406, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x115a9bb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x115a9bb` | **CBRANCH** | `` | `(ram, 0x115a9bd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x115a9bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 109 | `0x115a9bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x115a9bb` | **BRANCH** | `` | `(ram, 0x115a9bb, 1)` | Unconditional jump to target address |
| 111 | `0x115a9bb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115a9bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000406, 4), (unique, 0x1000040a, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x115a9bb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x115a9bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115a9bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x115a9bb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x115a9bb` | **COPY** | `(unique, 0x1000040a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x115a9bd` | **COPY** | `(stack, 0xfffffffffffffeb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x115a9ca` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422f10, 4)` | Indirect (virtual/computed) function call |
| 153 | `0x115a9ca` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x115a9ca` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x115a9ca` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x115a9ca` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(unique, 0x10000416, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x115a9ca` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x115a9ca` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x115a9ca` | **COPY** | `(unique, 0x10000416, 1)` | `(stack, 0xfffffffffffffe73, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x115a9d9` | **INT_EQUAL** | `(unique, 0x100002b6, 1)` | `(unique, 0x100002f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x115a9db` | **CBRANCH** | `` | `(ram, 0x115a9f0, 1), (unique, 0x100002b6, 1)` | Conditional branch based on boolean condition |
| 193 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002b7, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002bb, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002cf, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002d0, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002d8, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002dc, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002e0, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002e1, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002e6, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002ea, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002ee, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002f2, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002f3, 1)` | `(stack, 0xfffffffffffffeb5, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002f4, 1)` | `(stack, 0xfffffffffffffeb6, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002f5, 4)` | `(stack, 0xfffffffffffffebe, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002f9, 4)` | `(stack, 0xfffffffffffffec2, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x100002fd, 4)` | `(stack, 0xfffffffffffffec6, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000301, 4)` | `(stack, 0xfffffffffffffeca, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000305, 4)` | `(stack, 0xfffffffffffffece, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffed2, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x1000030d, 4)` | `(stack, 0xfffffffffffffed6, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000311, 4)` | `(stack, 0xfffffffffffffeda, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000315, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000322, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000326, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x1000032a, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x1000032e, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x115a9db` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x115a9e2` | **CALLIND** | `` | `(unique, 0x100002d4, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x115a9e2` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(unique, 0x100002b7, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(unique, 0x100002bb, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(unique, 0x100002bf, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(unique, 0x100002c3, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(unique, 0x100002c7, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(unique, 0x100002cb, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(unique, 0x100002cf, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x115a9e2` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(unique, 0x100002d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x115a9e2` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(unique, 0x100002d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x115a9e2` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(unique, 0x100002d8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100002dc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(unique, 0x100002e0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(unique, 0x100002e1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100002e2, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x100002e6, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100002ea, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100002ee, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(unique, 0x100002f2, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(unique, 0x100002f3, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(unique, 0x100002f4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(unique, 0x100002f5, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(unique, 0x100002f9, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(unique, 0x100002fd, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(unique, 0x10000301, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(unique, 0x10000305, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(unique, 0x10000309, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(unique, 0x1000030d, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(unique, 0x10000311, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(unique, 0x10000315, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000316, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x115a9e2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000031a, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000031e, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000322, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000326, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000032a, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000032e, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115a9e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000332, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x115a9f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x115a9f3` | **CBRANCH** | `` | `(ram, 0x115ac0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 270 | `0x115a9f3` | **COPY** | `(unique, 0x100003f6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x115a9fe` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 272 | `0x115aa01` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x115aa05` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 274 | `0x115aa05` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 275 | `0x115aa05` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x115aa10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(unique, 0x100002b7, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(unique, 0x100002bb, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(unique, 0x100002bf, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(unique, 0x100002c3, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(unique, 0x100002c7, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(unique, 0x100002cb, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(unique, 0x100002cf, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(unique, 0x100002d0, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(unique, 0x100002d4, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x115aa10` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(unique, 0x100002d8, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100002dc, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(unique, 0x100002e0, 1), (stack, 0xfffffffffffffe80, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe81, 1)` | `(unique, 0x100002e1, 1), (stack, 0xfffffffffffffe81, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(unique, 0x100002f2, 1), (stack, 0xfffffffffffffeb4, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb5, 1)` | `(unique, 0x100002f3, 1), (stack, 0xfffffffffffffeb5, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 1)` | `(unique, 0x100002f4, 1), (stack, 0xfffffffffffffeb6, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebe, 4)` | `(unique, 0x100002f5, 4), (stack, 0xfffffffffffffebe, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec2, 4)` | `(unique, 0x100002f9, 4), (stack, 0xfffffffffffffec2, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 4)` | `(unique, 0x100002fd, 4), (stack, 0xfffffffffffffec6, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeca, 4)` | `(unique, 0x10000301, 4), (stack, 0xfffffffffffffeca, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffece, 4)` | `(unique, 0x10000305, 4), (stack, 0xfffffffffffffece, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed2, 4)` | `(unique, 0x10000309, 4), (stack, 0xfffffffffffffed2, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed6, 4)` | `(unique, 0x1000030d, 4), (stack, 0xfffffffffffffed6, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 4)` | `(unique, 0x10000311, 4), (stack, 0xfffffffffffffeda, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(unique, 0x10000315, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000316, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000031a, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000031e, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000322, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000326, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000032a, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000032e, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x115aa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000332, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x115aa10` | **COPY** | `(unique, 0x100003ce, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x115aa1a` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x115aa2c` | **PIECE** | `(stack, 0xfffffffffffffe8c, 3)` | `(stack, 0xfffffffffffffe73, 1), (const, 0x1, 2)` | Concatenate two values into a larger one |
| 315 | `0x115aa2c` | **INT_ZEXT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 316 | `0x115aa30` | **INT_AND** | `(stack, 0xfffffffffffffe94, 2)` | `(unique, 0x1000018e, 2), (const, 0xff, 2)` | Bitwise AND |
| | | | | | |
| 317 | `0x115aa34` | **PIECE** | `(stack, 0xfffffffffffffe94, 3)` | `(const, 0x5, 1), (stack, 0xfffffffffffffe94, 2)` | Concatenate two values into a larger one |
| 318 | `0x115aa34` | **INT_ZEXT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 3)` | Zero-extend integer to a larger bit-width |
| 319 | `0x115aa34` | **SUBPIECE** | `(unique, 0x1000018e, 2)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 320 | `0x115aa39` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422f10, 4)` | Indirect (virtual/computed) function call |
| 321 | `0x115aa39` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x115aa39` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x115aa39` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x115aa39` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(stack, 0xfffffffffffffeb5, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(stack, 0xfffffffffffffebe, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(stack, 0xfffffffffffffec2, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(stack, 0xfffffffffffffec6, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(stack, 0xfffffffffffffeca, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(stack, 0xfffffffffffffece, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(stack, 0xfffffffffffffed2, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(stack, 0xfffffffffffffed6, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(stack, 0xfffffffffffffeda, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x115aa39` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x115aa39` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x115aa41` | **SUBPIECE** | `(stack, 0xfffffffffffffe8d, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 359 | `0x115aa48` | **INT_EQUAL** | `(unique, 0x10000336, 1)` | `(unique, 0x100003b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x115aa4a` | **CBRANCH** | `` | `(ram, 0x115aa60, 1), (unique, 0x10000336, 1)` | Conditional branch based on boolean condition |
| 361 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000337, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000033b, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000034f, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000354, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000358, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000360, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000361, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000362, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041f, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000036a, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000372, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000373, 1)` | `(stack, 0xfffffffffffffeb5, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000374, 1)` | `(stack, 0xfffffffffffffeb6, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(stack, 0xfffffffffffffebe, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(stack, 0xfffffffffffffec2, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000037d, 4)` | `(stack, 0xfffffffffffffec6, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000381, 4)` | `(stack, 0xfffffffffffffeca, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000385, 4)` | `(stack, 0xfffffffffffffece, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000389, 4)` | `(stack, 0xfffffffffffffed2, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000038d, 4)` | `(stack, 0xfffffffffffffed6, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000391, 4)` | `(stack, 0xfffffffffffffeda, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000395, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000039a, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x1000039e, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003a2, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003a6, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003aa, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003ae, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003b2, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x115aa4a` | **MULTIEQUAL** | `(unique, 0x100003b6, 1)` | `(stack, 0xfffffffffffffe8d, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x115aa4a` | **COPY** | `(unique, 0x1000041b, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x115aa52` | **CALLIND** | `` | `(unique, 0x10000354, 4)` | Indirect (virtual/computed) function call |
| 401 | `0x115aa52` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(unique, 0x10000337, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(unique, 0x1000033b, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(unique, 0x1000033f, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(unique, 0x10000343, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(unique, 0x10000347, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(unique, 0x1000034b, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(unique, 0x1000034f, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x115aa52` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(unique, 0x10000350, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x115aa52` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(unique, 0x10000354, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x115aa52` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(unique, 0x10000358, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x1000035c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(unique, 0x10000360, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(unique, 0x10000361, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000040e, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000366, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000036a, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x1000036e, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(unique, 0x10000372, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(unique, 0x10000373, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(unique, 0x10000374, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(unique, 0x10000375, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(unique, 0x10000379, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(unique, 0x1000037d, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(unique, 0x10000381, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(unique, 0x10000385, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(unique, 0x10000389, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(unique, 0x1000038d, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(unique, 0x10000391, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(unique, 0x10000395, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000396, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x115aa52` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000039a, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000039e, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100003a2, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100003a6, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100003aa, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100003ae, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x115aa52` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100003b2, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x115aa52` | **COPY** | `(unique, 0x1000040e, 4)` | `(unique, 0x10000362, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x115aa58` | **SUBPIECE** | `(stack, 0xfffffffffffffe8d, 1)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 440 | `0x115aa5e` | **COPY** | `(unique, 0x1000041f, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x115aa60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x115aa63` | **CBRANCH** | `` | `(ram, 0x115abef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x115aa63` | **COPY** | `(unique, 0x100003da, 4)` | `(unique, 0x100003ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x115aa69` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe73, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 445 | `0x115aa75` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 446 | `0x115aa78` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x1000042d, 4)` | Bitwise OR |
| 447 | `0x115aa78` | **CAST** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x115aa7c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x115aa84` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x115aa89` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x115aa89` | **COPY** | `(unique, 0x100003fe, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x115aa90` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 453 | `0x115aa90` | **CBRANCH** | `` | `(ram, 0x115aa92, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 454 | `0x115aa90` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 455 | `0x115aa90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4), (const, 0x0, 1)` | Store value to memory address |
| 456 | `0x115aa90` | **BRANCH** | `` | `(ram, 0x115aa90, 1)` | Unconditional jump to target address |
| 457 | `0x115aa90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x115aa90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003fe, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x115aa90` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(unique, 0x10000395, 1), (stack, 0xfffffffffffffef0, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x115aa90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000396, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x115aa90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000039a, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x115aa90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000039e, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x115aa90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100003a2, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x115aa90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100003a6, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x115aa90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100003aa, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x115aa90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x115aa90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100003ae, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x115aa90` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x115aa90` | **PTRADD** | `(unique, 0x100003ba, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x115aa90` | **PTRADD** | `(unique, 0x100003be, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x115aa90` | **PTRADD** | `(unique, 0x100003c2, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x115aa90` | **PTRADD** | `(unique, 0x100003c6, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x115aa90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003be, 4), (const, 0x0, 1)` | Store value to memory address |
| 481 | `0x115aa90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 482 | `0x115aa90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4), (const, 0x0, 1)` | Store value to memory address |
| 483 | `0x115aa90` | **COPY** | `(unique, 0x10000402, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x115aa94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x115aa99` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x115aaa0` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 487 | `0x115aaab` | **CALL** | `` | `(ram, 0x115a600, 8), (unique, 0x7f00, 4), (unique, 0x7600...` | Direct function call |
| 488 | `0x115aaab` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(unique, 0x10000337, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(unique, 0x1000033b, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(unique, 0x1000033f, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(unique, 0x10000343, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(unique, 0x10000347, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(unique, 0x1000034b, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(unique, 0x1000034f, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x115aaab` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(unique, 0x10000350, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x115aaab` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(unique, 0x10000354, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x115aaab` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(unique, 0x10000358, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x1000035c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(unique, 0x10000360, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(unique, 0x10000361, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000412, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000366, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000036a, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x1000036e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(unique, 0x10000372, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffeb5, 1)` | `(unique, 0x10000373, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(unique, 0x10000374, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffebe, 4)` | `(unique, 0x10000375, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffec2, 4)` | `(unique, 0x10000379, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 4)` | `(unique, 0x1000037d, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffeca, 4)` | `(unique, 0x10000381, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffece, 4)` | `(unique, 0x10000385, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffed2, 4)` | `(unique, 0x10000389, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffed6, 4)` | `(unique, 0x1000038d, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 4)` | `(unique, 0x10000391, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x115aaab` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x115aaab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000417, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x115aaab` | **COPY** | `(unique, 0x10000412, 4)` | `(unique, 0x10000362, 4)` | Direct copy/assignment of a value |
| 526 | `0x115aaab` | **COPY** | `(unique, 0x10000417, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x115aab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ec1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 528 | `0x115aaba` | **CBRANCH** | `` | `(ram, 0x115abe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x115aac7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x115aac9` | **CBRANCH** | `` | `(ram, 0x115aad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x115aacb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x115aacd` | **CBRANCH** | `` | `(ram, 0x115aad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x115aacf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x115aad1` | **CBRANCH** | `` | `(ram, 0x115abe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x115aad9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 536 | `0x115aad9` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x115aad9` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x115aad9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x115aad9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x115aad9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x115aae0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 548 | `0x115aae0` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x115aae0` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x115aae0` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x115aae0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x115aae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 559 | `0x115aae6` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x115aae6` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x115aae6` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x115aae6` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x115aae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x115aaed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x115aaf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 572 | `0x115aaf0` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x115aaf0` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x115aaf0` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x115aaf0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x115aaf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 583 | `0x115aaf2` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x115aaf2` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x115aaf2` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x115aaf2` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x115aaf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x115aaf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 595 | `0x115aaf5` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115aaf5` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115aaf5` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115aaf5` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115aaf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x115aaf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 607 | `0x115aaf8` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x115aaf8` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x115aaf8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x115aaf8` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x115aaf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x115aafb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 619 | `0x115aafb` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x115aafb` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x115aafb` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x115aafb` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x115aafb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x115aafe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 631 | `0x115aafe` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x115aafe` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x115aafe` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x115aafe` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x115aafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x115ab01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 643 | `0x115ab01` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x115ab01` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x115ab01` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x115ab01` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x115ab01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x115ab04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 655 | `0x115ab04` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x115ab04` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x115ab04` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x115ab04` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x115ab04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x115ab0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x115ab12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 668 | `0x115ab12` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x115ab12` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x115ab12` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x115ab12` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x115ab18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 679 | `0x115ab18` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x115ab18` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x115ab18` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x115ab18` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x115ab18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x115ab1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 691 | `0x115ab1f` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x115ab1f` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x115ab1f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x115ab1f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x115ab1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x115ab26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 703 | `0x115ab26` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x115ab26` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x115ab26` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x115ab26` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x115ab26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x115ab2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x115ab30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 716 | `0x115ab30` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x115ab30` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x115ab30` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x115ab30` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x115ab36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 727 | `0x115ab36` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x115ab36` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x115ab36` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x115ab36` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x115ab36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x115ab3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 739 | `0x115ab3d` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x115ab3d` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x115ab3d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x115ab3d` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x115ab3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x115ab40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 751 | `0x115ab40` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x115ab40` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x115ab40` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x115ab40` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x115ab40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x115ab43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 763 | `0x115ab43` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x115ab43` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x115ab43` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x115ab43` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x115ab43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x115ab48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x115ab4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 776 | `0x115ab4d` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x115ab4d` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x115ab4d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x115ab4d` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x115ab4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 787 | `0x115ab4f` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x115ab4f` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x115ab4f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x115ab4f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x115ab4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x115ab52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 799 | `0x115ab52` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x115ab52` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x115ab52` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x115ab52` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x115ab52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x115ab55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 811 | `0x115ab55` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x115ab55` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x115ab55` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x115ab55` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x115ab55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 822 | `0x115ab58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 823 | `0x115ab5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 824 | `0x115ab5d` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x115ab5d` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x115ab5d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x115ab5d` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 834 | `0x115ab5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 835 | `0x115ab5f` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x115ab5f` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x115ab5f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x115ab5f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x115ab5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 846 | `0x115ab62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 847 | `0x115ab62` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x115ab62` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x115ab62` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x115ab62` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x115ab62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)