# P-code Listing: `__ismbcspace`

> **Function:** `__ismbcspace` | **Entry:** `0x14b6152` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `0x14b5b4c` | — | [method.md](../crtGetStringTypeA_0x14b5b4c/method.md) | No |
| `__isctype` | `0x14b4a20` | — | [method.md](../isctype_0x14b4a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| typedef BOOL int | typedef BOOL int | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b6152` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b615f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 2 | `0x14b615f` | **CBRANCH** | `` | `(ram, 0x14b61bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b616c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b6173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c85c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14b617a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x14b617a` | **SUBPIECE** | `(stack, 0x4, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x14b617a` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x0, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 8 | `0x14b617a` | **INT_RIGHT** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x14b617d` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x14b617d` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0x4, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 11 | `0x14b6181` | **CBRANCH** | `` | `(ram, 0x14b6187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b6183` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x14b6183` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4), (ram, 0x41c858, 4...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14b6183` | **MULTIEQUAL** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (ram, 0x41c85c, 4), (ram, 0x41c85c, 4...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14b6183` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4), (ram, 0x41c964, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x14b6186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x14b6186` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 18 | `0x14b6186` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 19 | `0x14b6186` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14b618f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x14b619b` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x14b619b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4), (const, 0x2, 4)` | Integer addition |
| 23 | `0x14b619b` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x14b61a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5b4c, 8), (const, 0x1, 4), (unique, 0x6600, 4)...` | Direct function call |
| 25 | `0x14b61a1` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b61a1` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b61a1` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b61a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b61a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b61a1` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14b61a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x14b61ab` | **CBRANCH** | `` | `(ram, 0x14b6183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b61ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 34 | `0x14b61ad` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x14b61b2` | **CBRANCH** | `` | `(ram, 0x14b6183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b61b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000096, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x14b61b4` | **INT_AND** | `(unique, 0x10000096, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x14b61b8` | **CBRANCH** | `` | `(ram, 0x14b6183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14b61bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14b61be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x14b61be` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 42 | `0x14b61be` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 43 | `0x14b61be` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14b61cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4a20, 8), (stack, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 45 | `0x14b61cb` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b61cb` | **INDIRECT** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b61cb` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b61cb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14b61d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x14b61d3` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 51 | `0x14b61d3` | **COPY** | `(ram, 0x41c85c, 4)` | `(ram, 0x41c85c, 4)` | Direct copy/assignment of a value |
| 52 | `0x14b61d3` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |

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