# P-code Listing: `__isctype`

> **Function:** `__isctype` | **Entry:** `0x14b4a20` | **Total ops:** 59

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4a27` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x14b4a30` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x14b4a30` | **CBRANCH** | `` | `(ram, 0x14b4a3e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b4a38` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x14b4a38` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x6a00, 4), (const, 0x2b5994, 4)` | Integer addition |
| 5 | `0x14b4a38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x14b4a38` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x14b4a38` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b4a3c` | **BRANCH** | `` | `(ram, 0x14b4a99, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14b4a40` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x14b4a4a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x14b4a4d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x14b4a4d` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7200, 4), (const, 0x2b5995, 4)` | Integer addition |
| 13 | `0x14b4a4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x14b4a4d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 15 | `0x14b4a4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x14b4a4d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b4a53` | **CBRANCH** | `` | `(ram, 0x14b4a64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x14b4a53` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x14b4a53` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x14b4a53` | **INT_RIGHT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000092, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x14b4a53` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14b4a57` | **PIECE** | `(unique, 0x1000006e, 3)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x14b4a5a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x14b4a5a` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006e, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 25 | `0x14b4a5a` | **INT_RIGHT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000096, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x14b4a5a` | **COPY** | `(unique, 0x1000008a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 27 | `0x14b4a5a` | **CAST** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14b4a5d` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x14b4a5d` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x14b4a5d` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x14b4a5d` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 32 | `0x14b4a5d` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000009a, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x14b4a5d` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x14b4a61` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14b4a62` | **BRANCH** | `` | `(ram, 0x14b4a6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x14b4a69` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x14b4a69` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x14b4a6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14b4a6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b4a6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14b4a76` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x14b4a76` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x14b4a76` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x14b4a81` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x14b4a87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5b4c, 8), (const, 0x1, 4), (unique, 0x100000a2...` | Direct function call |
| 46 | `0x14b4a87` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b4a87` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b4a87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14b4a87` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x14b4a8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x14b4a91` | **CBRANCH** | `` | `(ram, 0x14b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14b4a94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x14b4a94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14b4a95` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x14b4a99` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise AND |
| 56 | `0x14b4a99` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14b4a99` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x14b4a9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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