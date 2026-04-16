# P-code Listing: `__isindst`

> **Function:** `__isindst` | **Entry:** `0x12ab331` | **Total ops:** 335

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `cvtdate` | `0x12ab179` | — | [method.md](../cvtdate_0x12ab179/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| bool | bool | — |
| int | int | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ab334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1535c84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ab33a` | **CBRANCH** | `` | `(ram, 0x12ab340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12ab33c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ab33f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x12ab33f` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 5 | `0x12ab33f` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 6 | `0x12ab33f` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 7 | `0x12ab33f` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 8 | `0x12ab33f` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 9 | `0x12ab33f` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 10 | `0x12ab33f` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 11 | `0x12ab33f` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 12 | `0x12ab33f` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 13 | `0x12ab33f` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 14 | `0x12ab33f` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 15 | `0x12ab33f` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 16 | `0x12ab33f` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 17 | `0x12ab33f` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 18 | `0x12ab33f` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 19 | `0x12ab33f` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 20 | `0x12ab33f` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 21 | `0x12ab33f` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 22 | `0x12ab33f` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 23 | `0x12ab33f` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x12ab349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x12ab349` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x12ab34d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c64, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x12ab353` | **CBRANCH** | `` | `(ram, 0x12ab361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12ab355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c70, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x12ab35b` | **CBRANCH** | `` | `(ram, 0x12ab44d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x12ab361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422de4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x12ab367` | **CBRANCH** | `` | `(ram, 0x12ab421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x12ab36d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422dd0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x12ab393` | **CBRANCH** | `` | `(ram, 0x12ab3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x12ab39c` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x12ab3a8` | **BRANCH** | `` | `(ram, 0x12ab3b6, 1)` | Unconditional jump to target address |
| 36 | `0x12ab3a8` | **COPY** | `(unique, 0x10000179, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 37 | `0x12ab3a8` | **COPY** | `(unique, 0x1000017b, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 38 | `0x12ab3a8` | **COPY** | `(unique, 0x1000017d, 2)` | `(stack, 0xffffffffffffffe0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x12ab3b2` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x12ab3b3` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x12ab3b5` | **COPY** | `(unique, 0x1000017f, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x12ab3b6` | **BOOL_NEGATE** | `(unique, 0x1000015b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 43 | `0x12ab3b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x10000179, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x12ab3b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x1000017b, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x12ab3b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0x1000017d, 2), (unique, 0x1000017f, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x12ab3be` | **CALL** | `` | `(ram, 0x12ab179, 8), (const, 0x1, 4), (unique, 0x1000015b...` | Direct function call |
| 47 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12ab3be` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x12ab3d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422d7c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x12ab3ec` | **CBRANCH** | `` | `(ram, 0x12ab413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x12ab3f5` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x12ab400` | **COPY** | `(unique, 0x10000181, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 71 | `0x12ab400` | **COPY** | `(unique, 0x10000183, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 72 | `0x12ab400` | **COPY** | `(unique, 0x10000185, 2)` | `(stack, 0xffffffffffffffe0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x12ab401` | **BOOL_NEGATE** | `(unique, 0x1000015c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 74 | `0x12ab401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x10000181, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x12ab401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x10000183, 2), (stack, 0xffffffffffffffd8, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x12ab401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0x10000185, 2), (unique, 0x10000187, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x12ab409` | **CALL** | `` | `(ram, 0x12ab179, 8), (const, 0x0, 4), (unique, 0x1000015c...` | Direct function call |
| 78 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12ab409` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12ab409` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x12ab411` | **BRANCH** | `` | `(ram, 0x12ab44d, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x12ab41b` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x12ab41c` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x12ab41f` | **BRANCH** | `` | `(ram, 0x12ab401, 1)` | Unconditional jump to target address |
| 102 | `0x12ab41f` | **COPY** | `(unique, 0x10000187, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x12ab430` | **CALL** | `` | `(ram, 0x12ab179, 8), (const, 0x1, 4), (const, 0x1, 4), (u...` | Direct function call |
| 104 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12ab430` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12ab430` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x12ab445` | **CALL** | `` | `(ram, 0x12ab179, 8), (const, 0x0, 4), (const, 0x1, 4), (u...` | Direct function call |
| 125 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12ab445` | **INDIRECT** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12ab445` | **INDIRECT** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2), (ram, 0x1422d7c, 2), (ram, 0x1422d7c...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2), (ram, 0x1422d80, 2), (ram, 0x1422d80...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2), (ram, 0x1422d82, 2), (ram, 0x1422d82...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2), (ram, 0x1422d86, 2), (ram, 0x1422d86...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2), (ram, 0x1422d88, 2), (ram, 0x1422d88...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2), (ram, 0x1422d8a, 2), (ram, 0x1422d8a...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2), (ram, 0x1422dd0, 2), (ram, 0x1422dd0...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2), (ram, 0x1422dd4, 2), (ram, 0x1422dd4...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2), (ram, 0x1422dd6, 2), (ram, 0x1422dd6...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2), (ram, 0x1422dda, 2), (ram, 0x1422dda...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2), (ram, 0x1422ddc, 2), (ram, 0x1422ddc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2), (ram, 0x1422dde, 2), (ram, 0x1422dde...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4), (ram, 0x1422de4, 4), (ram, 0x1422de4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4), (ram, 0x1535c64, 4), (ram, 0x1535c64...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4), (ram, 0x1535c68, 4), (ram, 0x1535c68...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4), (ram, 0x1535c6c, 4), (ram, 0x1535c6c...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4), (ram, 0x1535c70, 4), (ram, 0x1535c70...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4), (ram, 0x1535c74, 4), (ram, 0x1535c74...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4), (ram, 0x1535c78, 4), (ram, 0x1535c78...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x12ab44d` | **MULTIEQUAL** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4), (ram, 0x1535c84, 4), (ram, 0x1535c84...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x12ab45a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x12ab45a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x12ab45d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x1535c68, 4), (ram, 0x1535c74, 4)` | Signed integer less-than (<) |
| 168 | `0x12ab45d` | **CBRANCH** | `` | `(ram, 0x12ab476, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x12ab461` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c68, 4)` | Signed integer less-than (<) |
| 170 | `0x12ab461` | **CBRANCH** | `` | `(ram, 0x12ab486, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x12ab465` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x1535c74, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 172 | `0x12ab465` | **CBRANCH** | `` | `(ram, 0x12ab486, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x12ab469` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x1535c68, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 174 | `0x12ab469` | **CBRANCH** | `` | `(ram, 0x12ab48a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x12ab46d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c74, 4)` | Signed integer less-than (<) |
| 176 | `0x12ab46d` | **CBRANCH** | `` | `(ram, 0x12ab48a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 178 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 179 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 180 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 181 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x12ab471` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 185 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 186 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 187 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 188 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 189 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 190 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 191 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 192 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 193 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 194 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 195 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 196 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 197 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 198 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 199 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 200 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 201 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 202 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 203 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 204 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 205 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 206 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 207 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 208 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 209 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 210 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 211 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 212 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 213 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 214 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 215 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 216 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 217 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 218 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 219 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 220 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 221 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 222 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 223 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 224 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 226 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 227 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 228 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 229 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 230 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 231 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 232 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 233 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 234 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 235 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 236 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 237 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 238 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 239 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 240 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 241 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 242 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 243 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 244 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 245 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 246 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 247 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 248 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 249 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 250 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 251 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 252 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 253 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 254 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 255 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 256 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 257 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 258 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 259 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 260 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 261 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 262 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 263 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 264 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 265 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 266 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 267 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 268 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 269 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 270 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 271 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 272 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 273 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 274 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 275 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 276 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 277 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 278 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 279 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 280 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 281 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 282 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 283 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 284 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 285 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 286 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 287 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x12ab475` | **COPY** | `(ram, 0x1422d7c, 2)` | `(ram, 0x1422d7c, 2)` | Direct copy/assignment of a value |
| 289 | `0x12ab475` | **COPY** | `(ram, 0x1422d80, 2)` | `(ram, 0x1422d80, 2)` | Direct copy/assignment of a value |
| 290 | `0x12ab475` | **COPY** | `(ram, 0x1422d82, 2)` | `(ram, 0x1422d82, 2)` | Direct copy/assignment of a value |
| 291 | `0x12ab475` | **COPY** | `(ram, 0x1422d86, 2)` | `(ram, 0x1422d86, 2)` | Direct copy/assignment of a value |
| 292 | `0x12ab475` | **COPY** | `(ram, 0x1422d88, 2)` | `(ram, 0x1422d88, 2)` | Direct copy/assignment of a value |
| 293 | `0x12ab475` | **COPY** | `(ram, 0x1422d8a, 2)` | `(ram, 0x1422d8a, 2)` | Direct copy/assignment of a value |
| 294 | `0x12ab475` | **COPY** | `(ram, 0x1422dd0, 2)` | `(ram, 0x1422dd0, 2)` | Direct copy/assignment of a value |
| 295 | `0x12ab475` | **COPY** | `(ram, 0x1422dd4, 2)` | `(ram, 0x1422dd4, 2)` | Direct copy/assignment of a value |
| 296 | `0x12ab475` | **COPY** | `(ram, 0x1422dd6, 2)` | `(ram, 0x1422dd6, 2)` | Direct copy/assignment of a value |
| 297 | `0x12ab475` | **COPY** | `(ram, 0x1422dda, 2)` | `(ram, 0x1422dda, 2)` | Direct copy/assignment of a value |
| 298 | `0x12ab475` | **COPY** | `(ram, 0x1422ddc, 2)` | `(ram, 0x1422ddc, 2)` | Direct copy/assignment of a value |
| 299 | `0x12ab475` | **COPY** | `(ram, 0x1422dde, 2)` | `(ram, 0x1422dde, 2)` | Direct copy/assignment of a value |
| 300 | `0x12ab475` | **COPY** | `(ram, 0x1422de4, 4)` | `(ram, 0x1422de4, 4)` | Direct copy/assignment of a value |
| 301 | `0x12ab475` | **COPY** | `(ram, 0x1535c64, 4)` | `(ram, 0x1535c64, 4)` | Direct copy/assignment of a value |
| 302 | `0x12ab475` | **COPY** | `(ram, 0x1535c68, 4)` | `(ram, 0x1535c68, 4)` | Direct copy/assignment of a value |
| 303 | `0x12ab475` | **COPY** | `(ram, 0x1535c6c, 4)` | `(ram, 0x1535c6c, 4)` | Direct copy/assignment of a value |
| 304 | `0x12ab475` | **COPY** | `(ram, 0x1535c70, 4)` | `(ram, 0x1535c70, 4)` | Direct copy/assignment of a value |
| 305 | `0x12ab475` | **COPY** | `(ram, 0x1535c74, 4)` | `(ram, 0x1535c74, 4)` | Direct copy/assignment of a value |
| 306 | `0x12ab475` | **COPY** | `(ram, 0x1535c78, 4)` | `(ram, 0x1535c78, 4)` | Direct copy/assignment of a value |
| 307 | `0x12ab475` | **COPY** | `(ram, 0x1535c84, 4)` | `(ram, 0x1535c84, 4)` | Direct copy/assignment of a value |
| 308 | `0x12ab475` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 309 | `0x12ab478` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c74, 4)` | Signed integer less-than (<) |
| 310 | `0x12ab478` | **CBRANCH** | `` | `(ram, 0x12ab46f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x12ab47c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x1535c68, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 312 | `0x12ab47c` | **CBRANCH** | `` | `(ram, 0x12ab46f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x12ab480` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x1535c74, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 314 | `0x12ab480` | **CBRANCH** | `` | `(ram, 0x12ab48a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x12ab484` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c68, 4)` | Signed integer less-than (<) |
| 316 | `0x12ab484` | **CBRANCH** | `` | `(ram, 0x12ab48a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x12ab48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x12ab48a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x12ab48d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 320 | `0x12ab490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x12ab490` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 322 | `0x12ab490` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x12ab493` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 324 | `0x12ab496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4)` | Load value from memory address |
| 325 | `0x12ab496` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 326 | `0x12ab496` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x12ab498` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 328 | `0x12ab49e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x1535c68, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x12ab4a0` | **CBRANCH** | `` | `(ram, 0x12ab4af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x12ab4aa` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0x1535c6c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 331 | `0x12ab4aa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000158, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 332 | `0x12ab4ad` | **BRANCH** | `` | `(ram, 0x12ab4ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x12ab4b7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0x1535c78, 4)` | Signed integer less-than (<) |
| | | | | | |
| 334 | `0x12ab4ba` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x18900, 1), (unique, 0x18700, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |