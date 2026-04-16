# P-code Listing: `FUN_00561b10`

> **Function:** `FUN_00561b10` | **Entry:** `0x561b10` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xb7cb28, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005618d0` | `0x5618d0` | — | [method.md](../FUN_005618d0_0x5618d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| longlong | longlong | — |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561b19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x561b1b` | **CBRANCH** | `` | `(ram, 0x561c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x561b30` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb80, 4), (ram, 0xb7cb68, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x561b32` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x561b38` | **INT2FLOAT** | `(unique, 0x10000033, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x561b3c` | **COPY** | `(ram, 0xb7cb40, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x561b43` | **CBRANCH** | `` | `(ram, 0x561b4b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x561b45` | **FLOAT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x10000033, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x561b4b` | **MULTIEQUAL** | `(unique, 0x10000027, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x561b4b` | **FLOAT_DIV** | `(unique, 0x1000002b, 4)` | `(const, 0x447a0000, 4), (unique, 0x10000027, 4)` | Floating-point division |
| | | | | | |
| 10 | `0x561b57` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x561b63` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x561b6f` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x561b7b` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x561b81` | **COPY** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x561b8c` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(ram, 0xb7cb28, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb50, 4)` | `(unique, 0x1000002b, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x561b8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x561b8c` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x561b8c` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x561b8c` | **PIECE** | `(unique, 0x100000a6, 8)` | `(ram, 0xb7cb3c, 4), (ram, 0xb7cb38, 4)` | Concatenate two values into a larger one |
| 37 | `0x561b8c` | **INT_RIGHT** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x561b8c` | **COPY** | `(unique, 0x100000be, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 39 | `0x561b8c` | **CAST** | `(unique, 0x100000c7, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x561b9c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xb7cb38, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 41 | `0x561ba4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x561ba4` | **INT_SUB** | `(unique, 0x49000, 4)` | `(register, 0x8, 4), (ram, 0xb7cb3c, 4)` | Integer subtraction |
| 43 | `0x561ba4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x561bb8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000053, 8)` | P-code operation |
| 45 | `0x561bb8` | **INT_AND** | `(unique, 0x10000053, 8)` | `(unique, 0x10000065, 8), (const, 0x7fffffffffffffff, 8)` | Bitwise AND |
| 46 | `0x561bb8` | **INT_SUB** | `(unique, 0x10000065, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x100000a6, 8)` | Integer subtraction |
| | | | | | |
| 47 | `0x561bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x561bd0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000cf, 8)` | P-code operation |
| 49 | `0x561bd0` | **INT_LEFT** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000009e, 8), (const, 0x20, 4)` | Left bit shift |
| 50 | `0x561bd0` | **INT_ZEXT** | `(unique, 0x1000007d, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x561bd0` | **INT_AND** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000007d, 8), (const, 0x80000000, 8)` | Bitwise AND |
| 52 | `0x561bd0` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x561bd4` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 54 | `0x561bd6` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 55 | `0x561bd8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 56 | `0x561bdc` | **CBRANCH** | `` | `(ram, 0x561bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x561be4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x561be6` | **CBRANCH** | `` | `(ram, 0x561bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x561bee` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(ram, 0xb7cb64, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x561bf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x561c32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(unique, 0x100000bf, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(unique, 0x100000c3, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x561c32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x561c32` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x561c32` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x561c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x561c40` | **CBRANCH** | `` | `(ram, 0x561c4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x561c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x561c49` | **CBRANCH** | `` | `(ram, 0x561c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x561c4b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x561c53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x561c58` | **CALL** | `` | `(ram, 0x5618d0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 89 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(register, 0x0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x561c58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x561c65` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 108 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (ram, 0xb7cb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4), (ram, 0xb7cb2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (ram, 0xb7cb38, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (ram, 0xb7cb3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (ram, 0xb7cb40, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4), (ram, 0xb7cb50, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4), (ram, 0xb7cb68, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4), (ram, 0xb7cb6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4), (ram, 0xb7cb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4), (ram, 0xb7cb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4), (ram, 0xb7cb80, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x561c6b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x561c6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x561c6e` | **COPY** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4)` | Direct copy/assignment of a value |
| 128 | `0x561c6e` | **COPY** | `(ram, 0xb7cb2c, 4)` | `(ram, 0xb7cb2c, 4)` | Direct copy/assignment of a value |
| 129 | `0x561c6e` | **COPY** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4)` | Direct copy/assignment of a value |
| 130 | `0x561c6e` | **COPY** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4)` | Direct copy/assignment of a value |
| 131 | `0x561c6e` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |
| 132 | `0x561c6e` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 133 | `0x561c6e` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 134 | `0x561c6e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 135 | `0x561c6e` | **COPY** | `(ram, 0xb7cb50, 4)` | `(ram, 0xb7cb50, 4)` | Direct copy/assignment of a value |
| 136 | `0x561c6e` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| 137 | `0x561c6e` | **COPY** | `(ram, 0xb7cb68, 4)` | `(ram, 0xb7cb68, 4)` | Direct copy/assignment of a value |
| 138 | `0x561c6e` | **COPY** | `(ram, 0xb7cb6c, 4)` | `(ram, 0xb7cb6c, 4)` | Direct copy/assignment of a value |
| 139 | `0x561c6e` | **COPY** | `(ram, 0xb7cb70, 4)` | `(ram, 0xb7cb70, 4)` | Direct copy/assignment of a value |
| 140 | `0x561c6e` | **COPY** | `(ram, 0xb7cb74, 4)` | `(ram, 0xb7cb74, 4)` | Direct copy/assignment of a value |
| 141 | `0x561c6e` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 142 | `0x561c6e` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 143 | `0x561c6e` | **COPY** | `(ram, 0xb7cb80, 4)` | `(ram, 0xb7cb80, 4)` | Direct copy/assignment of a value |
| 144 | `0x561c6e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |