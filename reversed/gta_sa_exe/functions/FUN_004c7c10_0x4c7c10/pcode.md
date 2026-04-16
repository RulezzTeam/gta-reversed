# P-code Listing: `FUN_004c7c10`

> **Function:** `FUN_004c7c10` | **Entry:** `0x4c7c10` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7c1b` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 1 | `0x4c7c1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c7c1b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4c7c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c7c1f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x4c7c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4c7c2b` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x4c7c2b` | **INT_AND** | `(unique, 0x10000037, 4)` | `(stack, 0x8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 8 | `0x4c7c2b` | **INT_RIGHT** | `(unique, 0x10000109, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4c7c2e` | **CBRANCH** | `` | `(ram, 0x4c7c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c7c3b` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000e5,...` | Direct function call |
| 11 | `0x4c7c3b` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4c7c43` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x400000, 4)` | Bitwise AND |
| 13 | `0x4c7c43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4c7c49` | **CBRANCH** | `` | `(ram, 0x4c7c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4c7c56` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000e9,...` | Direct function call |
| 16 | `0x4c7c56` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4c7c5e` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x40000, 4)` | Bitwise AND |
| 18 | `0x4c7c5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4c7c64` | **CBRANCH** | `` | `(ram, 0x4c7c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c7c71` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000ed,...` | Direct function call |
| 21 | `0x4c7c71` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4c7c79` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 23 | `0x4c7c79` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x4c7c7b` | **CBRANCH** | `` | `(ram, 0x4c7c81, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c7c7d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4c7c7f` | **BRANCH** | `` | `(ram, 0x4c7ca8, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x4c7c81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4c7c81` | **INT_AND** | `(unique, 0x1000006f, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x4c7c84` | **CBRANCH** | `` | `(ram, 0x4c7c98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c7c86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x4c7c86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x4c7c86` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x4c7c86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4c7c86` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0xc2baa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4c7c8d` | **CBRANCH** | `` | `(ram, 0x4c7c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4c7c8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x4c7c8f` | **INT_AND** | `(unique, 0x10000073, 4)` | `(stack, 0x8, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x4c7c92` | **CBRANCH** | `` | `(ram, 0x4c7c98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4c7c94` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4c7c96` | **BRANCH** | `` | `(ram, 0x4c7ca8, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4c7c98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4c7c98` | **INT_AND** | `(unique, 0x1000007b, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x4c7c9b` | **CBRANCH** | `` | `(ram, 0x4c7ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4c7c9d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4c7c9f` | **BRANCH** | `` | `(ram, 0x4c7ca8, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x4c7ca1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4c7ca1` | **INT_AND** | `(unique, 0x10000083, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x4c7ca4` | **CBRANCH** | `` | `(ram, 0x4c7cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4c7ca6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4c7ca8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x4c7cae` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000f1,...` | Direct function call |
| 52 | `0x4c7cae` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x4c7cb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xd, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 54 | `0x4c7cb8` | **CBRANCH** | `` | `(ram, 0x4c7cdc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4c7cba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x4c7cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000111, 4)` | Load value from memory address |
| 57 | `0x4c7cba` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xc2baa8, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c7cba` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4c7cc0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 60 | `0x4c7cc2` | **CBRANCH** | `` | `(ram, 0x4c7cc9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4c7cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4c7cc4` | **INT_AND** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (const, 0x6000, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x4c7cc7` | **CBRANCH** | `` | `(ram, 0x4c7cdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4c7cd4` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000f5,...` | Direct function call |
| 65 | `0x4c7cd4` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x4c7cdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ab, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x4c7cdc` | **INT_AND** | `(unique, 0x100000ab, 4)` | `(stack, 0x8, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x4c7cdf` | **CBRANCH** | `` | `(ram, 0x4c7ce8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4c7ce1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4c7ce6` | **BRANCH** | `` | `(ram, 0x4c7cf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x4c7ce8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x4c7ce8` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x4c7ceb` | **CBRANCH** | `` | `(ram, 0x4c7d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4c7ced` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4c7cf2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4c7cf8` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000f9,...` | Direct function call |
| 77 | `0x4c7cf8` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x4c7d00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x4c7d00` | **INT_AND** | `(unique, 0x100000c7, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x4c7d03` | **CBRANCH** | `` | `(ram, 0x4c7d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4c7d0d` | **CALL** | `` | `(ram, 0x7f1200, 8), (stack, 0x4, 4), (unique, 0x100000fd,...` | Direct function call |
| 82 | `0x4c7d0d` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x4c7d18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |