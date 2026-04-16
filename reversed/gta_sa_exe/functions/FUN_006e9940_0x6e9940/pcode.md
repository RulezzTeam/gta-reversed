# P-code Listing: `FUN_006e9940`

> **Function:** `FUN_006e9940` | **Entry:** `0x6e9940` | **Total ops:** 552

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e7680` | `0x6e7680` | — | [method.md](../FUN_006e7680_0x6e7680/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9953` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xff9, 4), (ram, 0xc4b954, 4)` | Signed integer less-than (<) |
| 1 | `0x6e9953` | **CBRANCH** | `` | `(ram, 0x6e9963, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e9961` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7fb, 4), (ram, 0xc4b950, 4)` | Signed integer less-than (<) |
| 3 | `0x6e9961` | **CBRANCH** | `` | `(ram, 0x6e9974, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e9963` | **CALL** | `` | `(ram, 0x6e7680, 8)` | Direct function call |
| 5 | `0x6e9963` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e9963` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e9963` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e9963` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e9963` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e9963` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e9963` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e9963` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e9963` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (ram, 0x8d3808, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (ram, 0x8d380c, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6e9974` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x6e9978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6e997b` | **CBRANCH** | `` | `(ram, 0x6e9a01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e9981` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6e9982` | **CBRANCH** | `` | `(ram, 0x6e9a7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e9988` | **INT2FLOAT** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 28 | `0x6e998f` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x1000011d, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6e9995` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4), (ram, 0xc2117c, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x6e999f` | **INT2FLOAT** | `(unique, 0x10000131, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 31 | `0x6e99a3` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000131, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6e99a9` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (ram, 0xc21178, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x6e99b7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000115, 4)` | P-code operation |
| | | | | | |
| 34 | `0x6e99ba` | **CALL** | `(unique, 0x100002df, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x6e99ba` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e99ba` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e99ba` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e99ba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6e99bf` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000115, 4)` | P-code operation |
| 46 | `0x6e99bf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x6e99c3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x6e99cb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000129, 4)` | P-code operation |
| | | | | | |
| 49 | `0x6e99ce` | **CALL** | `(unique, 0x100002e9, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 50 | `0x6e99ce` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e99ce` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e99ce` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6e99ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e99e4` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000129, 4)` | P-code operation |
| 61 | `0x6e99e4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x6e99eb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6e99f3` | **INT_ZEXT** | `(unique, 0x100002f3, 4)` | `(ram, 0x8d380c, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6e99f3` | **CAST** | `(stack, 0x54, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6e99f7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x6e99ff` | **BRANCH** | `` | `(ram, 0x6e9a7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x6e9a01` | **INT2FLOAT** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 68 | `0x6e9a08` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000145, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6e9a0e` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (ram, 0xc21184, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x6e9a18` | **INT2FLOAT** | `(unique, 0x10000159, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 71 | `0x6e9a1c` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000159, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6e9a22` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (ram, 0xc21180, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6e9a30` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000013d, 4)` | P-code operation |
| | | | | | |
| 74 | `0x6e9a33` | **CALL** | `(unique, 0x100002c7, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 75 | `0x6e9a33` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e9a33` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e9a33` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e9a33` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6e9a38` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000013d, 4)` | P-code operation |
| 86 | `0x6e9a38` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x6e9a3c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 88 | `0x6e9a44` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000151, 4)` | P-code operation |
| | | | | | |
| 89 | `0x6e9a47` | **CALL** | `(unique, 0x100002d1, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 90 | `0x6e9a47` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e9a47` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e9a47` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e9a47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6e9a5e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000151, 4)` | P-code operation |
| 101 | `0x6e9a5e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6e9a65` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6e9a6d` | **INT_ZEXT** | `(unique, 0x100002db, 4)` | `(ram, 0x8d3808, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x6e9a6d` | **CAST** | `(stack, 0x54, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6e9a71` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6e9a79` | **BRANCH** | `` | `(ram, 0x6e9a7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x6e9a7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x54, 4)` | P-code operation |
| | | | | | |
| 108 | `0x6e9a7f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (ram, 0x8d3808, 1), (ram, 0x8d3808, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (ram, 0x8d380c, 1), (ram, 0x8d380c, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (ram, 0xc2116c, 4), (ram, 0xc2116c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6e9a7f` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6e9a7f` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6e9a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6e9a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6e9a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6e9a7f` | **COPY** | `(unique, 0x100002b5, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 123 | `0x6e9a7f` | **COPY** | `(unique, 0x100002b9, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x6e9a8b` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x6e9a91` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 126 | `0x6e9a9d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 127 | `0x6e9a9d` | **CBRANCH** | `` | `(ram, 0x6e9aa7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6e9a9f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 129 | `0x6e9a9f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x6e9aa5` | **BRANCH** | `` | `(ram, 0x6e9aad, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x6e9aa7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 132 | `0x6e9aa7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x6e9aad` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6e9abd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x6e9abd` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e9abd` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e9abd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e9abd` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e9abd` | **INT_MULT** | `(unique, 0x100001dd, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 146 | `0x6e9abd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4), (unique, 0x100001dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6e9ac3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 148 | `0x6e9ac3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 149 | `0x6e9ac3` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e9ac3` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e9ac3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6e9ac3` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e9ac3` | **INT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 160 | `0x6e9ac3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4), (unique, 0x100001e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x6e9ac9` | **INT2FLOAT** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 162 | `0x6e9ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 163 | `0x6e9ad0` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e9ad0` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e9ad0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e9ad0` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e9ad0` | **INT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 174 | `0x6e9ad0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100001ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x6e9ad6` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 176 | `0x6e9ade` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 177 | `0x6e9ade` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e9ade` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e9ade` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e9ade` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e9ade` | **INT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 188 | `0x6e9ade` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4), (unique, 0x100001f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6e9ae8` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x14, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x6e9aec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 191 | `0x6e9aec` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e9aec` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e9aec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e9aec` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e9aec` | **INT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 202 | `0x6e9aec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x6e9afc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 204 | `0x6e9afc` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e9afc` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e9afc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x6e9b04` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x6e9b04` | **PIECE** | `(unique, 0x1000010a, 2)` | `(stack, 0x54, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 215 | `0x6e9b04` | **SUBPIECE** | `(stack, 0x54, 1)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 216 | `0x6e9b13` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 217 | `0x6e9b20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 218 | `0x6e9b20` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e9b20` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e9b20` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e9b20` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x6e9b2c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 229 | `0x6e9b37` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 230 | `0x6e9b39` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 231 | `0x6e9b4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 232 | `0x6e9b4a` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e9b4a` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e9b4a` | **INDIRECT** | `(register, 0x1120, 10)` | `(unique, 0x100002bd, 10), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e9b4a` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e9b4a` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e9b4a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e9b4a` | **COPY** | `(unique, 0x100002bd, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x6e9b53` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x6e9b5a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 247 | `0x6e9b5c` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 248 | `0x6e9b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 249 | `0x6e9b64` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e9b64` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e9b64` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e9b64` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e9b64` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e9b64` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e9b64` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e9b64` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e9b64` | **INT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 258 | `0x6e9b64` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000205, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x6e9b6e` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 260 | `0x6e9b72` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000c6, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x6e9b76` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x6e9b7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 263 | `0x6e9b7e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e9b7e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e9b7e` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e9b7e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e9b7e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e9b7e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e9b7e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6e9b7e` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc4d998, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x6e9b7e` | **INT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 272 | `0x6e9b7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4), (unique, 0x1000020d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6e9b8a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1120, 10)` | P-code operation |
| 274 | `0x6e9b8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 275 | `0x6e9b8a` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e9b8a` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e9b8a` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e9b8a` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e9b8a` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e9b8a` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e9b8a` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e9b8a` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e9b8a` | **INT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 284 | `0x6e9b8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000215, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x6e9b90` | **INT2FLOAT** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 286 | `0x6e9b98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 287 | `0x6e9b98` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e9b98` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e9b98` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e9b98` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6e9b98` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e9b98` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e9b98` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e9b98` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x6e9b98` | **INT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 296 | `0x6e9b98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4), (unique, 0x1000021d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x6e9b9e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 298 | `0x6e9b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 299 | `0x6e9b9e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e9b9e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6e9b9e` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e9b9e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6e9b9e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e9b9e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e9b9e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e9b9e` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x6e9b9e` | **INT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 308 | `0x6e9b9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000225, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6e9ba8` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x24, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x6e9bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 311 | `0x6e9bac` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e9bac` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6e9bac` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e9bac` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6e9bac` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e9bac` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e9bac` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e9bac` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e9bac` | **INT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 320 | `0x6e9bac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4), (unique, 0x1000022d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x6e9bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 322 | `0x6e9bb2` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e9bb2` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e9bb2` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e9bb2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e9bb2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e9bb2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e9bb2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e9bb2` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x6e9bb2` | **INT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 331 | `0x6e9bb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000235, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6e9bb8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 333 | `0x6e9bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 334 | `0x6e9bbc` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e9bbc` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e9bbc` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6e9bbc` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e9bbc` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6e9bbc` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6e9bbc` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6e9bbc` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x6e9bbc` | **INT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 343 | `0x6e9bbc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (unique, 0x1000023d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x6e9bc2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 345 | `0x6e9bc2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x6e9bc6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 347 | `0x6e9bc8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 348 | `0x6e9bd0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 349 | `0x6e9bd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 350 | `0x6e9bd0` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e9bd0` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e9bd0` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e9bd0` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e9bd0` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e9bd0` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e9bd0` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e9bd0` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x6e9bd0` | **INT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 359 | `0x6e9bd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (unique, 0x10000245, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x6e9bd6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 361 | `0x6e9bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 362 | `0x6e9bd6` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e9bd6` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e9bd6` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e9bd6` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e9bd6` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e9bd6` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6e9bd6` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6e9bd6` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e9bd6` | **INT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 371 | `0x6e9bd6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (unique, 0x1000024d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x6e9bde` | **INT2FLOAT** | `(unique, 0x100000da, 4)` | `(stack, 0x10, 4)` | P-code operation |
| | | | | | |
| 373 | `0x6e9be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 374 | `0x6e9be2` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e9be2` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e9be2` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e9be2` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e9be2` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e9be2` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e9be2` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e9be2` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x6e9be2` | **INT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 383 | `0x6e9be2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000255, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x6e9bec` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x34, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x6e9bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 386 | `0x6e9bf0` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e9bf0` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e9bf0` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e9bf0` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e9bf0` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e9bf0` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e9bf0` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e9bf0` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e9bf0` | **INT_MULT** | `(unique, 0x1000025d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 395 | `0x6e9bf0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (unique, 0x1000025d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x6e9bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 397 | `0x6e9bf6` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e9bf6` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e9bf6` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e9bf6` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e9bf6` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e9bf6` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e9bf6` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e9bf6` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e9bf6` | **INT_MULT** | `(unique, 0x10000265, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 406 | `0x6e9bf6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (unique, 0x10000265, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x6e9bfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 408 | `0x6e9bfc` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e9bfc` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e9bfc` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e9bfc` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e9bfc` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e9bfc` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e9bfc` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e9bfc` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x6e9bfc` | **INT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 417 | `0x6e9bfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4), (unique, 0x1000026d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x6e9c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 419 | `0x6e9c06` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e9c06` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e9c06` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e9c06` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6e9c06` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6e9c06` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e9c06` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6e9c06` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x6e9c06` | **INT_MULT** | `(unique, 0x10000275, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 428 | `0x6e9c06` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4), (unique, 0x10000275, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x6e9c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 430 | `0x6e9c0c` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e9c0c` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6e9c0c` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6e9c0c` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6e9c0c` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e9c0c` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e9c0c` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e9c0c` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x6e9c0c` | **INT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 439 | `0x6e9c0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4), (unique, 0x1000027d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x6e9c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 441 | `0x6e9c12` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e9c12` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e9c12` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e9c12` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e9c12` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e9c12` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e9c12` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e9c12` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x6e9c12` | **INT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 450 | `0x6e9c12` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4), (unique, 0x10000285, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x6e9c18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 452 | `0x6e9c18` | **SUBPIECE** | `(register, 0x1c, 2)` | `(unique, 0x100002b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 453 | `0x6e9c18` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6e9c18` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e9c18` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e9c18` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e9c18` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e9c18` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e9c18` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e9c18` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x6e9c18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000165, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x6e9c24` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 463 | `0x6e9c27` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x44, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x6e9c2b` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 465 | `0x6e9c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 466 | `0x6e9c2e` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e9c2e` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e9c2e` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e9c2e` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e9c2e` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e9c2e` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e9c2e` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e9c2e` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 474 | `0x6e9c2e` | **INT_MULT** | `(unique, 0x10000291, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 475 | `0x6e9c2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000291, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x6e9c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 477 | `0x6e9c34` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e9c34` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6e9c34` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6e9c34` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e9c34` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e9c34` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e9c34` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e9c34` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x6e9c34` | **INT_MULT** | `(unique, 0x10000299, 4)` | `(unique, 0x100002b5, 4), (const, 0x9, 4)` | Integer multiplication |
| 486 | `0x6e9c34` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4), (unique, 0x10000299, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x6e9c3a` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 488 | `0x6e9c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 489 | `0x6e9c3d` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6e9c3d` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6e9c3d` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6e9c3d` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e9c3d` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e9c3d` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e9c3d` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e9c3d` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x6e9c3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000169, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x6e9c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 499 | `0x6e9c45` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6e9c45` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6e9c45` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6e9c45` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6e9c45` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6e9c45` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6e9c45` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6e9c45` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x6e9c45` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016d, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x6e9c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 509 | `0x6e9c4d` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e9c4d` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e9c4d` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e9c4d` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e9c4d` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e9c4d` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e9c4d` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e9c4d` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x6e9c4d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000171, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x6e9c55` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 519 | `0x6e9c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 520 | `0x6e9c58` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e9c58` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6e9c58` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e9c58` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e9c58` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e9c58` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6e9c58` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e9c58` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x6e9c58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000175, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x6e9c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 530 | `0x6e9c60` | **INDIRECT** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6e9c60` | **INDIRECT** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6e9c60` | **INDIRECT** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6e9c60` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6e9c60` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6e9c60` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6e9c60` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6e9c60` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x6e9c60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000179, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x6e9c68` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x6e9c6f` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100002b9, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 541 | `0x6e9c73` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x6e9c7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 543 | `0x6e9c7e` | **COPY** | `(ram, 0x8d3808, 1)` | `(ram, 0x8d3808, 1)` | Direct copy/assignment of a value |
| 544 | `0x6e9c7e` | **COPY** | `(ram, 0x8d380c, 1)` | `(ram, 0x8d380c, 1)` | Direct copy/assignment of a value |
| 545 | `0x6e9c7e` | **COPY** | `(ram, 0xc2116c, 4)` | `(ram, 0xc2116c, 4)` | Direct copy/assignment of a value |
| 546 | `0x6e9c7e` | **COPY** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4)` | Direct copy/assignment of a value |
| 547 | `0x6e9c7e` | **COPY** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4)` | Direct copy/assignment of a value |
| 548 | `0x6e9c7e` | **COPY** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4)` | Direct copy/assignment of a value |
| 549 | `0x6e9c7e` | **COPY** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4)` | Direct copy/assignment of a value |
| 550 | `0x6e9c7e` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 551 | `0x6e9c7e` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |