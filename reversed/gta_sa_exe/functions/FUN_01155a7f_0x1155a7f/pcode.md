# P-code Listing: `FUN_01155a7f`

> **Function:** `FUN_01155a7f` | **Entry:** `0x1155a7f` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01155601` | `0x1155601` | — | [method.md](../FUN_01155601_0x1155601/method.md) | No |
| `FUN_01166afa` | `0x1166afa` | — | [method.md](../FUN_01166afa_0x1166afa/method.md) | No |
| `FUN_01155728` | `0x1155728` | — | [method.md](../FUN_01155728_0x1155728/method.md) | No |
| `?` | `(ram, 0x141c734, 4)` | — | — | Yes |
| `FUN_01154342` | `0x1154342` | — | [method.md](../FUN_01154342_0x1154342/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint[9] | uint[9 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155a7f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1155a82` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x23, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x1155a8a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1155a8f, 4)` | Direct copy/assignment of a value |
| 3 | `0x1155a8a` | **CALL** | `` | `(ram, 0x1155601, 8)` | Direct function call |
| 4 | `0x1155a8a` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1155a8a` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1155a8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1155a8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1155a8f` | **CBRANCH** | `` | `(ram, 0x1155aa2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1155a91` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1155a94` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1155a99, 4)` | Direct copy/assignment of a value |
| 11 | `0x1155a94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166afa, 8)` | Direct function call |
| 12 | `0x1155a94` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1155a94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1155a94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1155a99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1155a99` | **MULTIEQUAL** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (ram, 0x141c734, 4), (ram, 0x141c734...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1155a9f` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 18 | `0x1155a9f` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 19 | `0x1155a9f` | **COPY** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1155aa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1155aa9` | **CBRANCH** | `` | `(ram, 0x1155abc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1155aab` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1155ab0, 4)` | Direct copy/assignment of a value |
| 23 | `0x1155aab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155728, 8)` | Direct function call |
| 24 | `0x1155aab` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1155aab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1155aab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1155ab0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1155ab3` | **CBRANCH** | `` | `(ram, 0x1155abc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1155ab5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1155aba` | **BRANCH** | `` | `(ram, 0x1155a99, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1155abc` | **MULTIEQUAL** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (ram, 0x141c734, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1155abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1155abc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1155abf` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1155ac1` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1155ac4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1155ac6` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1155ac8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1155ace, 4)` | Direct copy/assignment of a value |
| 39 | `0x1155ac8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x141c734, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x1155ac8` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000088, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1155ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1155ac8` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1155ace` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1155ad1` | **CBRANCH** | `` | `(ram, 0x1155ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1155ad3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1155ad8` | **BRANCH** | `` | `(ram, 0x1155a99, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1155add` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x1155add` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x1155add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| 56 | `0x1155add` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1155ae1` | **CBRANCH** | `` | `(ram, 0x1155b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1155ae3` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 59 | `0x1155ae3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x1155ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 61 | `0x1155ae3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1155ae7` | **CBRANCH** | `` | `(ram, 0x1155aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1155ae9` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 64 | `0x1155ae9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x1155ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 66 | `0x1155ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1155aed` | **CBRANCH** | `` | `(ram, 0x1155b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1155aef` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 69 | `0x1155aef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x1155aef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x1155aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1155af3` | **CBRANCH** | `` | `(ram, 0x1155b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x1155af8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1155afd, 4)` | Direct copy/assignment of a value |
| 74 | `0x1155af8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 75 | `0x1155af8` | **INDIRECT** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1155af8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1155afd` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 84 | `0x1155afd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x1155aff` | **CBRANCH** | `` | `(ram, 0x1155b28, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x1155b03` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 87 | `0x1155b03` | **CBRANCH** | `` | `(ram, 0x1155b28, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1155b07` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0xbf, 1)` | Integer addition |
| | | | | | |
| 89 | `0x1155b0d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 90 | `0x1155b0d` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 91 | `0x1155b0f` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | Bitwise AND |
| 92 | `0x1155b0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x1155b11` | **CBRANCH** | `` | `(ram, 0x1155b21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x1155b13` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffc3, 4)` | Integer addition |
| 95 | `0x1155b13` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x7100, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 96 | `0x1155b13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 97 | `0x1155b13` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x1155b13` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 99 | `0x1155b13` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x1155b18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x1155b1b` | **CBRANCH** | `` | `(ram, 0x1155a99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1155b21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x1155b23` | **BRANCH** | `` | `(ram, 0x1155a99, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x1155b28` | **MULTIEQUAL** | `(ram, 0x141c734, 4)` | `(ram, 0x141c734, 4), (ram, 0x141c734, 4), (ram, 0x141c734...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x1155b2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x1155b2b` | **BRANCH** | `` | `(ram, 0x1155a99, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |