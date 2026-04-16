# P-code Listing: `FUN_006e6ef0`

> **Function:** `FUN_006e6ef0` | **Entry:** `0x6e6ef0` | **Total ops:** 320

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
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e6ef7` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x6e6ef9` | **CBRANCH** | `` | `(ram, 0x6e6f01, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e6efb` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3 | `0x6e6f01` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x6e6f05` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x6e6f07` | **CBRANCH** | `` | `(ram, 0x6e6f0f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e6f09` | **INT_2COMP** | `(register, 0x4, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 7 | `0x6e6f0f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6e6f4f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6e6f53` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 10 | `0x6e6f83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 11 | `0x6e6f83` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e6f83` | **INDIRECT** | `(register, 0x1130, 10)` | `(register, 0x1100, 10), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e6f83` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e6f83` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e6f83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e6f83` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e6f83` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6e6f8c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x6e6f91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x6e6f91` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001b1, 4)` | P-code operation |
| 21 | `0x6e6f91` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e6f91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000135, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6e6f91` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e6f98` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40000000, 4)` | P-code operation |
| 25 | `0x6e6f98` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x6e6f9e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6e6fa0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 28 | `0x6e6fa0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6e6fa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 30 | `0x6e6fa4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 31 | `0x6e6fa4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 32 | `0x6e6fa6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 33 | `0x6e6fa6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 34 | `0x6e6fa6` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e6fa6` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e6fa6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e6fa6` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e6fa6` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6e6fae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 40 | `0x6e6fae` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e6fae` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e6fae` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1120, 10), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e6fae` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e6fae` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e6fae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e6fae` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6e6fae` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6e6fb7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x6e6fbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x6e6fbc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001b5, 4)` | P-code operation |
| 51 | `0x6e6fbc` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e6fbc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000139, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6e6fbc` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e6fc5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40000000, 4)` | P-code operation |
| 55 | `0x6e6fc5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x6e6fd3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6e6fd5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 58 | `0x6e6fd5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6e6fd9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dc90fdb, 4)` | P-code operation |
| 60 | `0x6e6fd9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6e6fdf` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 62 | `0x6e6fe1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 63 | `0x6e6fe9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 64 | `0x6e6fe9` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e6fe9` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e6fe9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e6fe9` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e6fe9` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6e6feb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x6e6ff7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 71 | `0x6e6ff7` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e6ff7` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e6ff7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e6ff7` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e6ff7` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e6ff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6e6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 78 | `0x6e6ffa` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e6ffa` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e6ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e6ffa` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e6ffa` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e6ffa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x6e7047` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 85 | `0x6e7047` | **INDIRECT** | `(register, 0x1120, 10)` | `(unique, 0x1000019d, 10), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e7047` | **INDIRECT** | `(register, 0x1130, 10)` | `(unique, 0x100001a7, 10), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e7047` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e7047` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e7047` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6e7047` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e7047` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e7047` | **COPY** | `(unique, 0x1000019d, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 93 | `0x6e7047` | **COPY** | `(unique, 0x100001a7, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6e704c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x6e7051` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 96 | `0x6e7051` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001b9, 4)` | P-code operation |
| 97 | `0x6e7051` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e7051` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6e7051` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e7058` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 101 | `0x6e7058` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x6e705e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6e7060` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 104 | `0x6e7060` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x6e7064` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 106 | `0x6e7064` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 107 | `0x6e7064` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 108 | `0x6e7066` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 109 | `0x6e7066` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 110 | `0x6e7066` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e7066` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e7066` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e7066` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e7066` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x6e706e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 116 | `0x6e706e` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1120, 10), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e706e` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e706e` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e706e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e706e` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e706e` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x6e7073` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x6e7078` | **LOAD** | `(unique, 0x100001bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 124 | `0x6e7078` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 125 | `0x6e7078` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e7078` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000141, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6e7078` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6e707f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x6e707f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6e7082` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 131 | `0x6e7082` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6e7088` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 133 | `0x6e7088` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e7088` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e7088` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e7088` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e7088` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e7088` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6e708d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6e708f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 141 | `0x6e708f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x6e7093` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e7775fa, 4)` | P-code operation |
| 143 | `0x6e7093` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x6e709b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 145 | `0x6e709b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 146 | `0x6e709b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 147 | `0x6e709d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 148 | `0x6e709d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 149 | `0x6e709d` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e709d` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e709d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e709d` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e709d` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x6e709f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6e709f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 156 | `0x6e709f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 157 | `0x6e709f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6e70a2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 159 | `0x6e70a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 160 | `0x6e70a2` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e70a2` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e70a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e70a2` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e70a2` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e70a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x6e70e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 167 | `0x6e70e5` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e70e5` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e70e5` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e70e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e70e5` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e70e5` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x6e70ea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 174 | `0x6e70ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 175 | `0x6e70ef` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001c1, 4)` | P-code operation |
| 176 | `0x6e70ef` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e70ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000145, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6e70ef` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6e70f6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 180 | `0x6e70f6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x6e70fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x6e70fe` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 183 | `0x6e70fe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x6e7102` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 185 | `0x6e7102` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 186 | `0x6e7102` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 187 | `0x6e7104` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 188 | `0x6e7104` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 189 | `0x6e7104` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e7104` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e7104` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e7104` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e7104` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x6e710c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 195 | `0x6e710c` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e710c` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e710c` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e710c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e710c` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e710c` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x6e7111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6e7111` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x6e7114` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x6e7119` | **LOAD** | `(unique, 0x100001c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 205 | `0x6e7119` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 206 | `0x6e7119` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e7119` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000149, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6e7119` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6e7120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6e7120` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x6e7123` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 212 | `0x6e7123` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x6e712b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x6e712b` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e712b` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e712b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e712b` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e712b` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e712b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x6e712e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6e7130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 222 | `0x6e7130` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e7130` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e7130` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e7130` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e7130` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e7130` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x6e7133` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 229 | `0x6e7133` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x6e7137` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ea0d97c, 4)` | P-code operation |
| 231 | `0x6e7137` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x6e713d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 233 | `0x6e713d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 234 | `0x6e713d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 235 | `0x6e713f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 236 | `0x6e713f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 237 | `0x6e713f` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e713f` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e713f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e713f` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e713f` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x6e7141` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 243 | `0x6e7141` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e7141` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e7141` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e7141` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e7141` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x6e7146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6e7146` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6e7149` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x6e7149` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 252 | `0x6e7149` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6e714c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 254 | `0x6e714c` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x6e714e` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x6e715e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 257 | `0x6e7161` | **CBRANCH** | `` | `(ram, 0x6e716b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6e7165` | **COPY** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6e716b` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6e716b` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a5, 4), (ram, 0x8d3924, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x6e7176` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (ram, 0x8d3920, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x6e717c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x100000b1, 4)` | Store value to memory address |
| 263 | `0x6e717c` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e717c` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e717c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e717c` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e717c` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x6e7182` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6e7182` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6e7185` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0xa900, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6e718b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6e718b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6e718e` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x6e7194` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000116, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x6e719c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 276 | `0x6e719c` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x6e719f` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x6e71a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100000da, 4)` | Store value to memory address |
| 279 | `0x6e71a3` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e71a3` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e71a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e71a3` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e71a3` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x6e71a5` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x6e71ab` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x6e71b7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e2, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 287 | `0x6e71be` | **CBRANCH** | `` | `(ram, 0x6e71e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6e71ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 289 | `0x6e71d1` | **CBRANCH** | `` | `(ram, 0x6e71e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6e71db` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(ram, 0xc812e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x6e71e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x1000012c, 4)` | Store value to memory address |
| 292 | `0x6e71e1` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e71e1` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e71e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6e71e1` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e71e1` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x6e71e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x6e71e6` | **COPY** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4)` | Direct copy/assignment of a value |
| 299 | `0x6e71e6` | **COPY** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4)` | Direct copy/assignment of a value |
| 300 | `0x6e71e6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 301 | `0x6e71e6` | **COPY** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4)` | Direct copy/assignment of a value |
| 302 | `0x6e71e6` | **COPY** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x6e71ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f7d70a4, 4), (unique, 0x100000e2, 4)` | Floating-point less-than |
| | | | | | |
| 304 | `0x6e71f4` | **CBRANCH** | `` | `(ram, 0x6e71fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x6e71f8` | **COPY** | `(unique, 0x100000f6, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x6e71fe` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6e71fe` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000e6, 4), (ram, 0xc812e0, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x6e7204` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100000ee, 4)` | Store value to memory address |
| 309 | `0x6e7204` | **INDIRECT** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e7204` | **INDIRECT** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6e7204` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e7204` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e7204` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x6e7209` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 315 | `0x6e7209` | **COPY** | `(ram, 0x8d3920, 4)` | `(ram, 0x8d3920, 4)` | Direct copy/assignment of a value |
| 316 | `0x6e7209` | **COPY** | `(ram, 0x8d3924, 4)` | `(ram, 0x8d3924, 4)` | Direct copy/assignment of a value |
| 317 | `0x6e7209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 318 | `0x6e7209` | **COPY** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4)` | Direct copy/assignment of a value |
| 319 | `0x6e7209` | **COPY** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |