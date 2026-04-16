# P-code Listing: `__isctype`

> **Function:** `__isctype` | **Entry:** `0x1494250` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `0x1493aaf` | — | [method.md](../crtGetStringTypeA_0x1493aaf/method.md) | No |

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
| 0 | `0x1494257` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1494260` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1494260` | **CBRANCH** | `` | `(ram, 0x149426e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1494268` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x1494268` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(ram, 0x100147f0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x1494268` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x1494268` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x1494268` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x149426c` | **BRANCH** | `` | `(ram, 0x14942c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1494270` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x149427a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x149427d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x100147f0, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x149427d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x149427d` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 14 | `0x149427d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x149427d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x149427d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x149427d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1494283` | **CBRANCH** | `` | `(ram, 0x1494294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x1494283` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x1494283` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x1494283` | **INT_RIGHT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x1494283` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1494287` | **PIECE** | `(unique, 0x1000006e, 3)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x149428a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x149428a` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006e, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 26 | `0x149428a` | **INT_RIGHT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000096, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x149428a` | **COPY** | `(unique, 0x1000008a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 28 | `0x149428a` | **CAST** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x149428d` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x149428d` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x149428d` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x149428d` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 33 | `0x149428d` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000009a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x149428d` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1494291` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1494292` | **BRANCH** | `` | `(ram, 0x149429e, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x1494299` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x1494299` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x149429d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x149429e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x149429e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x14942a6` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x14942a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Integer addition |
| 44 | `0x14942a6` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x14942b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x14942b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493aaf, 8), (const, 0x1, 4), (unique, 0x100000a2...` | Direct function call |
| 47 | `0x14942b7` | **INDIRECT** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14942b7` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14942b7` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14942b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14942b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14942b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14942b7` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14942bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x14942c1` | **CBRANCH** | `` | `(ram, 0x14942c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14942c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x14942c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x14942c4` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 59 | `0x14942c4` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 60 | `0x14942c4` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14942c5` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x14942c9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise AND |
| 63 | `0x14942c9` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14942c9` | **MULTIEQUAL** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4), (ram, 0x100147f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14942c9` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14942c9` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14942c9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x14942cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x14942cd` | **COPY** | `(ram, 0x100147f0, 4)` | `(ram, 0x100147f0, 4)` | Direct copy/assignment of a value |
| 70 | `0x14942cd` | **COPY** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4)` | Direct copy/assignment of a value |
| 71 | `0x14942cd` | **COPY** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |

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