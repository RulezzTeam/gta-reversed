# P-code Listing: `FUN_004a1780`

> **Function:** `FUN_004a1780` | **Entry:** `0x4a1780` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1795` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4a179a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x4a179f` | **LOAD** | `(unique, 0x100002ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x4a179f` | **PTRSUB** | `(unique, 0x1000025e, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a179f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a179f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4a17aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 7 | `0x4a17af` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x4a17b4` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x4a17b4` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a17b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000262, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a17b4` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4a17c9` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x4a17cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 14 | `0x4a17cf` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x4a17d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4a17d1` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 17 | `0x4a17d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4a17d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4a17d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x4a17db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 21 | `0x4a17db` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x4a17dd` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x4a17e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4a17e5` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 25 | `0x4a17e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4a17e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4a17e8` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x4a17e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4a17f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 30 | `0x4a17f1` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x4a17f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4a17f9` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x4a17f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4a1802` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4a1802` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x4a1802` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4a1809` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4a1809` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4a180e` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x4a1810` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x4a1812` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x100000c6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x4a181c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4a181c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4a1821` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x4a1823` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4a1825` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x100000da, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x4a182f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4a1837` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x4a1839` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000142, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4a183b` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x4a183f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 52 | `0x4a183f` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x4a1845` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0x100001b6, 4), (unique, 0x10000056, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x4a1849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4a1849` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x4a1849` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4a184c` | **FLOAT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000126, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x4a1852` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x4a1856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4a1856` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000011a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x4a1856` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4a1859` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000112, 4), (unique, 0x100000fe, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x4a185b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000010a, 4)` | Store value to memory address |
| | | | | | |
| 64 | `0x4a1865` | **FLOAT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000056, 4), (unique, 0x100001b6, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x4a1869` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 66 | `0x4a1869` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x4a186f` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000196, 4), (unique, 0x1000006e, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x4a1873` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4a1873` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001fe, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 70 | `0x4a1873` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4a1876` | **FLOAT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001ce, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x4a187c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4a187c` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000172, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 74 | `0x4a187c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4a187f` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001d6, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x4a1881` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 77 | `0x4a1881` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4a1888` | **FLOAT_SUB** | `(unique, 0x10000216, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x4a188c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 80 | `0x4a188c` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000216, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x4a1892` | **FLOAT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000196, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x4a1896` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4a1896` | **FLOAT_MULT** | `(unique, 0x10000242, 4)` | `(unique, 0x1000024a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x4a1896` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4a1899` | **FLOAT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x10000242, 4), (unique, 0x1000021a, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x4a189f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4a189f` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x4a189f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4a18a2` | **FLOAT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000236, 4), (unique, 0x10000222, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x4a18a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 91 | `0x4a18a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4a18aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |