# P-code Listing: `__isctype`

> **Function:** `__isctype` | **Entry:** `0x146b517` | **Total ops:** 59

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
| int | int | — |
| undefined4 | undefined4 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b51e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x146b527` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x146b527` | **CBRANCH** | `` | `(ram, 0x146b535, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146b52f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x146b52f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x6a00, 4), (const, 0x1ce, 4)` | Integer addition |
| 5 | `0x146b52f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x146b52f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x146b52f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x146b533` | **BRANCH** | `` | `(ram, 0x146b590, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x146b537` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x146b541` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x146b544` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x146b544` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7200, 4), (const, 0x1cf, 4)` | Integer addition |
| 13 | `0x146b544` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x146b544` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 15 | `0x146b544` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x146b544` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x146b54a` | **CBRANCH** | `` | `(ram, 0x146b55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x146b54a` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x146b54a` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x146b54a` | **INT_RIGHT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x146b54a` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x146b54e` | **PIECE** | `(unique, 0x1000006e, 3)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x146b551` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x146b551` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006e, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 25 | `0x146b551` | **INT_RIGHT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000096, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x146b551` | **COPY** | `(unique, 0x1000008a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 27 | `0x146b551` | **CAST** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x146b554` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x146b554` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x146b554` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x146b554` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 32 | `0x146b554` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000009a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x146b554` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x146b558` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x146b559` | **BRANCH** | `` | `(ram, 0x146b565, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x146b560` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x146b560` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x146b564` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x146b565` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146b565` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x146b56d` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x146b56d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x146b56d` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x146b578` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x146b57e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146eda6, 8), (const, 0x1, 4), (unique, 0x100000a2...` | Direct function call |
| 46 | `0x146b57e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146b57e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146b57e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x146b57e` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x146b586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x146b588` | **CBRANCH** | `` | `(ram, 0x146b58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x146b58b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x146b58b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x146b58c` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x146b590` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise AND |
| 56 | `0x146b590` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146b590` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x146b594` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |