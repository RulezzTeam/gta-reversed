# P-code Listing: `FUN_0082aae2`

> **Function:** `FUN_0082aae2` | **Entry:** `0x82aae2` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00830fb8` | `0x830fb8` | — | [method.md](../FUN_00830fb8_0x830fb8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82aae9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x82aaf5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x82aaf5` | **CBRANCH** | `` | `(ram, 0x82ab00, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82aaf7` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x82aaf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x82aaf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82aafa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x82aafa` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x82aafa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x82aafa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x82aafa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x82aafe` | **BRANCH** | `` | `(ram, 0x82ab54, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x82ab03` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 13 | `0x82ab07` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x82ab07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x82ab07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x82ab0a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x82ab0d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x82ab0d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 19 | `0x82ab0d` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 20 | `0x82ab0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x82ab0d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 22 | `0x82ab0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x82ab0d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82ab14` | **CBRANCH** | `` | `(ram, 0x82ab25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x82ab14` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x82ab1c` | **SUBPIECE** | `(unique, 0x10000058, 2)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x82ab1c` | **PIECE** | `(unique, 0x10000062, 3)` | `(unique, 0x10000058, 2), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 28 | `0x82ab1c` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000091, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x82ab1c` | **CAST** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82ab1f` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000007d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x82ab1f` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000065, 4), (const, 0xff00ffff, 4)` | Bitwise AND |
| 32 | `0x82ab1f` | **PIECE** | `(unique, 0x10000065, 4)` | `(unique, 0x10000062, 3), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 33 | `0x82ab1f` | **INT_RIGHT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000095, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x82ab1f` | **CAST** | `(unique, 0x10000095, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x82ab22` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x82ab23` | **BRANCH** | `` | `(ram, 0x82ab2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x82ab29` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000069, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 38 | `0x82ab29` | **SUBPIECE** | `(unique, 0x1000005c, 3)` | `(unique, 0x10000081, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x82ab29` | **PIECE** | `(unique, 0x10000069, 4)` | `(unique, 0x1000005c, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 40 | `0x82ab29` | **INT_RIGHT** | `(unique, 0x10000081, 4)` | `(unique, 0x1000008d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x82ab29` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82ab2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x82ab2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x82ab2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x82ab31` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x82ab31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x82ab31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x82ab34` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x82ab34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x82ab34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x82ab37` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x82ab37` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4), (const, 0x2, 4)` | Integer addition |
| 53 | `0x82ab37` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x82ab3c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x82ab42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830fb8, 8), (const, 0x1, 4), (unique, 0x6600, 4),...` | Direct function call |
| 56 | `0x82ab42` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x82ab42` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x82ab42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x82ab4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x82ab4c` | **CBRANCH** | `` | `(ram, 0x82ab50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x82ab4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x82ab4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x82ab50` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 64 | `0x82ab54` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Bitwise AND |
| 65 | `0x82ab54` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0xa, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x82ab54` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x82ab58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |