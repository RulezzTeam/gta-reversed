# P-code Listing: `FUN_00824bb3`

> **Function:** `FUN_00824bb3` | **Entry:** `0x824bb3` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `FUN_0082dfb9` | `0x82dfb9` | — | [method.md](../FUN_0082dfb9_0x82dfb9/method.md) | No |
| `__set_exp` | `0x82ded0` | — | [method.md](../set_exp_0x82ded0/method.md) | No |
| `FUN_0082e7bd` | `0x82e7bd` | — | [method.md](../FUN_0082e7bd_0x82e7bd/method.md) | No |
| `__handle_qnan2` | `0x82e6a0` | — | [method.md](../handle_qnan2_0x82e6a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined8 | undefined8 | — |
| uint | uint | — |
| float10 | float10 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824bb3` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x824bb3` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x824bb3` | **SUBPIECE** | `(stack, 0x10, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x824bb3` | **SUBPIECE** | `(stack, 0x12, 2)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x824bc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 5 | `0x824bc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x824bde` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x824be1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x824be4` | **CBRANCH** | `` | `(ram, 0x824bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x824be9` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0x12, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 10 | `0x824bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x824bef` | **CBRANCH** | `` | `(ram, 0x824c5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x824bf6` | **INT_AND** | `(register, 0x1c, 2)` | `(stack, 0xa, 2), (const, 0x7ff8, 2)` | Bitwise AND |
| | | | | | |
| 13 | `0x824bf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x824c00` | **CBRANCH** | `` | `(ram, 0x824c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x824c02` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x7ffff, 4)` | Bitwise AND |
| 16 | `0x824c02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x824c05` | **CBRANCH** | `` | `(ram, 0x824c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x824c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x824c09` | **CBRANCH** | `` | `(ram, 0x824c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x824c0e` | **INT_AND** | `(register, 0x18, 2)` | `(stack, 0x12, 2), (const, 0x7ff8, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x824c10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x824c13` | **CBRANCH** | `` | `(ram, 0x824c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x824c15` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x10, 4), (const, 0x7ffff, 4)` | Bitwise AND |
| 24 | `0x824c15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x824c18` | **CBRANCH** | `` | `(ram, 0x824c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x824c1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x824c1e` | **CBRANCH** | `` | `(ram, 0x824c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x824c23` | **PIECE** | `(unique, 0x10000416, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 29 | `0x824c23` | **PIECE** | `(unique, 0x1000040e, 8)` | `(stack, 0xa, 2), (unique, 0x10000416, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x824c26` | **FLOAT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x100005c0, 8), (unique, 0x100005c8, 8)` | Floating-point addition |
| 31 | `0x824c26` | **PIECE** | `(unique, 0x10000490, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 32 | `0x824c26` | **PIECE** | `(unique, 0x10000484, 8)` | `(stack, 0x12, 2), (unique, 0x10000490, 6)` | Concatenate two values into a larger one |
| 33 | `0x824c26` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 34 | `0x824c26` | **CAST** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x824c30` | **PIECE** | `(unique, 0x100004a2, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 36 | `0x824c30` | **PIECE** | `(unique, 0x10000496, 8)` | `(stack, 0x12, 2), (unique, 0x100004a2, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x824c37` | **PIECE** | `(unique, 0x10000424, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 38 | `0x824c37` | **PIECE** | `(unique, 0x1000041c, 8)` | `(stack, 0xa, 2), (unique, 0x10000424, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x824c3f` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x824c41` | **BRANCH** | `` | `(ram, 0x824e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x824c46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x7ff8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x824c49` | **CBRANCH** | `` | `(ram, 0x824e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x824c4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x7ff8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x824c52` | **CBRANCH** | `` | `(ram, 0x824e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x824c5d` | **PIECE** | `(unique, 0x10000432, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 46 | `0x824c5d` | **PIECE** | `(unique, 0x100005d0, 8)` | `(stack, 0xa, 2), (unique, 0x10000432, 6)` | Concatenate two values into a larger one |
| 47 | `0x824c5d` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100005d0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x824c60` | **PIECE** | `(unique, 0x100004b4, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 49 | `0x824c60` | **PIECE** | `(unique, 0x100004a8, 8)` | `(stack, 0x12, 2), (unique, 0x100004b4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 50 | `0x824c63` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100005d8, 8), (unique, 0x1000042a, 8)` | Floating-point equality comparison |
| 51 | `0x824c63` | **CAST** | `(unique, 0x100005d8, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x824c6a` | **CBRANCH** | `` | `(ram, 0x824c81, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x824c72` | **CALL** | `` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 54 | `0x824c72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x824c77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005e0, 8)` | P-code operation |
| 56 | `0x824c77` | **PIECE** | `(unique, 0x10000440, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 57 | `0x824c77` | **PIECE** | `(unique, 0x10000438, 8)` | `(stack, 0xa, 2), (unique, 0x10000440, 6)` | Concatenate two values into a larger one |
| 58 | `0x824c77` | **CAST** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x824c89` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 60 | `0x824c90` | **CBRANCH** | `` | `(ram, 0x824cb2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x824c92` | **PIECE** | `(unique, 0x100004c6, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 62 | `0x824c92` | **PIECE** | `(unique, 0x100004ba, 8)` | `(stack, 0x12, 2), (unique, 0x100004c6, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x824ca0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005e8, 8), (unique, 0x1000042a, 8)` | Floating-point less-than-or-equal |
| 64 | `0x824ca0` | **CAST** | `(unique, 0x100005e8, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x824ca3` | **CBRANCH** | `` | `(ram, 0x824cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x824ca5` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x824ca9` | **BRANCH** | `` | `(ram, 0x824cb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x824cab` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(const, 0x8000000000000001, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x824cb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x824cb8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 8), (unique, 0x1000042a, 8)` | Floating-point less-than |
| | | | | | |
| 71 | `0x824cbb` | **CBRANCH** | `` | `(ram, 0x824cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x824cbd` | **PIECE** | `(unique, 0x100004d8, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 73 | `0x824cbd` | **PIECE** | `(unique, 0x100004cc, 8)` | `(stack, 0x12, 2), (unique, 0x100004d8, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x824cc0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005f0, 8), (unique, 0x1000042a, 8)` | Floating-point less-than |
| 75 | `0x824cc0` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x824cc7` | **CBRANCH** | `` | `(ram, 0x824ce0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x824ccb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 78 | `0x824cd2` | **CBRANCH** | `` | `(ram, 0x824cf7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x824cd4` | **PIECE** | `(unique, 0x100004ea, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 80 | `0x824cd4` | **PIECE** | `(unique, 0x100004de, 8)` | `(stack, 0x12, 2), (unique, 0x100004ea, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x824cdb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000042a, 8), (unique, 0x100005f8, 8)` | Floating-point less-than |
| 82 | `0x824cdb` | **CAST** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x824cde` | **CBRANCH** | `` | `(ram, 0x824cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x824ce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x824ce4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 86 | `0x824cef` | **PIECE** | `(unique, 0x10000600, 8)` | `(stack, 0x8, 4), (unique, 0x6600, 4)` | Concatenate two values into a larger one |
| 87 | `0x824cef` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000600, 8)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x824cf2` | **CBRANCH** | `` | `(ram, 0x824d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x824cf4` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x824cf5` | **BRANCH** | `` | `(ram, 0x824d3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x824cfd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 8), (unique, 0x1000042a, 8)` | Floating-point less-than |
| | | | | | |
| 92 | `0x824d00` | **CBRANCH** | `` | `(ram, 0x824d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x824d02` | **PIECE** | `(unique, 0x100004fc, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 94 | `0x824d02` | **PIECE** | `(unique, 0x100004f0, 8)` | `(stack, 0x12, 2), (unique, 0x100004fc, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 95 | `0x824d09` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000042a, 8), (unique, 0x10000608, 8)` | Floating-point less-than |
| 96 | `0x824d09` | **CAST** | `(unique, 0x10000608, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x824d0c` | **CBRANCH** | `` | `(ram, 0x824d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x824d10` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 99 | `0x824d17` | **CBRANCH** | `` | `(ram, 0x824d3f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x824d19` | **PIECE** | `(unique, 0x1000050e, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 101 | `0x824d19` | **PIECE** | `(unique, 0x10000502, 8)` | `(stack, 0x12, 2), (unique, 0x1000050e, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x824d1c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000610, 8), (unique, 0x1000042a, 8)` | Floating-point less-than |
| 103 | `0x824d1c` | **CAST** | `(unique, 0x10000610, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x824d23` | **CBRANCH** | `` | `(ram, 0x824d41, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x824d2e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x824d2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x824d34` | **PIECE** | `(unique, 0x10000618, 8)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Concatenate two values into a larger one |
| 108 | `0x824d34` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x824d37` | **CBRANCH** | `` | `(ram, 0x824d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x824d39` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x824d3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x824d3a` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x824d3a` | **PIECE** | `(unique, 0x10000620, 8)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 114 | `0x824d3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x824d3a` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000620, 8)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x824d3d` | **BRANCH** | `` | `(ram, 0x824d41, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x824d41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x824d41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x824d41` | **INT_AND** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000628, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 120 | `0x824d41` | **CAST** | `(unique, 0x10000628, 8)` | `(stack, 0xffffffffffffffe0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x824d45` | **CBRANCH** | `` | `(ram, 0x824da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x824d45` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x824d45` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 124 | `0x824d47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x824d47` | **INT_AND** | `(unique, 0x10000582, 8)` | `(unique, 0x10000630, 8), (const, 0xfffff00000000, 8)` | Bitwise AND |
| 126 | `0x824d47` | **CAST** | `(unique, 0x10000630, 8)` | `(stack, 0xffffffffffffffe0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x824d4e` | **CBRANCH** | `` | `(ram, 0x824d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x824d50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x824d54` | **CBRANCH** | `` | `(ram, 0x824da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x824d59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x824d62` | **CALL** | `(unique, 0x1000064c, 10)` | `(ram, 0x82dfb9, 8), (stack, 0xffffffffffffffe0, 8), (uniq...` | Direct function call |
| 132 | `0x824d62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x824d62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x824d62` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000064c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x824d6a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 136 | `0x824d73` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x600, 4)` | Integer addition |
| | | | | | |
| 137 | `0x824d7e` | **CALL** | `(unique, 0x10000656, 10)` | `(ram, 0x82ded0, 8), (unique, 0xaa00, 8), (register, 0x0, 4)` | Direct function call |
| 138 | `0x824d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x824d7e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000656, 10)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x824d86` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x824d96` | **PIECE** | `(unique, 0x10000520, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 142 | `0x824d96` | **PIECE** | `(unique, 0x10000514, 8)` | `(stack, 0x12, 2), (unique, 0x10000520, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 143 | `0x824d9d` | **PIECE** | `(unique, 0x1000044e, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 144 | `0x824d9d` | **PIECE** | `(unique, 0x10000446, 8)` | `(stack, 0xa, 2), (unique, 0x1000044e, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 145 | `0x824da5` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x824da7` | **BRANCH** | `` | `(ram, 0x824e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x824da9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7ff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x824db0` | **CBRANCH** | `` | `(ram, 0x824db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x824db2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x824db6` | **CBRANCH** | `` | `(ram, 0x824dc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x824db8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x824dbf` | **CBRANCH** | `` | `(ram, 0x824e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x824dc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x824dc5` | **CBRANCH** | `` | `(ram, 0x824e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x824dca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x824dd3` | **CALL** | `(unique, 0x10000638, 10)` | `(ram, 0x82dfb9, 8), (stack, 0xffffffffffffffe0, 8), (uniq...` | Direct function call |
| 157 | `0x824dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x824dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x824dd3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000638, 10)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x824ddb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 161 | `0x824de4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffa00, 4)` | Integer addition |
| | | | | | |
| 162 | `0x824def` | **CALL** | `(unique, 0x10000642, 10)` | `(ram, 0x82ded0, 8), (unique, 0xaa00, 8), (register, 0x0, 4)` | Direct function call |
| 163 | `0x824def` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x824def` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000642, 10)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x824df7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 166 | `0x824e07` | **PIECE** | `(unique, 0x10000532, 6)` | `(stack, 0x10, 2), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 167 | `0x824e07` | **PIECE** | `(unique, 0x10000526, 8)` | `(stack, 0x12, 2), (unique, 0x10000532, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 168 | `0x824e0e` | **PIECE** | `(unique, 0x1000045c, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 169 | `0x824e0e` | **PIECE** | `(unique, 0x10000454, 8)` | `(stack, 0xa, 2), (unique, 0x1000045c, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 170 | `0x824e16` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x824e18` | **CALL** | `(unique, 0x10000660, 10)` | `(ram, 0x82e7bd, 8), (stack, 0xffffffffffffffb0, 4), (cons...` | Direct function call |
| 172 | `0x824e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x824e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000041c, 8), (unique, 0x10000446, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x824e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000496, 8), (unique, 0x10000514, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x824e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000006d, 8), (unique, 0xaa00, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x824e18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x824e18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x824e18` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000660, 10)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x824e26` | **CALL** | `` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 180 | `0x824e26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x824e2b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| | | | | | |
| 182 | `0x824e47` | **CALL** | `(unique, 0x100005b6, 10)` | `(ram, 0x82e6a0, 8)` | Direct function call |
| 183 | `0x824e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x824e47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x824e4f` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 186 | `0x824e4f` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 187 | `0x824e4f` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 188 | `0x824e4f` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x824e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 190 | `0x824e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 191 | `0x824e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 192 | `0x824e53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |