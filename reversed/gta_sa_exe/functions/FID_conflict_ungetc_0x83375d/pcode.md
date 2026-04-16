# P-code Listing: `FID_conflict:_ungetc`

> **Function:** `FID_conflict:_ungetc` | **Entry:** `0x83375d` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getbuf` | `0x83361b` | — | [method.md](../getbuf_0x83361b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x833766` | **CBRANCH** | `` | `(ram, 0x8337a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x83376c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x83376c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x83376f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x83376f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x83376f` | **INT_AND** | `(unique, 0x10000014, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x833771` | **CBRANCH** | `` | `(ram, 0x83377b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x833773` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x833775` | **CBRANCH** | `` | `(ram, 0x8337a9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x833777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x833777` | **INT_AND** | `(unique, 0x10000018, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x833779` | **CBRANCH** | `` | `(ram, 0x8337a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x83377b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x83377b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x83377b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x83377f` | **CBRANCH** | `` | `(ram, 0x833788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x833782` | **CALL** | `` | `(ram, 0x83361b, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 18 | `0x833788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 19 | `0x833788` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x83378a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x83378a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 22 | `0x83378a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x83378d` | **CBRANCH** | `` | `(ram, 0x833798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x83378f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x83378f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x83378f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x833793` | **CBRANCH** | `` | `(ram, 0x8337a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x833795` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x833796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004f, 4), (register, 0x...` | Store value to memory address |
| 30 | `0x833796` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x833798` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000053, 4)` | Load value from memory address |
| 32 | `0x833798` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x833798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000057, 4), (unique, 0xa3...` | Store value to memory address |
| 34 | `0x833798` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x833798` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x83379a` | **LOAD** | `(unique, 0x10000073, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x83379a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000073, 4), (const, 0x40, 4)` | Bitwise AND |
| 38 | `0x83379a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x83379a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x83379e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| 41 | `0x83379e` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x8337a0` | **CBRANCH** | `` | `(ram, 0x8337af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x8337a0` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x8337a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 45 | `0x8337a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x8337a4` | **CBRANCH** | `` | `(ram, 0x8337b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8337a6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x8337a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000063, 4), (register, 0x...` | Store value to memory address |
| 49 | `0x8337a7` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x8337ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x8337ac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x8337ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x8337ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x8337ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x8337ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x8337ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x8337ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x8337af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 59 | `0x8337b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x8337b1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x8337b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x8337b4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x8337b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 64 | `0x8337b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x8337b7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x8337ba` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x8337bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 68 | `0x8337bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x8337c2` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |