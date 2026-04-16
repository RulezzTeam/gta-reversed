# P-code Listing: `_tolower`

> **Function:** `_tolower` | **Entry:** `0x14b1ffe` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isctype` | `0x14b4a20` | — | [method.md](../isctype_0x14b4a20/method.md) | No |
| `___crtLCMapStringA` | `0x14b4664` | — | [method.md](../crtLCMapStringA_0x14b4664/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2022` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000ee, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b2022` | **CBRANCH** | `` | `(ram, 0x14b20bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14b2022` | **CAST** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b2030` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (unique, 0x100000f2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x14b2030` | **CAST** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b2032` | **CBRANCH** | `` | `(ram, 0x14b2056, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x14b2032` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 7 | `0x14b2032` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14b203e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4a20, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x14b203e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b203e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000e2, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b203e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000ea, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14b2052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x14b2054` | **CBRANCH** | `` | `(ram, 0x14b20cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b2056` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14b2056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000e2, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14b2056` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000ea, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14b2056` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b205e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x14b2061` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x14b2064` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 21 | `0x14b2064` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x7200, 4), (const, 0x2b5995, 4)` | Integer addition |
| 22 | `0x14b2064` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 23 | `0x14b2064` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 24 | `0x14b2064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x14b2064` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14b2069` | **CBRANCH** | `` | `(ram, 0x14b207a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x14b2069` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x14b2069` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x14b206d` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x14b206d` | **INT_RIGHT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000fa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x14b206d` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x14b2070` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x14b2073` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100000da, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x14b2073` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x14b2073` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x14b2077` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14b2078` | **BRANCH** | `` | `(ram, 0x14b2083, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x14b207d` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x14b207d` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x14b2081` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14b2083` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b2083` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x14b208a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x14b2091` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x14b209c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4664, 8), (const, 0x8f6ae982, 4), (const, 0x10...` | Direct function call |
| 46 | `0x14b209c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b209c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b209c` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 49 | `0x14b209c` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14b20a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x14b20a6` | **CBRANCH** | `` | `(ram, 0x14b20cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14b20a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x14b20aa` | **CBRANCH** | `` | `(ram, 0x14b20b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x14b20aa` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x14b20ac` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x14b20b2` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x14b20bb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x14b20bb` | **PIECE** | `(unique, 0x100000c6, 2)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x14b20c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 60 | `0x14b20c2` | **CBRANCH** | `` | `(ram, 0x14b20cc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14b20c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 62 | `0x14b20ca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Signed integer less-than (<) |
| 63 | `0x14b20ca` | **CBRANCH** | `` | `(ram, 0x14b20ce, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14b20ce` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 65 | `0x14b20ce` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 66 | `0x14b20ce` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x14b20ce` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14b20d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x14b20d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x14b20d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x14b20d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |