# P-code Listing: `__ismbcspace`

> **Function:** `__ismbcspace` | **Entry:** `0x146ce1b` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `0x146eda6` | — | [method.md](../crtGetStringTypeA_0x146eda6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146ce1b` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146ce28` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 2 | `0x146ce28` | **CBRANCH** | `` | `(ram, 0x146ce88, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146ce35` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146ce3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x146ce43` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x146ce43` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x146ce43` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x0, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 8 | `0x146ce43` | **INT_RIGHT** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x146ce46` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x146ce46` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x4, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 11 | `0x146ce4a` | **CBRANCH** | `` | `(ram, 0x146ce50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146ce4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x146ce4c` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4), (ram, 0x4279e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x146ce4c` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4), (ram, 0x4279e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x146ce4c` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4), (ram, 0x427b04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x146ce4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x146ce4f` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 18 | `0x146ce4f` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 19 | `0x146ce4f` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146ce58` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x146ce64` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x146ce64` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4), (const, 0x2, 4)` | Integer addition |
| 23 | `0x146ce64` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x146ce6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146eda6, 8), (const, 0x1, 4), (unique, 0x6600, 4)...` | Direct function call |
| 25 | `0x146ce6a` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146ce6a` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146ce6a` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146ce6a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146ce6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146ce6a` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x146ce72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x146ce74` | **CBRANCH** | `` | `(ram, 0x146ce4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x146ce76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 34 | `0x146ce76` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x146ce7b` | **CBRANCH** | `` | `(ram, 0x146ce4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x146ce7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x146ce7d` | **INT_AND** | `(unique, 0x10000096, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x146ce81` | **CBRANCH** | `` | `(ram, 0x146ce4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x146ce85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x146ce87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x146ce87` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 42 | `0x146ce87` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 43 | `0x146ce87` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x146cea2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 45 | `0x146cea2` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x6a00, 4), (const, 0x1ce, 4)` | Integer addition |
| 46 | `0x146cea2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x146cea2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x146cea2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x146cea6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x146ceaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x146ceaa` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 52 | `0x146ceaa` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 53 | `0x146ceaa` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |