# P-code Listing: `__isctype`

> **Function:** `__isctype` | **Entry:** `0x1160a50` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `0x11639a8` | — | [method.md](../crtGetStringTypeA_0x11639a8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1160a57` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1160a60` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1160a60` | **CBRANCH** | `` | `(ram, 0x1160a6e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1160a68` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x1160a68` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x1160a68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| 6 | `0x1160a68` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x1160a68` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1160a6c` | **BRANCH** | `` | `(ram, 0x1160ac9, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1160a70` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x1160a7a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x1160a7d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x1160a7d` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x10000072, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x1160a7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x1160a7d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 15 | `0x1160a7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x1160a7d` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1160a83` | **CBRANCH** | `` | `(ram, 0x1160a94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x1160a83` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x1160a83` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x1160a83` | **INT_RIGHT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x1160a83` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1160a87` | **PIECE** | `(unique, 0x1000006e, 3)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x1160a8a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x1160a8a` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006e, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 25 | `0x1160a8a` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000096, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x1160a8a` | **COPY** | `(unique, 0x1000008e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 27 | `0x1160a8a` | **CAST** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1160a8d` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x1160a8d` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x1160a8d` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x1160a8d` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 32 | `0x1160a8d` | **INT_RIGHT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000009a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x1160a8d` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1160a91` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1160a92` | **BRANCH** | `` | `(ram, 0x1160a9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x1160a99` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x1160a99` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x1160a9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1160a9e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1160a9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1160aa6` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x1160aa6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x1160aa6` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1160ab1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1160ab7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11639a8, 8), (const, 0x1, 4), (unique, 0x100000a2...` | Direct function call |
| 46 | `0x1160ab7` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1160ab7` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1160ab7` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1160ab7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1160ab7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1160ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1160ab7` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1160abf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x1160ac1` | **CBRANCH** | `` | `(ram, 0x1160ac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1160ac4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x1160ac4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x1160ac4` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 58 | `0x1160ac4` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 59 | `0x1160ac4` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1160ac5` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x1160ac9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise AND |
| 62 | `0x1160ac9` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1160ac9` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1160ac9` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1160ac9` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1160ac9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1160acd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x1160acd` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 69 | `0x1160acd` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 70 | `0x1160acd` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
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