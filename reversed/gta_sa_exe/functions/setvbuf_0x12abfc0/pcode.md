# P-code Listing: `_setvbuf`

> **Function:** `_setvbuf` | **Entry:** `0x12abfc0` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flush` | `0x115cc27` | — | [method.md](../flush_0x115cc27/method.md) | No |
| `__freebuf` | `0x1160b81` | — | [method.md](../freebuf_0x1160b81/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12abfcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x12abfd3` | **CBRANCH** | `` | `(ram, 0x12abff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12abfd5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x12abfd8` | **CBRANCH** | `` | `(ram, 0x12abfeb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12abfe0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x7fffffff, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| 5 | `0x12abfe0` | **CBRANCH** | `` | `(ram, 0x12abfeb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12abfe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x12abfe4` | **CBRANCH** | `` | `(ram, 0x12abff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12abfe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x12abfe9` | **CBRANCH** | `` | `(ram, 0x12abff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x12abff5` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x12abff8` | **CALL** | `` | `(ram, 0x115cc27, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0x12abff8` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x12abffe` | **CALL** | `` | `(ram, 0x1160b81, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x12abffe` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x12ac003` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x12ac003` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xc2f3, 2)` | Bitwise AND |
| 17 | `0x12ac003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000089, 4), (unique, 0xa2...` | Store value to memory address |
| 18 | `0x12ac003` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12ac003` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x12ac003` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000081, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x12ac003` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x12ac009` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x12ac009` | **INT_AND** | `(unique, 0x10000048, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x12ac00e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x12ac00e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x12ac011` | **CBRANCH** | `` | `(ram, 0x12ac01e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x12ac015` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 28 | `0x12ac018` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x12ac018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12ac01b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x12ac01c` | **BRANCH** | `` | `(ram, 0x12ac04a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x12ac021` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x12ac023` | **CBRANCH** | `` | `(ram, 0x12ac044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x12ac026` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x1c, 4)` | Direct function call |
| 35 | `0x12ac026` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x12ac02b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x12ac02b` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x12ac02e` | **CBRANCH** | `` | `(ram, 0x12ac03c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12ac030` | **INT_ADD** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x12ac03c` | **LOAD** | `(unique, 0x10000085, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x12ac03c` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x408, 2)` | Bitwise OR |
| 42 | `0x12ac03c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (unique, 0xa2...` | Store value to memory address |
| 43 | `0x12ac03c` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12ac03c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x12ac03c` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x12ac03c` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x12ac042` | **BRANCH** | `` | `(ram, 0x12ac04d, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x12ac044` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x12ac04a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 50 | `0x12ac04a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x12ac04a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x12ac04a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x12ac04a` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12ac04a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x12ac04d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x12ac04d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x12ac04d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x12ac04d` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12ac04d` | **MULTIEQUAL** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (ram, 0x1422848, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x12ac04d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x12ac051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 62 | `0x12ac051` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12ac051` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x12ac054` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x12ac054` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12ac054` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x12ac057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x12ac057` | **INDIRECT** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12ac057` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x12ac05d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x12ac05d` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 72 | `0x12ac05d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 73 | `0x12ac05d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x12ac060` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 75 | `0x12ac060` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 76 | `0x12ac060` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 77 | `0x12ac060` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x12ac060` | **COPY** | `(ram, 0x1422848, 4)` | `(ram, 0x1422848, 4)` | Direct copy/assignment of a value |
| 79 | `0x12ac060` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |