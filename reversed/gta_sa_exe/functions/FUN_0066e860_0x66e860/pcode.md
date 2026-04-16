# P-code Listing: `FUN_0066e860`

> **Function:** `FUN_0066e860` | **Entry:** `0x66e860` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0066e710` | `0x66e710` | — | [method.md](../FUN_0066e710_0x66e710/method.md) | No |
| `FUN_0065ef30` | `0x65ef30` | — | [method.md](../FUN_0065ef30_0x65ef30/method.md) | No |
| `FUN_0065f3a0` | `0x65f3a0` | — | [method.md](../FUN_0065f3a0_0x65f3a0/method.md) | No |
| `FUN_00669090` | `0x669090` | — | [method.md](../FUN_00669090_0x669090/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e863` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x66e863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x66e863` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66e866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x66e868` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x66e868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x66e868` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x66e868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66e86b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x66e870` | **CBRANCH** | `` | `(ram, 0x66e879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x66e872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x66e872` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 12 | `0x66e872` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x66e876` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x66e883` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 15 | `0x66e883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x66e883` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x66e889` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x274, 4)` | Integer addition |
| 18 | `0x66e889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x66e889` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x66e891` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x66e891` | **CBRANCH** | `` | `(ram, 0x66e89a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x66e894` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x66e897` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x66e89a` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x66e89a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x66e89a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x66e89d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x66e8a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 29 | `0x66e8a0` | **CBRANCH** | `` | `(ram, 0x66e893, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x66e8a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x66e8a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x66e8a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x66e8a5` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x66e8a7` | **CBRANCH** | `` | `(ram, 0x66e8b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x66e8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x66e8ae` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x66e8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x66e8ae` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x66e8ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x66e8b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x66e8b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x66e8b6` | **INT_AND** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x66e8b8` | **CBRANCH** | `` | `(ram, 0x66e8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x66e8ba` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x66e8ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x66e8ba` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x66e8bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x66e8bf` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x66e8bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x66e8bf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x66e8bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x66e8c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x66e8c7` | **CBRANCH** | `` | `(ram, 0x66e8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x66e8c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x66e8c9` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff8f, 4)` | Bitwise AND |
| 56 | `0x66e8c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 57 | `0x66e8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x66e8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x66e8cd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 60 | `0x66e8cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x66e8d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x66e8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x66e8d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x66e8d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x66e8d8` | **INT_AND** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x66e8da` | **CBRANCH** | `` | `(ram, 0x66ea20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x66e8e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x66e8e0` | **INT_AND** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x66e8e2` | **CBRANCH** | `` | `(ram, 0x66e9a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x66e8e8` | **LOAD** | `(unique, 0x100001a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x66e8e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x66e8e8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x66e8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x66e8ed` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 75 | `0x66e8ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x66e8ed` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x66e8ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x66e8f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x66e8f5` | **CBRANCH** | `` | `(ram, 0x66e9a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x66e900` | **CALL** | `(unique, 0x100001d0, 10)` | `(ram, 0x66e710, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 81 | `0x66e900` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x66e905` | **FLOAT2FLOAT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 83 | `0x66e909` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 84 | `0x66e909` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 85 | `0x66e914` | **CBRANCH** | `` | `(ram, 0x66e926, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x66e916` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x66e916` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x66e91a` | **CALL** | `(unique, 0x100001da, 10)` | `(ram, 0x65ef30, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x66e91a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x66e92b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x66e92e` | **CALL** | `` | `(ram, 0x65f3a0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 92 | `0x66e933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x66e933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x66e936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x66e936` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x66e938` | **CBRANCH** | `` | `(ram, 0x66ea20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x66e93e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x66e93e` | **INT_AND** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x66e940` | **CBRANCH** | `` | `(ram, 0x66ea20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x66e94b` | **CALL** | `(unique, 0x100001e4, 10)` | `(ram, 0x66e710, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 101 | `0x66e94b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x66e950` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 103 | `0x66e954` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 104 | `0x66e954` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 105 | `0x66e95f` | **CBRANCH** | `` | `(ram, 0x66ea20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x66e965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x66e965` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x66e968` | **LOAD** | `(unique, 0x100001ee, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x66e968` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x66e968` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x66e96b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffaf, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x66e96e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 113 | `0x66e971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 114 | `0x66e971` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x66e974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x66e976` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 117 | `0x66e976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x66e976` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 119 | `0x66e976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x66e979` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x66e97e` | **CBRANCH** | `` | `(ram, 0x66ea13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x66e98c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x669090, 8), (const, 0x39e, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 123 | `0x66e99a` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 124 | `0x66e9a0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x66e9a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 126 | `0x66e9a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4)` | Load value from memory address |
| 127 | `0x66e9a6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 128 | `0x66e9a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x66e9a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x66e9a6` | **CAST** | `(unique, 0x100001b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x66e9aa` | **CBRANCH** | `` | `(ram, 0x66e933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x66e9ac` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x66e9ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x66e9ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x66e9af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x66e9b1` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 137 | `0x66e9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x66e9b1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 139 | `0x66e9b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x66e9b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x66e9b9` | **CBRANCH** | `` | `(ram, 0x66e933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x66e9c4` | **CALL** | `(unique, 0x100001bc, 10)` | `(ram, 0x66e710, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 143 | `0x66e9c4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x66e9cd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 145 | `0x66e9cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 146 | `0x66e9d8` | **CBRANCH** | `` | `(ram, 0x66e9e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x66e9e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x66e9e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x66e9e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x66e9e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x66e9ea` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffbf, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x66e9ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x66e9ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x66e9f1` | **CALL** | `(unique, 0x100001c6, 10)` | `(ram, 0x65ef30, 8), (unique, 0x17200, 4)` | Direct function call |
| 155 | `0x66e9f1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x66e9f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 157 | `0x66e9fc` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 158 | `0x66ea09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x669090, 8), (const, 0x384, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 159 | `0x66ea10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 160 | `0x66ea1b` | **CALL** | `` | `(ram, 0x65f3a0, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 161 | `0x66ea20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x66ea20` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 163 | `0x66ea20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x66ea25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |