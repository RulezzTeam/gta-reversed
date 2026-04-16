# P-code Listing: `FUN_0072b630`

> **Function:** `FUN_0072b630` | **Entry:** `0x72b630` | **Total ops:** 213

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b638` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x72b638` | **INT_AND** | `(unique, 0x10000013, 4)` | `(ram, 0xc87abc, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x72b63b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x72b643` | **CBRANCH** | `` | `(ram, 0x72b7e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72b643` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x72b64f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x72b651` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x72b659` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x72b661` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x72b661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x72b664` | **CBRANCH** | `` | `(ram, 0x72b66b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x72b666` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x72b666` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x72b66b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x72b66b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x72b66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x72b673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x72b673` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x72b681` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x72b689` | **CBRANCH** | `` | `(ram, 0x72b6a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x72b68b` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x72b68b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x72b68e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x72b694` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x72b694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x72b694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x72b6a2` | **BRANCH** | `` | `(ram, 0x72b6be, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x72b6a4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 28 | `0x72b6aa` | **CALLOTHER** | `(unique, 0x10000141, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x72b6aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000141, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x72b6ac` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 31 | `0x72b6ae` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x72b6b2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 33 | `0x72b6b8` | **CALLOTHER** | `(unique, 0x1000014b, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x72b6b8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x72b6ba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 36 | `0x72b6be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x72b6be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x72b6c2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x72b6ca` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 40 | `0x72b6ca` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x72b6ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72b6ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72b6ca` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72b6ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72b6ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72b6ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72b6ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72b6ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x72b6ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x72b6d3` | **FLOAT_MULT** | `(unique, 0x1000001f, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x72b6de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x72b6de` | **INT_AND** | `(unique, 0x1000003f, 4)` | `(ram, 0xc8143c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x72b6e4` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x72b6ee` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x72b6fa` | **FLOAT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000001f, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x72b706` | **FLOAT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000047, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x72b712` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000073, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x72b71a` | **CBRANCH** | `` | `(ram, 0x72b742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x72b71c` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc8143c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 68 | `0x72b724` | **COPY** | `(ram, 0xc81430, 4)` | `(const, 0x42aa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x72b72e` | **COPY** | `(ram, 0xc81434, 4)` | `(const, 0xc47f0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x72b738` | **COPY** | `(ram, 0xc81438, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x72b742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x72b742` | **INT_AND** | `(unique, 0x10000087, 4)` | `(ram, 0xc8143c, 4), (const, 0x2, 4)` | Bitwise AND |
| 73 | `0x72b742` | **MULTIEQUAL** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4), (ram, 0xc81430, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x72b742` | **MULTIEQUAL** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4), (ram, 0xc81434, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x72b742` | **MULTIEQUAL** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4), (ram, 0xc81438, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x72b742` | **MULTIEQUAL** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x72b744` | **CBRANCH** | `` | `(ram, 0x72b76c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x72b746` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc8143c, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 79 | `0x72b74e` | **COPY** | `(ram, 0xc81424, 4)` | `(const, 0x44d26000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x72b758` | **COPY** | `(ram, 0xc81428, 4)` | `(const, 0xc4f48000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x72b762` | **COPY** | `(ram, 0xc8142c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x72b76c` | **MULTIEQUAL** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4), (ram, 0xc81424, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x72b76c` | **MULTIEQUAL** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4), (ram, 0xc81428, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x72b76c` | **MULTIEQUAL** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4), (ram, 0xc8142c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x72b76c` | **MULTIEQUAL** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x72b771` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x72b776` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x72b77b` | **CALL** | `(unique, 0x1000015d, 10)` | `(ram, 0x417610, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 89 | `0x72b77b` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72b77b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72b77b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72b77b` | **INDIRECT** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72b77b` | **INDIRECT** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72b77b` | **INDIRECT** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x72b77b` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x72b77b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000033, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x72b77b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000063, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x72b77b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000007f, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x72b77b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72b77b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x72b77b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x72b77b` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0xc81430, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x72b77b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x72b780` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| | | | | | |
| 110 | `0x72b786` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 111 | `0x72b790` | **CBRANCH** | `` | `(ram, 0x72b798, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x72b792` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 113 | `0x72b796` | **BRANCH** | `` | `(ram, 0x72b79a, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x72b79a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x72b79f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x72b7a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x72b7a9` | **CALL** | `(unique, 0x10000167, 10)` | `(ram, 0x417610, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 118 | `0x72b7a9` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72b7a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x72b7a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x72b7a9` | **INDIRECT** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x72b7a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x72b7a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x72b7a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x72b7a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x72b7a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x72b7a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x72b7a9` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0xc81424, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x72b7a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000167, 10)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x72b7ae` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 139 | `0x72b7b2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 140 | `0x72b7bc` | **CBRANCH** | `` | `(ram, 0x72b7c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x72b7be` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 142 | `0x72b7c2` | **BRANCH** | `` | `(ram, 0x72b7c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x72b7c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x72b7ca` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x72b7d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000af, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 146 | `0x72b7dd` | **CBRANCH** | `` | `(ram, 0x72b7e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x72b7e3` | **BRANCH** | `` | `(ram, 0x72b7e7, 1)` | Unconditional jump to target address |
| 148 | `0x72b7e3` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (ram, 0xb6f038, 4), (ram, 0xb6f038, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (ram, 0xc81334, 4), (ram, 0xc81334, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4), (ram, 0xc81424, 4), (ram, 0xc81424, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4), (ram, 0xc81428, 4), (ram, 0xc81428, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4), (ram, 0xc8142c, 4), (ram, 0xc8142c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4), (ram, 0xc81430, 4), (ram, 0xc81430, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4), (ram, 0xc81434, 4), (ram, 0xc81434, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4), (ram, 0xc81438, 4), (ram, 0xc81438, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4), (ram, 0xc8143c, 4), (ram, 0xc8143c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x72b7e7` | **MULTIEQUAL** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4), (ram, 0xc87abc, 4), (ram, 0xc87abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x72b7e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x72b7eb` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffe4, 4), (ram, 0xc81334, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x72b7f7` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x72b803` | **FLOAT_ABS** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4)` | Floating-point absolute value |
| | | | | | |
| 165 | `0x72b805` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f2, 4), (unique, 0x100000de, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x72b80e` | **CBRANCH** | `` | `(ram, 0x72b81f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x72b816` | **COPY** | `(ram, 0xc81334, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x72b81e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 169 | `0x72b81e` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 170 | `0x72b81e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 171 | `0x72b81e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 172 | `0x72b81e` | **COPY** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4)` | Direct copy/assignment of a value |
| 173 | `0x72b81e` | **COPY** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4)` | Direct copy/assignment of a value |
| 174 | `0x72b81e` | **COPY** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4)` | Direct copy/assignment of a value |
| 175 | `0x72b81e` | **COPY** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4)` | Direct copy/assignment of a value |
| 176 | `0x72b81e` | **COPY** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4)` | Direct copy/assignment of a value |
| 177 | `0x72b81e` | **COPY** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4)` | Direct copy/assignment of a value |
| 178 | `0x72b81e` | **COPY** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4)` | Direct copy/assignment of a value |
| 179 | `0x72b81e` | **COPY** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4)` | Direct copy/assignment of a value |
| 180 | `0x72b81e` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x72b81f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000da, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 182 | `0x72b830` | **CBRANCH** | `` | `(ram, 0x72b840, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x72b832` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(ram, 0xc81334, 4), (unique, 0x100000f2, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x72b836` | **COPY** | `(ram, 0xc81334, 4)` | `(unique, 0x10000103, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x72b83f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 186 | `0x72b83f` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 187 | `0x72b83f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 188 | `0x72b83f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 189 | `0x72b83f` | **COPY** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4)` | Direct copy/assignment of a value |
| 190 | `0x72b83f` | **COPY** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4)` | Direct copy/assignment of a value |
| 191 | `0x72b83f` | **COPY** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4)` | Direct copy/assignment of a value |
| 192 | `0x72b83f` | **COPY** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4)` | Direct copy/assignment of a value |
| 193 | `0x72b83f` | **COPY** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4)` | Direct copy/assignment of a value |
| 194 | `0x72b83f` | **COPY** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4)` | Direct copy/assignment of a value |
| 195 | `0x72b83f` | **COPY** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4)` | Direct copy/assignment of a value |
| 196 | `0x72b83f` | **COPY** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4)` | Direct copy/assignment of a value |
| 197 | `0x72b83f` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x72b840` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(ram, 0xc81334, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x72b844` | **COPY** | `(ram, 0xc81334, 4)` | `(unique, 0x100000ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x72b84d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x72b84d` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 202 | `0x72b84d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 203 | `0x72b84d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 204 | `0x72b84d` | **COPY** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4)` | Direct copy/assignment of a value |
| 205 | `0x72b84d` | **COPY** | `(ram, 0xc81424, 4)` | `(ram, 0xc81424, 4)` | Direct copy/assignment of a value |
| 206 | `0x72b84d` | **COPY** | `(ram, 0xc81428, 4)` | `(ram, 0xc81428, 4)` | Direct copy/assignment of a value |
| 207 | `0x72b84d` | **COPY** | `(ram, 0xc8142c, 4)` | `(ram, 0xc8142c, 4)` | Direct copy/assignment of a value |
| 208 | `0x72b84d` | **COPY** | `(ram, 0xc81430, 4)` | `(ram, 0xc81430, 4)` | Direct copy/assignment of a value |
| 209 | `0x72b84d` | **COPY** | `(ram, 0xc81434, 4)` | `(ram, 0xc81434, 4)` | Direct copy/assignment of a value |
| 210 | `0x72b84d` | **COPY** | `(ram, 0xc81438, 4)` | `(ram, 0xc81438, 4)` | Direct copy/assignment of a value |
| 211 | `0x72b84d` | **COPY** | `(ram, 0xc8143c, 4)` | `(ram, 0xc8143c, 4)` | Direct copy/assignment of a value |
| 212 | `0x72b84d` | **COPY** | `(ram, 0xc87abc, 4)` | `(ram, 0xc87abc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **RETURN** | Return from current function |