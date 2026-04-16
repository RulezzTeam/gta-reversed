# P-code Listing: `_toupper`

> **Function:** `_toupper` | **Entry:** `0x146812c` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `0x146b15b` | — | [method.md](../crtLCMapStringA_0x146b15b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| undefined2 | undefined2 | — |
| undefined1[2] | undefined1[2 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef BOOL int | typedef BOOL int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146814e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000df, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 1 | `0x146814e` | **CBRANCH** | `` | `(ram, 0x14681f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x146814e` | **CAST** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1468154` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (unique, 0x100000e3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x1468154` | **CAST** | `(unique, 0x100000e3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x146815a` | **CBRANCH** | `` | `(ram, 0x1468181, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1468176` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x1468176` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x6a00, 4), (const, 0x1ce, 4)` | Integer addition |
| 8 | `0x1468176` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x1468176` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x146817a` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 11 | `0x146817d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x146817f` | **CBRANCH** | `` | `(ram, 0x14681fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1468189` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 14 | `0x146818c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x146818f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x146818f` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x7200, 4), (const, 0x1cf, 4)` | Integer addition |
| 17 | `0x146818f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 18 | `0x146818f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 19 | `0x146818f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x146818f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1468194` | **CBRANCH** | `` | `(ram, 0x14681a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1468194` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x1468194` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x1468194` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x1468198` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000d3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x1468198` | **INT_RIGHT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000f1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x1468198` | **CAST** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x146819b` | **PIECE** | `(unique, 0x100000f5, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 29 | `0x146819b` | **CAST** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x100000f5, 2)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x146819e` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x146819e` | **PIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(const, 0x0, 1), (stack, 0xfffffffffffffff8, 2)` | Concatenate two values into a larger one |
| 32 | `0x146819e` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 33 | `0x146819e` | **INT_RIGHT** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x14681a2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14681a3` | **BRANCH** | `` | `(ram, 0x14681af, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x14681aa` | **PIECE** | `(unique, 0x100000ef, 2)` | `(const, 0x0, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 37 | `0x14681aa` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 38 | `0x14681aa` | **CAST** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x100000ef, 2)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14681ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14681af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14681af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x14681b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x14681be` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x14681cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b15b, 8), (const, 0x3ffe181, 4), (const, 0x200...` | Direct function call |
| 45 | `0x14681cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000db, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14681cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14681cd` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 48 | `0x14681cd` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 49 | `0x14681cd` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14681d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x14681d7` | **CBRANCH** | `` | `(ram, 0x14681fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14681d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x14681dc` | **CBRANCH** | `` | `(ram, 0x14681e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x14681dc` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x14681de` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x14681e4` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x14681ed` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000be, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x14681ed` | **PIECE** | `(unique, 0x100000be, 2)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x14681f4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 60 | `0x14681f4` | **CBRANCH** | `` | `(ram, 0x14681fe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14681f9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 62 | `0x14681fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Signed integer less-than (<) |
| 63 | `0x14681fc` | **CBRANCH** | `` | `(ram, 0x1468200, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1468200` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 65 | `0x1468200` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 66 | `0x1468200` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x1468200` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1468202` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x1468202` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x1468202` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x1468202` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |