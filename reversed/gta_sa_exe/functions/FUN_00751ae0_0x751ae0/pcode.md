# P-code Listing: `FUN_00751ae0`

> **Function:** `FUN_00751ae0` | **Entry:** `0x751ae0` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edb30` | `0x7edb30` | — | [method.md](../FUN_007edb30_0x7edb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751ae5` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x751ae5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x751ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x751ae8` | **FLOAT_NEG** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4 | `0x751af8` | **FLOAT_ABS** | `(register, 0x0, 4)` | `(unique, 0x10000012, 4)` | Floating-point absolute value |
| | | | | | |
| 5 | `0x751b02` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3f7fffff, 4), (unique, 0x10000062, 4)` | Unsigned integer less-than (<) |
| 6 | `0x751b02` | **CBRANCH** | `` | `(ram, 0x751b18, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x751b02` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x751b06` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000008e, 4)` | Signed integer less-than (<) |
| 9 | `0x751b06` | **CBRANCH** | `` | `(ram, 0x751b10, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x751b06` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x751b08` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x751b0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 13 | `0x751b10` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 14 | `0x751b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 15 | `0x751b1d` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x3effffff, 4), (unique, 0x10000066, 4)` | Unsigned integer less-than (<) |
| 16 | `0x751b1d` | **CBRANCH** | `` | `(ram, 0x751baa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 17 | `0x751b1d` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x751b28` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000008a, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 19 | `0x751b28` | **CBRANCH** | `` | `(ram, 0x751b32, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x751b28` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x751b2a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| | | | | | |
| 22 | `0x751b31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 23 | `0x751b32` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| | | | | | |
| 24 | `0x751b36` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| 25 | `0x751b36` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x751b3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| | | | | | |
| 27 | `0x751b40` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x751b42` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 29 | `0x751b42` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 30 | `0x751b48` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x751b4a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 32 | `0x751b4a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x751b50` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x751b52` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 35 | `0x751b52` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 36 | `0x751b58` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x751b5a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 38 | `0x751b5a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x751b60` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x751b62` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 41 | `0x751b62` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 42 | `0x751b68` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x751b6c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 44 | `0x751b6c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x751b72` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 46 | `0x751b72` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x751b78` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x751b7a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 49 | `0x751b7a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 50 | `0x751b80` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x751b82` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 52 | `0x751b82` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x751b88` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x751b8a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 55 | `0x751b8a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 56 | `0x751b90` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 57 | `0x751b92` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| 58 | `0x751b92` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x751b96` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x33a22168, 4)` | P-code operation |
| 60 | `0x751b96` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x751b9c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| 62 | `0x751b9c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x751ba0` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fda, 4)` | P-code operation |
| 64 | `0x751ba0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x751ba6` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x751ba9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 67 | `0x751baa` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 68 | `0x751baa` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x751bac` | **CBRANCH** | `` | `(ram, 0x751c53, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x751bb6` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000012, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x751bbc` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x751bcb` | **CALL** | `(unique, 0x10000080, 10)` | `(ram, 0x7edb30, 8), (unique, 0x1000002a, 4), (unique, 0x1...` | Direct function call |
| 73 | `0x751bcb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000080, 10)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x751bd0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| | | | | | |
| 75 | `0x751bd4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| 76 | `0x751bd4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x751bdd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 78 | `0x751bdd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 79 | `0x751be3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 80 | `0x751be3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x751be7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 82 | `0x751be7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x751bed` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 84 | `0x751bed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x751bf1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 86 | `0x751bf1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 87 | `0x751bf7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 88 | `0x751bf7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x751bfb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 90 | `0x751bfb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x751c01` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 92 | `0x751c01` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x751c05` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 94 | `0x751c05` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 95 | `0x751c0b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 96 | `0x751c0b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x751c0f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| | | | | | |
| 98 | `0x751c13` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 99 | `0x751c13` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x751c19` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 101 | `0x751c19` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x751c1f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 103 | `0x751c1f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x751c23` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 105 | `0x751c23` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 106 | `0x751c29` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 107 | `0x751c29` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x751c2d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 109 | `0x751c2d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x751c33` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 111 | `0x751c33` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x751c37` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 113 | `0x751c37` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 114 | `0x751c3d` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 115 | `0x751c3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x751c41` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x33a22168, 4)` | P-code operation |
| 117 | `0x751c41` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x751c47` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 119 | `0x751c49` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 120 | `0x751c4b` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40490fda, 4)` | P-code operation |
| 121 | `0x751c4b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x751c52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 123 | `0x751c59` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000012, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x751c5d` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x751c6c` | **CALL** | `(unique, 0x1000006e, 10)` | `(ram, 0x7edb30, 8), (unique, 0x10000046, 4), (unique, 0x1...` | Direct function call |
| 126 | `0x751c6c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000006e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x751c73` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 128 | `0x751c77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| | | | | | |
| 129 | `0x751c7b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| 130 | `0x751c7b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x751c88` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 132 | `0x751c88` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 133 | `0x751c88` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x751c8e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 135 | `0x751c8e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 136 | `0x751c98` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 137 | `0x751c98` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x751c9c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 139 | `0x751c9c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x751ca2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 141 | `0x751ca2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x751ca6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 143 | `0x751ca6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 144 | `0x751cac` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 145 | `0x751cac` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x751cb0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 147 | `0x751cb0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x751cb6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 149 | `0x751cb6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x751cba` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 151 | `0x751cba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 152 | `0x751cc0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 153 | `0x751cc0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x751cc4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| | | | | | |
| 155 | `0x751cc8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 156 | `0x751cc8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x751cce` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 158 | `0x751cce` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x751cd4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 160 | `0x751cd4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x751cd8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 162 | `0x751cd8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 163 | `0x751cde` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 164 | `0x751cde` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x751ce2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 166 | `0x751ce2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x751ce8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 168 | `0x751ce8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x751cec` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 170 | `0x751cec` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 171 | `0x751cf2` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 172 | `0x751cf4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x751cf6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 174 | `0x751cfa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 175 | `0x751cfa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x751cfe` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 177 | `0x751cfe` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x751d02` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 179 | `0x751d06` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 180 | `0x751d08` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 181 | `0x751d0a` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 182 | `0x751d0c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 183 | `0x751d0c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 184 | `0x751d10` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 185 | `0x751d12` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x751d15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |