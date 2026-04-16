# P-code Listing: `FUN_0115c6be`

> **Function:** `FUN_0115c6be` | **Entry:** `0x115c6be` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `__read` | `0x1160c8a` | — | [method.md](../read_0x1160c8a/method.md) | No |
| `__filbuf` | `0x1160bac` | — | [method.md](../filbuf_0x1160bac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c6cb` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x115c6cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x115c6d9` | **CBRANCH** | `` | `(ram, 0x115c6e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115c6db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115c6dd` | **BRANCH** | `` | `(ram, 0x115c78d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x115c6e6` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x115c6e6` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000f0, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x115c6e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x115c6e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x115c6ec` | **CBRANCH** | `` | `(ram, 0x115c6f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x115c6ec` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x115c6ec` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| 12 | `0x115c6ec` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115c6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x115c6ee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x115c6f4` | **BRANCH** | `` | `(ram, 0x115c702, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x115c6f6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x115c6fd` | **BRANCH** | `` | `(ram, 0x115c702, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x115c702` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x115c702` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000f4, 4), (const, 0x10c, 4)` | Bitwise AND |
| 20 | `0x115c702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x115c702` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x115c702` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000118, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115c702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x115c702` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x115c708` | **CBRANCH** | `` | `(ram, 0x115c734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x115c70a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x115c70a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x115c70d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x115c70f` | **CBRANCH** | `` | `(ram, 0x115c734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x115c711` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x115c715` | **CBRANCH** | `` | `(ram, 0x115c719, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x115c715` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 33 | `0x115c715` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x115c717` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x115c719` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x115c71a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 37 | `0x115c71a` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x115c71d` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0xc, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 39 | `0x115c722` | **INT_SUB** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (register, 0x1c, 4)` | Integer subtraction |
| 40 | `0x115c722` | **CAST** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x115c722` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x115c725` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x115c725` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 44 | `0x115c725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x115c725` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x115c728` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 47 | `0x115c728` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x115c728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (unique, 0xa3...` | Store value to memory address |
| 49 | `0x115c728` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x115c728` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x115c72d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x115c732` | **BRANCH** | `` | `(ram, 0x115c77f, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x115c734` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x115c737` | **CBRANCH** | `` | `(ram, 0x115c767, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x115c739` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x115c73f` | **CBRANCH** | `` | `(ram, 0x115c74a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x115c73f` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| 58 | `0x115c73f` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x115c743` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x1000012c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| 60 | `0x115c743` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x115c748` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4), (register, 0x8, 4)` | Integer subtraction |
| 62 | `0x115c748` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x115c74a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x115c74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x115c74c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x115c74f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160c8a, 8), (unique, 0x17200, 4), (register, 0xc...` | Direct function call |
| | | | | | |
| 67 | `0x115c757` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x115c759` | **CBRANCH** | `` | `(ram, 0x115c791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x115c75b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x115c75e` | **CBRANCH** | `` | `(ram, 0x115c7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x115c760` | **INT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (register, 0x0, 4)` | Integer subtraction |
| 72 | `0x115c760` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x115c760` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x115c763` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x115c765` | **BRANCH** | `` | `(ram, 0x115c77f, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x115c768` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160bac, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 77 | `0x115c76d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x115c771` | **CBRANCH** | `` | `(ram, 0x115c795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x115c773` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 80 | `0x115c773` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 81 | `0x115c775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x115c775` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x115c778` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x115c779` | **INT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x115c779` | **CAST** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x115c779` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x115c77f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x115c77f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x115c77f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x115c77f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x115c783` | **CBRANCH** | `` | `(ram, 0x115c6ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x115c78d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x115c78d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x115c790` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x115c790` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x115c791` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x115c791` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 98 | `0x115c791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 99 | `0x115c791` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x115c797` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (unique, 0x1000013c, 4)` | Integer subtraction |
| 101 | `0x115c797` | **CAST** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x115c79c` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 103 | `0x115c7a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x115c7a1` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 105 | `0x115c7a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 106 | `0x115c7a1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x115c7a5` | **BRANCH** | `` | `(ram, 0x115c795, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **INT_DIV** | Unsigned integer division |