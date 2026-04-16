# P-code Listing: `__stbuf`

> **Function:** `__stbuf` | **Entry:** `0x827dec` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x8334b2` | — | [method.md](../isatty_0x8334b2/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int * | int | — |
| FILE * | FILE | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x827df1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x827df4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8334b2, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x827df4` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x827df9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x827dfc` | **CBRANCH** | `` | `(ram, 0x827e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x827dfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000003e, 4)` | Integer equality comparison (==) |
| 7 | `0x827dfe` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x827dfe` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x827e04` | **CBRANCH** | `` | `(ram, 0x827e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x827e06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x827e08` | **BRANCH** | `` | `(ram, 0x827e15, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x827e0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000042, 4)` | Integer inequality comparison (!=) |
| 13 | `0x827e0a` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x8e2c70, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x827e0a` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x827e10` | **CBRANCH** | `` | `(ram, 0x827e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x827e14` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x827e15` | **INT_ADD** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x827e15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x827e1b` | **LOAD** | `(unique, 0x1000007e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x827e1b` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000007e, 4), (const, 0x10c, 4)` | Bitwise AND |
| 21 | `0x827e1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x827e1b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x827e21` | **CBRANCH** | `` | `(ram, 0x827e70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x827e25` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc9ac6c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x827e25` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x827e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x827e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x827e34` | **CBRANCH** | `` | `(ram, 0x827e56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x827e37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x1000, 4)` | Direct function call |
| 30 | `0x827e37` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x827e3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x827e3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x827e3f` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x827e3f` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x827e41` | **CBRANCH** | `` | `(ram, 0x827e56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x827e43` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x827e48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x827e48` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x827e48` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x827e48` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x827e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4), (unique, 0x10...` | Store value to memory address |
| 42 | `0x827e4b` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x827e4b` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x827e4b` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x827e4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 46 | `0x827e4e` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x827e4e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x827e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 49 | `0x827e51` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x827e51` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x827e54` | **BRANCH** | `` | `(ram, 0x827e63, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x827e56` | **LOAD** | `(unique, 0x1000009a, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x827e56` | **MULTIEQUAL** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (ram, 0xc9ac4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x827e56` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x827e58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x827e58` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x827e58` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x827e5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (unique, 0x17...` | Store value to memory address |
| 59 | `0x827e5b` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x827e5b` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x827e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 62 | `0x827e5d` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x827e5d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x827e60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 65 | `0x827e60` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x827e60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x827e63` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x827e63` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1102, 2)` | Bitwise OR |
| 69 | `0x827e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (unique, 0xa2...` | Store value to memory address |
| 70 | `0x827e63` | **INDIRECT** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x827e63` | **MULTIEQUAL** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4), (ram, 0xc9ac4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x827e63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x827e63` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x827e63` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x827e6d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x827e6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x827e6f` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x827e70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x827e70` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 80 | `0x827e70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x827e70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x827e73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x827e73` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 84 | `0x827e73` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 85 | `0x827e73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x827e73` | **COPY** | `(ram, 0xc9ac4c, 4)` | `(ram, 0xc9ac4c, 4)` | Direct copy/assignment of a value |
| 87 | `0x827e73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |