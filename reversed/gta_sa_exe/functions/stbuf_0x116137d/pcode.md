# P-code Listing: `__stbuf`

> **Function:** `__stbuf` | **Entry:** `0x116137d` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x1162f74` | — | [method.md](../isatty_0x1162f74/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x1161382` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1161385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f74, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x1161385` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x116138a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x116138d` | **CBRANCH** | `` | `(ram, 0x1161401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x116138f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000042, 4)` | Integer equality comparison (==) |
| 7 | `0x116138f` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x14cad00, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x116138f` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1161395` | **CBRANCH** | `` | `(ram, 0x116139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1161397` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1161399` | **BRANCH** | `` | `(ram, 0x11613a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x116139b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000046, 4)` | Integer inequality comparison (!=) |
| 13 | `0x116139b` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x11613a1` | **CBRANCH** | `` | `(ram, 0x1161401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x11613a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11613a6` | **INT_ADD** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x11613a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x11613ac` | **LOAD** | `(unique, 0x1000007e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x11613ac` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000007e, 4), (const, 0x10c, 4)` | Bitwise AND |
| 20 | `0x11613ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x11613ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11613b2` | **CBRANCH** | `` | `(ram, 0x1161401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x11613b6` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x14229b0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x11613b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x11613bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x11613bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x11613c5` | **CBRANCH** | `` | `(ram, 0x11613e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x11613c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x1000, 4)` | Direct function call |
| 29 | `0x11613c8` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x11613cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x11613d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x11613d0` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11613d0` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x11613d2` | **CBRANCH** | `` | `(ram, 0x11613e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x11613d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x11613d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x11613d9` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11613d9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x11613d9` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x11613dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4), (unique, 0x10...` | Store value to memory address |
| 41 | `0x11613dc` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11613dc` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x11613dc` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x11613df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 45 | `0x11613df` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11613df` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x11613e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 48 | `0x11613e2` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11613e2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x11613e5` | **BRANCH** | `` | `(ram, 0x11613f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x11613e7` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x11613e7` | **MULTIEQUAL** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (ram, 0x1422848, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x11613e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x11613e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x11613e9` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11613e9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x11613ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (unique, 0x17...` | Store value to memory address |
| 58 | `0x11613ec` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11613ec` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x11613ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 61 | `0x11613ee` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11613ee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x11613f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 64 | `0x11613f1` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11613f1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x11613f4` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x11613f4` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1102, 2)` | Bitwise OR |
| 68 | `0x11613f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4), (unique, 0xa2...` | Store value to memory address |
| 69 | `0x11613f4` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11613f4` | **MULTIEQUAL** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (ram, 0x1422848, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x11613f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x11613f4` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x11613f4` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x11613fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x1161400` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x1161400` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1161401` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x1161401` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 79 | `0x1161401` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x1161401` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x1161404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x1161404` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 83 | `0x1161404` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 84 | `0x1161404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x1161404` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 86 | `0x1161404` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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