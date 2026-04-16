# P-code Listing: `FUN_00823a8e`

> **Function:** `FUN_00823a8e` | **Entry:** `0x823a8e` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85811c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| /winbase.h/_SYSTEMTIME pack() Structure _SYSTEMTIME {    0   WORD   2   wYear... | /winbase.h/_SYSTEMTIME pack() Structure _SYSTEMTIME {    0   WORD   2   wYear   ""    2   WORD   2   wMonth   ""    4   WORD   2   wDayOfWeek   ""    6   WORD   2   wDay   ""    8   WORD   2   wHour   ""    10   WORD   2   wMinute   ""    12   WORD   2   wSecond   ""    14   WORD   2   wMilliseconds   "" } Length: 16 Alignment: 2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823a97` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x823a9b` | **CALL** | `` | `(ram, 0x85811c, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x823a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x823a9b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x823a9b` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x823aa9` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000041, 4), (const, 0x64, 4)` | Unsigned integer remainder / modulo |
| 6 | `0x823aa9` | **INT_ZEXT** | `(unique, 0x10000041, 4)` | `(stack, 0xffffffffffffffe8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x823abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x823abd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 9 | `0x823ac1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x823ac1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2f, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x823ac5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x823ac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2f, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x823acd` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(stack, 0xffffffffffffffea, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x823acd` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 15 | `0x823acd` | **INT_REM** | `(unique, 0x77700, 8)` | `(unique, 0x77000, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 16 | `0x823acf` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x30, 1)` | Integer addition |
| 17 | `0x823acf` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x823ad1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x823ad3` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 20 | `0x823ad3` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x77700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x823ad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x823ad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x823adb` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(stack, 0xffffffffffffffee, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x823adb` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 25 | `0x823adb` | **INT_REM** | `(unique, 0x77700, 8)` | `(unique, 0x77000, 8), (const, 0xa, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 26 | `0x823ade` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x30, 1)` | Integer addition |
| 27 | `0x823ade` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x823ae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x823ae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 30 | `0x823ae6` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 31 | `0x823ae6` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x77700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x823ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x823ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 34 | `0x823aec` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned integer division |
| 35 | `0x823aec` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 36 | `0x823aef` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x30, 1)` | Integer addition |
| 37 | `0x823aef` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x823af1` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 39 | `0x823af1` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x823af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x823af3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x823af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x823af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 44 | `0x823af9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x823afd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |