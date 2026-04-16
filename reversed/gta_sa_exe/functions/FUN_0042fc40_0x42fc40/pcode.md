# P-code Listing: `FUN_0042fc40`

> **Function:** `FUN_0042fc40` | **Entry:** `0x42fc40` | **Total ops:** 409

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0042bd20` | `0x42bd20` | — | [method.md](../FUN_0042bd20_0x42bd20/method.md) | No |
| `thunk_FUN_01565640` | `0x420920` | — | [method.md](../thunk_FUN_01565640_0x420920/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004515d0` | `0x4515d0` | — | [method.md](../FUN_004515d0_0x4515d0/method.md) | No |
| `FUN_0042b470` | `0x42b470` | — | [method.md](../FUN_0042b470_0x42b470/method.md) | No |
| `thunk_FUN_01562000` | `0x41b950` | — | [method.md](../thunk_FUN_01562000_0x41b950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| uint * | uint | — |
| int | int | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42fc40` | **COPY** | `(unique, 0x100001cd, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42fc4f` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 2 | `0x42fc4f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x42fc4f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x42fc4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x42fc53` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (ram, 0xb7cb78, 4)` | Integer addition |
| | | | | | |
| 6 | `0x42fc62` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 7 | `0x42fc6c` | **INT_MULT** | `(unique, 0x85200, 4)` | `(register, 0x4, 4), (const, 0x10624dd3, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x42fc6e` | **INT_DIV** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| | | | | | |
| 9 | `0x42fc71` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| | | | | | |
| 10 | `0x42fc74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x42fc76` | **CBRANCH** | `` | `(ram, 0x42ff8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x42fc7c` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 13 | `0x42fc7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x42fc7c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x42fc7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x42fc83` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x42fc96` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 18 | `0x42fc9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x42fca2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x42fcad` | **SUBPIECE** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x42fcad` | **PIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 22 | `0x42fcb2` | **SUBPIECE** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x42fcb2` | **PIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffde, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x42fcb7` | **CALL** | `` | `(ram, 0x42bd20, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 25 | `0x42fcb7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x42fcb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x42fcb7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x42fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x42fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x42fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x42fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x42fcb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x42fcbc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x42fcbc` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x42fcc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x42fcc7` | **CBRANCH** | `` | `(ram, 0x42ff8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x42fccd` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001cd, 4), (const, 0x390, 4)` | Integer addition |
| 39 | `0x42fccd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x42fccd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x42fccd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42fcd4` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001cd, 4), (const, 0x390, 4)` | Integer addition |
| 43 | `0x42fcd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42fcda` | **CBRANCH** | `` | `(ram, 0x42fcff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x42fcdc` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001cd, 4), (const, 0x392, 4)` | Integer addition |
| 46 | `0x42fcdc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x42fcdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x42fce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffe2, 2)` | Integer inequality comparison (!=) |
| 49 | `0x42fce0` | **SUBPIECE** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x42fce5` | **CBRANCH** | `` | `(ram, 0x42fcff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x42fce7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x42fcf2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 53 | `0x42fcf2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x42fcf2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x42fcf2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x42fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x42fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x42fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x42fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x42fcf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x42fcf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x42fcf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x42fcf7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 64 | `0x42fcf9` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x42fcff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001ed, 4)` | Load value from memory address |
| 66 | `0x42fcff` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x42fcff` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x42fcff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x42fcff` | **CAST** | `(unique, 0x100001ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x42fd02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffdc, 2)` | Integer inequality comparison (!=) |
| 77 | `0x42fd02` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x42fd07` | **CBRANCH** | `` | `(ram, 0x42fd2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x42fd09` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001cd, 4), (const, 0x392, 4)` | Integer addition |
| 80 | `0x42fd09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x42fd09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42fd0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffde, 2)` | Integer inequality comparison (!=) |
| 83 | `0x42fd0d` | **SUBPIECE** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 84 | `0x42fd12` | **CBRANCH** | `` | `(ram, 0x42fd2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x42fd14` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x42fd1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 87 | `0x42fd1f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x42fd1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x42fd1f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x42fd1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x42fd1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x42fd1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x42fd1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42fd1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42fd1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x42fd24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x42fd24` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 98 | `0x42fd26` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x42fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x42fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x42fd2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x42fd2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x42fd39` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 110 | `0x42fd39` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x42fd39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x42fd39` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42fd39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42fd39` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42fd39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42fd39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42fd39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42fd39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x42fd3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x42fd40` | **CBRANCH** | `` | `(ram, 0x42fd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x42fd42` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x42fd49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 123 | `0x42fd49` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x42fd49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x42fd49` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x42fd49` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x42fd49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x42fd49` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x42fd49` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x42fd49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x42fd49` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x42fd4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x42fd4e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 134 | `0x42fd50` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x42fd56` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x42fd56` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x42fd56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x42fd56` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x42fd5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 146 | `0x42fd5d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x42fd5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x42fd5d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x42fd5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x42fd5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42fd5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42fd5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x42fd5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x42fd5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x42fd62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x42fd64` | **CBRANCH** | `` | `(ram, 0x42fd7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x42fd66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x42fd6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 159 | `0x42fd6d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x42fd6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x42fd6d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x42fd6d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x42fd6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x42fd6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x42fd6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x42fd6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x42fd6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x42fd72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x42fd72` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 170 | `0x42fd74` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x42fd7a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x42fd7a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x42fd7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x42fd7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x42fd81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 182 | `0x42fd81` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42fd81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42fd81` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x42fd81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42fd81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x42fd81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x42fd81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x42fd81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x42fd81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x42fd86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x42fd86` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x42fd88` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x42fd8e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x42fd95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420920, 8), (unique, 0x7600, 4)` | Direct function call |
| 196 | `0x42fd95` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x42fd95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x42fd95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x42fd95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x42fd95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x42fd95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42fd95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x42fd95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x42fd95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x42fd9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 206 | `0x42fd9a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x42fd9c` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x42fda2` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001cd, 4), (const, 0x3c5, 4)` | Integer addition |
| 209 | `0x42fda2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x42fda2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x42fda8` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 212 | `0x42fdaa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 213 | `0x42fdae` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001cd, 4), (const, 0x3c5, 4)` | Integer addition |
| 214 | `0x42fdae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 215 | `0x42fdae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42fdae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x42fdae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x42fdb4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| 219 | `0x42fdb4` | **CBRANCH** | `` | `(ram, 0x42ff8f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x42fdba` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001cd, 4), (const, 0x3ba, 4)` | Integer addition |
| 221 | `0x42fdba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x42fdba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x42fdd0` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 224 | `0x42fdd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x42fdde` | **CALL** | `(unique, 0x1000022d, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 226 | `0x42fdde` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x42fdde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x42fdde` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x42fdde` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x42fdde` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x42fdde` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x42fdde` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x42fde3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x42fde5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x42fde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x42fde8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x42fde8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x42fdf2` | **BRANCH** | `` | `(ram, 0x42fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x42fdf4` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x100001cd, 4), (const, 0x3ec, 4)` | Integer addition |
| 240 | `0x42fdf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x42fdfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x42fdfc` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x100001cd, 4), (const, 0x3f0, 4)` | Integer addition |
| 243 | `0x42fdfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x42fdfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x42fdff` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x100001cd, 4), (const, 0x3f4, 4)` | Integer addition |
| 246 | `0x42fdff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x42fdff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x42fe06` | **BRANCH** | `` | `(ram, 0x42fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x42fe08` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x100001cd, 4), (const, 0x41c, 4)` | Integer addition |
| 250 | `0x42fe08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x42fe08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x42fe0e` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x42fe0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x42fe0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x42fe11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x42fe13` | **CBRANCH** | `` | `(ram, 0x42fe27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x42fe15` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 258 | `0x42fe15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x42fe15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x42fe18` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 261 | `0x42fe18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x42fe18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x42fe1b` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 264 | `0x42fe1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x42fe1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x42fe25` | **BRANCH** | `` | `(ram, 0x42fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x42fe27` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 268 | `0x42fe27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x42fe27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x42fe2a` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 271 | `0x42fe2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x42fe2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x42fe2d` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 274 | `0x42fe2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x42fe2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x42fe37` | **BRANCH** | `` | `(ram, 0x42fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x42fe3d` | **COPY** | `(unique, 0x100001d1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 278 | `0x42fe3d` | **COPY** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x42fe41` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x100001cd, 4), (const, 0x14, 4)` | Integer addition |
| 280 | `0x42fe41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x42fe41` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d1, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x42fe41` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001d5, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x42fe41` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x42fe41` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x42fe41` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x42fe41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x42fe41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x42fe41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x42fe41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x42fe41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x42fe44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x42fe46` | **CBRANCH** | `` | `(ram, 0x42fe4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x42fe48` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 294 | `0x42fe48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x42fe4b` | **BRANCH** | `` | `(ram, 0x42fe50, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x42fe4d` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x100001cd, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x42fe4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x42fe50` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x100001cd, 4), (const, 0x22, 4)` | Integer addition |
| 299 | `0x42fe50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x42fe50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 301 | `0x42fe50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x42fe50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x42fe56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x42fe60` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x100001cd, 4), (const, 0x3db, 4)` | Integer addition |
| 305 | `0x42fe60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x42fe60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x42fe67` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 308 | `0x42fe6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x42fe6e` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 310 | `0x42fe84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x42fea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x42feaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x42feaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x42fead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x42fead` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x42febd` | **CALL** | `` | `(ram, 0x4515d0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 317 | `0x42febd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x42febd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x42febd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x42febd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x42febd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x42febd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x42febd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x42fec6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47afc800, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x42fecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x42fed1` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x42fed7` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 328 | `0x42fedd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 329 | `0x42fedd` | **CBRANCH** | `` | `(ram, 0x42ff88, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x42feec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 331 | `0x42feec` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x42feec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x42feee` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x100001cd, 4), (const, 0x394, 4)` | Integer addition |
| 334 | `0x42feee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 335 | `0x42feee` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x42feee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x42feee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x42fef4` | **CALL** | `` | `(ram, 0x42b470, 8), (unique, 0x100001cd, 4)` | Direct function call |
| 339 | `0x42fef4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x42fef4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x42fef4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42fef4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x42fef4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x42fef4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x42fef9` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x100001cd, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x42fef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x42fef9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x42feff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x42ff01` | **CBRANCH** | `` | `(ram, 0x42ff08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x42ff03` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 351 | `0x42ff03` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x42ff06` | **BRANCH** | `` | `(ram, 0x42ff0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x42ff08` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x100001cd, 4), (const, 0x4, 4)` | Integer addition |
| 354 | `0x42ff08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x42ff0b` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x100001cd, 4), (const, 0x22, 4)` | Integer addition |
| 356 | `0x42ff0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x42ff0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 358 | `0x42ff0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x42ff0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x42ff11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 361 | `0x42ff1b` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x100001cd, 4), (const, 0x3db, 4)` | Integer addition |
| 362 | `0x42ff1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x42ff1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x42ff22` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 365 | `0x42ff25` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4), (const, 0x418, 4)` | Integer addition |
| | | | | | |
| 366 | `0x42ff2b` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 367 | `0x42ff43` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4), (const, 0x3f8, 4)` | Integer addition |
| | | | | | |
| 368 | `0x42ff60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 369 | `0x42ff69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x42ff69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x42ff6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x42ff6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x42ff7c` | **CALL** | `` | `(ram, 0x4515d0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 374 | `0x42ff7c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x42ff7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x42ff7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x42ff7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x42ff7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x42ff7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x42ff83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41b950, 8)` | Direct function call |
| 381 | `0x42ff83` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x42ff83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x42ff83` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x42ff83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x42ff83` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x42ff83` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x42ff88` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x100001cd, 4), (const, 0x3c5, 4)` | Integer addition |
| 388 | `0x42ff88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 389 | `0x42ff88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x42ff88` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x42ff88` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x42ff88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x42ff88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x42ff88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x42ff8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x85200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x42ff8f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x42ff8f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x42ff8f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x42ff8f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x42ff96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 401 | `0x42ff96` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 402 | `0x42ff96` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 403 | `0x42ff96` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 404 | `0x42ff96` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 405 | `0x42ff96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 406 | `0x42ff96` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 407 | `0x42ff96` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 408 | `0x42ff96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |