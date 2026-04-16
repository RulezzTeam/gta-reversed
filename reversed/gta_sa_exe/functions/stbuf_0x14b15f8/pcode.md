# P-code Listing: `__stbuf`

> **Function:** `__stbuf` | **Entry:** `0x14b15f8` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x14b4320` | — | [method.md](../isatty_0x14b4320/method.md) | No |
| `_malloc` | `0x14b0366` | — | [method.md](../malloc_0x14b0366/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |
| FILE * | FILE | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b15fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b15fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b1600` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4320, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x14b1600` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14b1605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14b1608` | **CBRANCH** | `` | `(ram, 0x14b167c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b160a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x1000003e, 4)` | Integer equality comparison (==) |
| 7 | `0x14b160a` | **PTRSUB** | `(unique, 0x10000086, 4)` | `(const, 0x0, 4), (const, 0x41bd48, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x14b160a` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14b1610` | **CBRANCH** | `` | `(ram, 0x14b1616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14b1612` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14b1614` | **BRANCH** | `` | `(ram, 0x14b1621, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x14b1616` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000042, 4)` | Integer inequality comparison (!=) |
| 13 | `0x14b1616` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x41bd68, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x14b1616` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14b161c` | **CBRANCH** | `` | `(ram, 0x14b167c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b1620` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b1621` | **INT_ADD** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x14b1621` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x14b1627` | **LOAD** | `(unique, 0x1000007e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x14b1627` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000007e, 4), (const, 0x10c, 4)` | Bitwise AND |
| 21 | `0x14b1627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x14b1627` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14b162d` | **CBRANCH** | `` | `(ram, 0x14b167c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b1631` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x41c670, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x14b1631` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x14b1638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x14b1638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x14b1640` | **CBRANCH** | `` | `(ram, 0x14b1662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14b1643` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (const, 0x1000, 4)` | Direct function call |
| 30 | `0x14b1643` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14b1648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14b164b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x14b164b` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b164b` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14b164d` | **CBRANCH** | `` | `(ram, 0x14b1662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b164f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x14b1654` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x14b1654` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b1654` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x14b1654` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14b1657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4), (unique, 0x10...` | Store value to memory address |
| 42 | `0x14b1657` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14b1657` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x14b1657` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x14b165a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 46 | `0x14b165a` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b165a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x14b165d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 49 | `0x14b165d` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b165d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x14b1660` | **BRANCH** | `` | `(ram, 0x14b166f, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x14b1662` | **LOAD** | `(unique, 0x1000009a, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x14b1662` | **MULTIEQUAL** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (ram, 0x41c678, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14b1662` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x14b1664` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x14b1664` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b1664` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x14b1667` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4), (unique, 0x17...` | Store value to memory address |
| 59 | `0x14b1667` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14b1667` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x14b1669` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 62 | `0x14b1669` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14b1669` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x14b166c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 65 | `0x14b166c` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14b166c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x14b166f` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x14b166f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1102, 2)` | Bitwise OR |
| 69 | `0x14b166f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4), (unique, 0xa2...` | Store value to memory address |
| 70 | `0x14b166f` | **INDIRECT** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b166f` | **MULTIEQUAL** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4), (ram, 0x41c678, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14b166f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x14b166f` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x14b166f` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14b1679` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x14b167b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x14b167b` | **COPY** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14b167c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x14b167c` | **COPY** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4)` | Direct copy/assignment of a value |
| 80 | `0x14b167c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x14b167c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14b167f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x14b167f` | **COPY** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4)` | Direct copy/assignment of a value |
| 84 | `0x14b167f` | **COPY** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4)` | Direct copy/assignment of a value |
| 85 | `0x14b167f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x14b167f` | **COPY** | `(ram, 0x41c678, 4)` | `(ram, 0x41c678, 4)` | Direct copy/assignment of a value |
| 87 | `0x14b167f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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