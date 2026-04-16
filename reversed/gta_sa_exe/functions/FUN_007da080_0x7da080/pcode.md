# P-code Listing: `FUN_007da080`

> **Function:** `FUN_007da080` | **Entry:** `0x7da080` | **Total ops:** 533

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7da08f` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 1 | `0x7da08f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7da08f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7da095` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 4 | `0x7da0a0` | **CBRANCH** | `` | `(ram, 0x7da83f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7da0a6` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 6 | `0x7da0a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7da0a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7da0b3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 9 | `0x7da0b3` | **CBRANCH** | `` | `(ram, 0x7da2dc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7da0b9` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 11 | `0x7da0b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x7da0b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7da0cc` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(unique, 0xa900, 4), (const, 0x358637bd, 4)` | Floating-point less-than-or-equal |
| 14 | `0x7da0cc` | **CBRANCH** | `` | `(ram, 0x7da0e6, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7da0ce` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 16 | `0x7da0ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7da0ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7da0d4` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 19 | `0x7da0d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7da0d4` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x7da0d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7da0da` | **FLOAT_DIV** | `(unique, 0x10000111, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010d, 4)` | Floating-point division |
| | | | | | |
| 23 | `0x7da0e0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000111, 4)` | P-code operation |
| | | | | | |
| 24 | `0x7da0e4` | **BRANCH** | `` | `(ram, 0x7da0f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x7da0ee` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7da0f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7da0fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x100, 4)` | Direct function call |
| | | | | | |
| 28 | `0x7da10a` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 29 | `0x7da10a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x7da10a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7da110` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7da114` | **INT2FLOAT** | `(unique, 0x10000141, 8)` | `(unique, 0x10000573, 4)` | P-code operation |
| 33 | `0x7da114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7da114` | **CAST** | `(unique, 0x10000573, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7da11e` | **FLOAT_MULT** | `(unique, 0x10000139, 8)` | `(unique, 0x10000141, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7da12a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000139, 8), (stack, 0xff...` | Direct function call |
| 37 | `0x7da12a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 38 | `0x7da12f` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 39 | `0x7da12f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x7da138` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 41 | `0x7da138` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 42 | `0x7da13e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 43 | `0x7da15b` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000155, 4)` | P-code operation |
| 44 | `0x7da15b` | **ROUND** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 45 | `0x7da163` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 46 | `0x7da163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7da163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7da169` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0x7da16d` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x7da16d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 51 | `0x7da16d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7da170` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x7da17b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000057f, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 54 | `0x7da17b` | **CBRANCH** | `` | `(ram, 0x7da114, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7da17b` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7da17d` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 57 | `0x7da17d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7da17d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x600080, 4)` | Bitwise AND |
| 59 | `0x7da17d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x7da17d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7da184` | **CBRANCH** | `` | `(ram, 0x7da83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7da18a` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 63 | `0x7da18a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7da18a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7da190` | **FLOAT_DIV** | `(unique, 0x10000163, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 66 | `0x7da19c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000163, 4)` | P-code operation |
| | | | | | |
| 67 | `0x7da1a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x100, 4)` | Direct function call |
| | | | | | |
| 68 | `0x7da1ae` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 69 | `0x7da1ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x7da1ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7da1b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7da1b8` | **INT2FLOAT** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000058f, 4)` | P-code operation |
| 73 | `0x7da1b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7da1b8` | **CAST** | `(unique, 0x1000058f, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7da1c2` | **FLOAT_MULT** | `(unique, 0x10000187, 8)` | `(unique, 0x1000018f, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x7da1ce` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000187, 8), (unique, 0xa...` | Direct function call |
| 77 | `0x7da1ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 78 | `0x7da1d3` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 79 | `0x7da1d3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x7da1dc` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 81 | `0x7da1dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 82 | `0x7da1e2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 83 | `0x7da1ff` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001a3, 4)` | P-code operation |
| 84 | `0x7da1ff` | **ROUND** | `(unique, 0x100001a3, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 85 | `0x7da207` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 86 | `0x7da207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x7da207` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7da20d` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x7da211` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | Integer addition |
| 90 | `0x7da211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 91 | `0x7da211` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7da214` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7da21f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000059b, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 94 | `0x7da21f` | **CBRANCH** | `` | `(ram, 0x7da1b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7da21f` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7da227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x100, 4)` | Direct function call |
| | | | | | |
| 97 | `0x7da22c` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 98 | `0x7da22c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x7da22c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7da238` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 101 | `0x7da238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 102 | `0x7da238` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7da248` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(unique, 0xa900, 4), (const, 0x358637bd, 4)` | Floating-point less-than-or-equal |
| 104 | `0x7da248` | **CBRANCH** | `` | `(ram, 0x7da258, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7da24a` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 106 | `0x7da24a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7da24a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7da250` | **FLOAT_DIV** | `(unique, 0x100001cf, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 109 | `0x7da256` | **BRANCH** | `` | `(ram, 0x7da25e, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x7da258` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 111 | `0x7da258` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x7da258` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7da25e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001d3, 4)` | P-code operation |
| 114 | `0x7da25e` | **MULTIEQUAL** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001cf, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7da268` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7da26c` | **INT2FLOAT** | `(unique, 0x100001f7, 8)` | `(unique, 0x100005af, 4)` | P-code operation |
| 117 | `0x7da26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7da26c` | **CAST** | `(unique, 0x100005af, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7da276` | **FLOAT_MULT** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001f7, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x7da282` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100001ef, 8), (unique, 0xa...` | Direct function call |
| 121 | `0x7da282` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 122 | `0x7da287` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 123 | `0x7da287` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7da290` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 125 | `0x7da290` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 126 | `0x7da296` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 127 | `0x7da2b3` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000020b, 4)` | P-code operation |
| 128 | `0x7da2b3` | **ROUND** | `(unique, 0x1000020b, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 129 | `0x7da2bb` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 130 | `0x7da2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x7da2bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7da2c1` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x7da2c5` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | Integer addition |
| 134 | `0x7da2c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 135 | `0x7da2c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7da2c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x7da2d3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100005bb, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 138 | `0x7da2d3` | **CBRANCH** | `` | `(ram, 0x7da26c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7da2d3` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7da2db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 141 | `0x7da2dc` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 142 | `0x7da2dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x7da2dc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 144 | `0x7da2dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x7da2dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7da2e3` | **CBRANCH** | `` | `(ram, 0x7da30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7da2e9` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 148 | `0x7da2e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x7da2e9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7da2e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7da2ef` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(stack, 0x4, 4), (const, 0x17d, 4)` | Integer addition |
| 152 | `0x7da2ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x7da2ef` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x7da2ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7da2f7` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 156 | `0x7da2f7` | **CBRANCH** | `` | `(ram, 0x7da2fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7da2f7` | **COPY** | `(unique, 0x1000053b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7da2f9` | **COPY** | `(unique, 0x1000053f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7da2fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x7da2fd` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 161 | `0x7da2fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x7da2fd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x7da2fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7da305` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 165 | `0x7da305` | **CBRANCH** | `` | `(ram, 0x7da313, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7da305` | **COPY** | `(unique, 0x10000533, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7da309` | **BRANCH** | `` | `(ram, 0x7da313, 1)` | Unconditional jump to target address |
| 168 | `0x7da309` | **COPY** | `(unique, 0x10000537, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7da30d` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(stack, 0x4, 4), (const, 0x17f, 4)` | Integer addition |
| 170 | `0x7da30d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x7da30d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x7da30d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7da313` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000533, 4), (unique, 0x10000537, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x7da317` | **INT_EQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x7da317` | **CBRANCH** | `` | `(ram, 0x7da326, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7da31e` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x10, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 177 | `0x7da324` | **BRANCH** | `` | `(ram, 0x7da32c, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x7da326` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7da32c` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 180 | `0x7da32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7da32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7da32c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7da32f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x7da32f` | **INT_AND** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x7da332` | **CBRANCH** | `` | `(ram, 0x7da343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7da337` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 4), (unique, 0x100005d7, 4)` | Signed integer less-than (<) |
| 187 | `0x7da337` | **CBRANCH** | `` | `(ram, 0x7da343, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7da337` | **CAST** | `(unique, 0x100005d7, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7da339` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7da341` | **BRANCH** | `` | `(ram, 0x7da355, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x7da345` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100005db, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 192 | `0x7da345` | **CBRANCH** | `` | `(ram, 0x7da34d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7da345` | **CAST** | `(unique, 0x100005db, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7da347` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7da34b` | **BRANCH** | `` | `(ram, 0x7da355, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x7da34d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005df, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 197 | `0x7da34d` | **CAST** | `(unique, 0x100005df, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7da34f` | **CBRANCH** | `` | `(ram, 0x7da359, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7da351` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7da359` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 201 | `0x7da359` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x7da359` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7da359` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7da367` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x8, 1), (unique, 0x1000051d, 1)` | Integer subtraction |
| | | | | | |
| 205 | `0x7da369` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x7da373` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 207 | `0x7da373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 208 | `0x7da373` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7da37d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 210 | `0x7da37d` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 211 | `0x7da37d` | **SUBPIECE** | `(unique, 0x1000051d, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 212 | `0x7da38a` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(unique, 0xa900, 4), (const, 0x358637bd, 4)` | Floating-point less-than-or-equal |
| 213 | `0x7da38a` | **CBRANCH** | `` | `(ram, 0x7da3a4, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7da38c` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 215 | `0x7da38c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x7da38c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7da392` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 218 | `0x7da392` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x7da392` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 220 | `0x7da392` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7da398` | **FLOAT_DIV** | `(unique, 0x10000253, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000024f, 4)` | Floating-point division |
| | | | | | |
| 222 | `0x7da39e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000253, 4)` | P-code operation |
| | | | | | |
| 223 | `0x7da3a2` | **BRANCH** | `` | `(ram, 0x7da3b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x7da3ac` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7da3b4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 226 | `0x7da3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x7da3bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 228 | `0x7da3c2` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 229 | `0x7da3c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 230 | `0x7da3c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7da3c8` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 232 | `0x7da3c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7da3c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7da3ce` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x7da3d6` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Bitwise AND |
| 236 | `0x7da3d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x7da3db` | **CBRANCH** | `` | `(ram, 0x7da537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7da3e3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 239 | `0x7da3e3` | **CBRANCH** | `` | `(ram, 0x7da409, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7da3e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7da3eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 242 | `0x7da3f0` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 243 | `0x7da3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x7da3f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7da3fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x7da3fd` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 247 | `0x7da3fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 248 | `0x7da3fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7da400` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 250 | `0x7da407` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000061f, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 251 | `0x7da407` | **CBRANCH** | `` | `(ram, 0x7da3e5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7da407` | **CAST** | `(unique, 0x1000061f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x7da40f` | **FLOAT_DIV** | `(unique, 0x10000283, 8)` | `(const, 0x3ff0000000000000, 8), (stack, 0xffffffffffffffe...` | Floating-point division |
| | | | | | |
| 254 | `0x7da417` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7da41b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 256 | `0x7da41e` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 257 | `0x7da41e` | **SUBPIECE** | `(stack, 0xffffffffffffffe2, 2)` | `(unique, 0x1000052f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 258 | `0x7da41e` | **INT_RIGHT** | `(unique, 0x1000052f, 4)` | `(unique, 0x10000623, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x7da41e` | **CAST** | `(unique, 0x10000623, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7da426` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7da432` | **PIECE** | `(unique, 0x100004a3, 4)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 262 | `0x7da432` | **INT_ZEXT** | `(unique, 0x1000049b, 8)` | `(unique, 0x100004a3, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x7da43a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7da43a` | **INT2FLOAT** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000627, 4)` | P-code operation |
| 265 | `0x7da43a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7da43a` | **CAST** | `(unique, 0x10000627, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7da448` | **FLOAT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002c3, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 268 | `0x7da451` | **FLOAT_MULT** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x3f70000000000000, 8)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x7da45a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100002b3, 8), (unique, 0x1...` | Direct function call |
| 270 | `0x7da45a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 271 | `0x7da45f` | **INT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x1000049b, 8)` | P-code operation |
| 272 | `0x7da45f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x7da463` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 274 | `0x7da483` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002d7, 4)` | P-code operation |
| 275 | `0x7da483` | **ROUND** | `(unique, 0x100002d7, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 276 | `0x7da48f` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 277 | `0x7da48f` | **CBRANCH** | `` | `(ram, 0x7da4db, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7da497` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000427, 4), (const, 0x8, 4)` | Left bit shift |
| 279 | `0x7da497` | **INT_AND** | `(unique, 0x10000427, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 280 | `0x7da499` | **INT_OR** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0x10000517, 2), (unique, 0x10000519, 2)` | Bitwise OR |
| | | | | | |
| 281 | `0x7da49d` | **SUBPIECE** | `(unique, 0x10000517, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 282 | `0x7da49d` | **SUBPIECE** | `(unique, 0x10000519, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 283 | `0x7da4a6` | **INT_AND** | `(unique, 0xa3100, 1)` | `(unique, 0x1000051d, 1), (const, 0x1f, 1)` | Bitwise AND |
| 284 | `0x7da4a6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0xff, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 285 | `0x7da4ac` | **BRANCH** | `` | `(ram, 0x7da4b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x7da4b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x7da4b6` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 288 | `0x7da4b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x7da4b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7da4be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x7da4c0` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 292 | `0x7da4c0` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 293 | `0x7da4c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 294 | `0x7da4c2` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 295 | `0x7da4c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 296 | `0x7da4c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7da4ca` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 298 | `0x7da4cb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 299 | `0x7da4cb` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 300 | `0x7da4cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 301 | `0x7da4cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7da4d5` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 303 | `0x7da4d5` | **CBRANCH** | `` | `(ram, 0x7da4ae, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7da4db` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x7da4df` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 306 | `0x7da4e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000637, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 307 | `0x7da4e9` | **CBRANCH** | `` | `(ram, 0x7da43a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 308 | `0x7da4e9` | **CAST** | `(unique, 0x10000637, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7da4ef` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 310 | `0x7da4f3` | **CBRANCH** | `` | `(ram, 0x7da609, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x7da500` | **INT_AND** | `(unique, 0xa3100, 1)` | `(unique, 0x1000051d, 1), (const, 0x1f, 1)` | Bitwise AND |
| 312 | `0x7da500` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0xff, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 313 | `0x7da506` | **BRANCH** | `` | `(ram, 0x7da50c, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x7da50c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x7da510` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 316 | `0x7da510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x7da510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7da518` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x7da51a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 320 | `0x7da51a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 321 | `0x7da51c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 322 | `0x7da51c` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 323 | `0x7da51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 324 | `0x7da51c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7da51f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 326 | `0x7da520` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 327 | `0x7da520` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 328 | `0x7da520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 329 | `0x7da520` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x7da52a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 331 | `0x7da52c` | **CBRANCH** | `` | `(ram, 0x7da508, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7da539` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 333 | `0x7da539` | **CBRANCH** | `` | `(ram, 0x7da60d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7da53f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x7da545` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 336 | `0x7da54a` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 337 | `0x7da54a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x7da54a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7da557` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 340 | `0x7da557` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 341 | `0x7da557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 342 | `0x7da557` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7da55a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4)` | Integer multiplication |
| 344 | `0x7da55a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000527, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 345 | `0x7da55a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000603, 4)` | Load value from memory address |
| 346 | `0x7da55a` | **PTRSUB** | `(unique, 0x10000527, 4)` | `(const, 0x0, 4), (const, 0x8dfaa4, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x7da55a` | **CAST** | `(unique, 0x10000603, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7da561` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | Integer multiplication |
| | | | | | |
| 349 | `0x7da564` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 350 | `0x7da567` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 351 | `0x7da567` | **COPY** | `(unique, 0x10000553, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x7da569` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7da569` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000557, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x7da57d` | **INT2FLOAT** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000477, 8)` | P-code operation |
| 355 | `0x7da57d` | **INT_ZEXT** | `(unique, 0x10000477, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 356 | `0x7da586` | **FLOAT_MULT** | `(unique, 0x10000315, 8)` | `(unique, 0x1000031d, 8), (const, 0x3ef0001000100010, 8)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x7da58f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000315, 8), (stack, 0xff...` | Direct function call |
| 358 | `0x7da58f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 359 | `0x7da594` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40efffe000000000, 8)` | P-code operation |
| 360 | `0x7da594` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 361 | `0x7da59d` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 362 | `0x7da59d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 363 | `0x7da5a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 364 | `0x7da5c0` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000032d, 4)` | P-code operation |
| 365 | `0x7da5c0` | **ROUND** | `(unique, 0x1000032d, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 366 | `0x7da5c8` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(stack, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 367 | `0x7da5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x7da5c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x7da5d2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 370 | `0x7da5d5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 371 | `0x7da5db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 372 | `0x7da5db` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 373 | `0x7da5db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 374 | `0x7da5db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7da5de` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 376 | `0x7da5e9` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 377 | `0x7da5e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 378 | `0x7da5e9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7da5ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 380 | `0x7da5ee` | **CBRANCH** | `` | `(ram, 0x7da569, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 381 | `0x7da5ee` | **COPY** | `(unique, 0x10000557, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x7da5fc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 383 | `0x7da603` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000613, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 384 | `0x7da603` | **CBRANCH** | `` | `(ram, 0x7da53f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7da603` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7da60d` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 387 | `0x7da60d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x7da60d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x600080, 4)` | Bitwise AND |
| 389 | `0x7da60d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 390 | `0x7da60d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x7da614` | **CBRANCH** | `` | `(ram, 0x7da83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7da61a` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 393 | `0x7da61a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x7da61a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7da620` | **FLOAT_DIV** | `(unique, 0x1000033f, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 396 | `0x7da626` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 397 | `0x7da62f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000033f, 4)` | P-code operation |
| | | | | | |
| 398 | `0x7da633` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 399 | `0x7da63b` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 400 | `0x7da63b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 401 | `0x7da63b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7da643` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x7da64b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 404 | `0x7da64b` | **CBRANCH** | `` | `(ram, 0x7da71d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7da651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x7da657` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 407 | `0x7da65c` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 408 | `0x7da65c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x7da65c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7da669` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 411 | `0x7da669` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 412 | `0x7da669` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 413 | `0x7da669` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7da66c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4)` | Integer multiplication |
| 415 | `0x7da66c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000051f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 416 | `0x7da66c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065b, 4)` | Load value from memory address |
| 417 | `0x7da66c` | **PTRSUB** | `(unique, 0x1000051f, 4)` | `(const, 0x0, 4), (const, 0x8dfaa4, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x7da66c` | **CAST** | `(unique, 0x1000065b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7da673` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | Integer multiplication |
| | | | | | |
| 420 | `0x7da676` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 421 | `0x7da679` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 422 | `0x7da679` | **COPY** | `(unique, 0x1000054b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x7da67b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7da67b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000054b, 4), (unique, 0x1000054f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x7da68f` | **INT2FLOAT** | `(unique, 0x10000383, 8)` | `(unique, 0x1000047f, 8)` | P-code operation |
| 426 | `0x7da68f` | **INT_ZEXT** | `(unique, 0x1000047f, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 427 | `0x7da698` | **FLOAT_MULT** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000383, 8), (const, 0x3ef0001000100010, 8)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x7da6a1` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x1000037b, 8), (unique, 0xa...` | Direct function call |
| 429 | `0x7da6a1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 430 | `0x7da6a6` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40efffe000000000, 8)` | P-code operation |
| 431 | `0x7da6a6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x7da6af` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 433 | `0x7da6af` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 434 | `0x7da6b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 435 | `0x7da6d2` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000393, 4)` | P-code operation |
| 436 | `0x7da6d2` | **ROUND** | `(unique, 0x10000393, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 437 | `0x7da6da` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(stack, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 438 | `0x7da6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x7da6da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x7da6e4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 441 | `0x7da6e7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 442 | `0x7da6ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x7da6ed` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 444 | `0x7da6ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 445 | `0x7da6ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7da6f0` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 447 | `0x7da6fb` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 448 | `0x7da6fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 449 | `0x7da6fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7da700` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 451 | `0x7da700` | **CBRANCH** | `` | `(ram, 0x7da67b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7da700` | **COPY** | `(unique, 0x1000054f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x7da70e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 454 | `0x7da715` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000066b, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 455 | `0x7da715` | **CBRANCH** | `` | `(ram, 0x7da651, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 456 | `0x7da715` | **CAST** | `(unique, 0x1000066b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7da71d` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 458 | `0x7da71d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x7da71d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7da730` | **FLOAT_LESSEQUAL** | `(unique, 0x17c00, 1)` | `(unique, 0xa900, 4), (const, 0x358637bd, 4)` | Floating-point less-than-or-equal |
| 461 | `0x7da730` | **CBRANCH** | `` | `(ram, 0x7da740, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x7da732` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 463 | `0x7da732` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 464 | `0x7da732` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7da738` | **FLOAT_DIV** | `(unique, 0x100003b7, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 466 | `0x7da73e` | **BRANCH** | `` | `(ram, 0x7da746, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x7da740` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 468 | `0x7da740` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x7da740` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7da746` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003bb, 4)` | P-code operation |
| 471 | `0x7da746` | **MULTIEQUAL** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x7da74a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 473 | `0x7da753` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 474 | `0x7da75b` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 475 | `0x7da75b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 476 | `0x7da75b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x7da763` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x7da76b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 479 | `0x7da76b` | **CBRANCH** | `` | `(ram, 0x7da83f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7da777` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x7da77d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x200, 4)` | Direct function call |
| | | | | | |
| 482 | `0x7da782` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 483 | `0x7da782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 484 | `0x7da782` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x7da78f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 486 | `0x7da78f` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 487 | `0x7da78f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 488 | `0x7da78f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7da792` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4, 4)` | Integer multiplication |
| 490 | `0x7da792` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000523, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 491 | `0x7da792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000687, 4)` | Load value from memory address |
| 492 | `0x7da792` | **PTRSUB** | `(unique, 0x10000523, 4)` | `(const, 0x0, 4), (const, 0x8dfaa4, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x7da792` | **CAST** | `(unique, 0x10000687, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x7da799` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | Integer multiplication |
| | | | | | |
| 495 | `0x7da79c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 496 | `0x7da79f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7da7a1` | **COPY** | `(unique, 0x10000543, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x7da7a3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7da7a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000547, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x7da7b7` | **INT2FLOAT** | `(unique, 0x10000403, 8)` | `(unique, 0x10000487, 8)` | P-code operation |
| 501 | `0x7da7b7` | **INT_ZEXT** | `(unique, 0x10000487, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 502 | `0x7da7c0` | **FLOAT_MULT** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000403, 8), (const, 0x3ef0001000100010, 8)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x7da7c9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100003fb, 8), (unique, 0xa...` | Direct function call |
| 504 | `0x7da7c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 505 | `0x7da7ce` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40efffe000000000, 8)` | P-code operation |
| 506 | `0x7da7ce` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x7da7d7` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 508 | `0x7da7d7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 509 | `0x7da7dd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 510 | `0x7da7fa` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000413, 4)` | P-code operation |
| 511 | `0x7da7fa` | **ROUND** | `(unique, 0x10000413, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 512 | `0x7da802` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 513 | `0x7da802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 514 | `0x7da802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x7da80c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 516 | `0x7da80f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 517 | `0x7da815` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4, 4)` | Integer multiplication |
| 518 | `0x7da815` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 519 | `0x7da815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 520 | `0x7da815` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x7da818` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 522 | `0x7da823` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 523 | `0x7da823` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 524 | `0x7da823` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x7da828` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 526 | `0x7da828` | **CBRANCH** | `` | `(ram, 0x7da7a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 527 | `0x7da828` | **COPY** | `(unique, 0x10000547, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x7da832` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 529 | `0x7da839` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000697, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 530 | `0x7da839` | **CBRANCH** | `` | `(ram, 0x7da773, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 531 | `0x7da839` | **CAST** | `(unique, 0x10000697, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x7da845` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |