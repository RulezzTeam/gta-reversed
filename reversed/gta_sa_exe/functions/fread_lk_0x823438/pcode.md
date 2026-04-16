# P-code Listing: `__fread_lk`

> **Function:** `__fread_lk` | **Entry:** `0x823438` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `__read` | `0x82b617` | — | [method.md](../read_0x82b617/method.md) | No |
| `__filbuf` | `0x82af38` | — | [method.md](../filbuf_0x82af38/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823445` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x823449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x823453` | **CBRANCH** | `` | `(ram, 0x82345c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x823455` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x823457` | **BRANCH** | `` | `(ram, 0x823507, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x823460` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x823460` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000f0, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x823460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x823460` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x823466` | **CBRANCH** | `` | `(ram, 0x823470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x823466` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x823466` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| 12 | `0x823466` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x823468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x823468` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x82346e` | **BRANCH** | `` | `(ram, 0x82347c, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x823470` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x823477` | **BRANCH** | `` | `(ram, 0x82347c, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x82347c` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x82347c` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000f4, 4), (const, 0x10c, 4)` | Bitwise AND |
| 20 | `0x82347c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x82347c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x82347c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000118, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x82347c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x82347c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x823482` | **CBRANCH** | `` | `(ram, 0x8234ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x823484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x823484` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x823487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x823489` | **CBRANCH** | `` | `(ram, 0x8234ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82348b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x82348f` | **CBRANCH** | `` | `(ram, 0x823493, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x82348f` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 33 | `0x82348f` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x823491` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x823493` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x823494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 37 | `0x823494` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x823497` | **CALL** | `` | `(ram, 0x8266f0, 8), (register, 0xc, 4), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 39 | `0x82349c` | **INT_SUB** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (register, 0x1c, 4)` | Integer subtraction |
| 40 | `0x82349c` | **CAST** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x82349c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82349f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x82349f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 44 | `0x82349f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x82349f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x8234a2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 47 | `0x8234a2` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x8234a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (unique, 0xa3...` | Store value to memory address |
| 49 | `0x8234a2` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x8234a2` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x8234a7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x8234ac` | **BRANCH** | `` | `(ram, 0x8234f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x8234ae` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x8234b1` | **CBRANCH** | `` | `(ram, 0x8234e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x8234b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x8234b9` | **CBRANCH** | `` | `(ram, 0x8234c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x8234b9` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| 58 | `0x8234b9` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x8234bd` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x1000012c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| 60 | `0x8234bd` | **CAST** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x8234c2` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4), (register, 0x8, 4)` | Integer subtraction |
| 62 | `0x8234c2` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x8234c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x8234c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x8234c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x8234c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b617, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| | | | | | |
| 67 | `0x8234d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x8234d3` | **CBRANCH** | `` | `(ram, 0x82350b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x8234d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x8234d8` | **CBRANCH** | `` | `(ram, 0x82351b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x8234da` | **INT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (register, 0x0, 4)` | Integer subtraction |
| 72 | `0x8234da` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x8234da` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x8234dd` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x8234df` | **BRANCH** | `` | `(ram, 0x8234f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x8234e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82af38, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 77 | `0x8234e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x8234eb` | **CBRANCH** | `` | `(ram, 0x82350f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x8234ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 80 | `0x8234ed` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 81 | `0x8234ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x8234ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x8234f2` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x8234f3` | **INT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x8234f3` | **CAST** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x8234f3` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x8234f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x8234f9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x8234f9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x8234f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x8234fd` | **CBRANCH** | `` | `(ram, 0x823479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x823507` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x823507` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x82350a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x82350a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x82350b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x82350b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 98 | `0x82350b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 99 | `0x82350b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x823511` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (unique, 0x1000013c, 4)` | Integer subtraction |
| 101 | `0x823511` | **CAST** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x823516` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 103 | `0x82351b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x82351b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 105 | `0x82351b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 106 | `0x82351b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x82351f` | **BRANCH** | `` | `(ram, 0x82350f, 1)` | Unconditional jump to target address |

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