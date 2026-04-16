# P-code Listing: `FUN_0145849c`

> **Function:** `FUN_0145849c` | **Entry:** `0x145849c` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_vsprintf` | `0x146885c` | — | [method.md](../vsprintf_0x146885c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_0146582c` | `0x146582c` | — | [method.md](../FUN_0146582c_0x146582c/method.md) | No |
| `FUN_0146385c` | `0x146385c` | — | [method.md](../FUN_0146385c_0x146385c/method.md) | No |
| `FUN_01468755` | `0x1468755` | — | [method.md](../FUN_01468755_0x1468755/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| typedef va_list char * | typedef va_list char | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1[4] | undefined1[4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14584a4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x14584a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14584b0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14584b7` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 3 | `0x14584b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14584bf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14584cd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14584d4` | **CALL** | `` | `(ram, 0x146885c, 8), (unique, 0x6800, 4), (stack, 0xc, 4)...` | Direct function call |
| 7 | `0x14584d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x14584dc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14584e3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14584ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 11 | `0x14584ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14584f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x14584f8` | **INT_SUB** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x14584f8` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x14584f8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000129, 4), (unique, 0x10000125, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1458500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1458503` | **CBRANCH** | `` | `(ram, 0x1458510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1458508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x1458508` | **INT_SUB** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x1458508` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1458508` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000135, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1458510` | **COPY** | `(stack, 0xffffffffffffdfeb, 1)` | `(const, 0x60, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1458517` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1458520` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x145852a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x145852e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1458535` | **CALL** | `` | `(ram, 0x146582c, 8), (unique, 0x6800, 4), (register, 0x8,...` | Direct function call |
| 28 | `0x1458535` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1458535` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1458535` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x145853d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1458548` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffcfe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x145854f` | **CALL** | `` | `(ram, 0x146385c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 34 | `0x145854f` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145854f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145854f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x145855b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1458562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 39 | `0x1458562` | **INDIRECT** | `(stack, 0xffffffffffffcfe0, 4)` | `(unique, 0x10000165, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1458562` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1458562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1458562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1458562` | **COPY** | `(unique, 0x10000165, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x145856d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x1458574` | **CALL** | `` | `(ram, 0x1468755, 8), (unique, 0x6800, 4), (const, 0x1, 4)...` | Direct function call |
| 46 | `0x1458574` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1458574` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1458574` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1458580` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1458584` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 51 | `0x1458584` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1458584` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1458584` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145858c` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x58, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1458598` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x145859c` | **CALL** | `` | `(ram, 0x1468755, 8), (unique, 0x6600, 4), (const, 0x1, 4)...` | Direct function call |
| 57 | `0x145859c` | **INDIRECT** | `(stack, 0xffffffffffffdfeb, 1)` | `(stack, 0xffffffffffffdfeb, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145859c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145859c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145859c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x14585a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |