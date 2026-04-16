# P-code Listing: `FUN_005394c0`

> **Function:** `FUN_005394c0` | **Entry:** `0x5394c0` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5394c7` | **COPY** | `(unique, 0x100001f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5394c9` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 2 | `0x5394c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5394cc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5394d4` | **LOAD** | `(unique, 0x1000022f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5394d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5394d4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5394d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5394d4` | **MULTIEQUAL** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001f6, 1), (unique, 0x100001f3, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5394d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5394d7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x10000237, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x5394d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x5394d7` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5394d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5394dc` | **CBRANCH** | `` | `(ram, 0x5396b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5394e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5394e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5394e9` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x5394e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5394f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5394f0` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x5394f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5394f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5394f7` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x5394fb` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a2, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x5394ff` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x539501` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x100000b6, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x539505` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000004e, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x539507` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000092, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x53950d` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x539519` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000072, 4), (unique, 0x1000007e, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x53951e` | **CBRANCH** | `` | `(ram, 0x5396b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x53952a` | **FLOAT_MULT** | `(unique, 0x100001da, 4)` | `(stack, 0x14, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x539532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x539538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x539538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x53953b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x53953b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x53953e` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x53954c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x53954c` | **FLOAT_SUB** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (unique, 0x100001de, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x539552` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| 48 | `0x539552` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x539554` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 50 | `0x539554` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x539554` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x539559` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x53955e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x539567` | **INT2FLOAT** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000023b, 4)` | P-code operation |
| 63 | `0x539567` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x53956b` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000fe, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x539571` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x539579` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 67 | `0x539579` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000f6, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x539579` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x53957e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x539583` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 79 | `0x53958c` | **INT2FLOAT** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000023f, 4)` | P-code operation |
| 80 | `0x53958c` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x539590` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000011a, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x539596` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x53959e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 84 | `0x53959e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000112, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x53959e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5395a8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x5395b3` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 96 | `0x5395c6` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000146, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x5395da` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x5395de` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5395e6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5395ee` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5395fa` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x539602` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x53960a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x539612` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 105 | `0x539612` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000013e, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x539612` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x539628` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x53962f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x539634` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x53963f` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 119 | `0x53963f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53963f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x539655` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x53965c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x539661` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x53966c` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 133 | `0x53966c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53966c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x539671` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000243, 4)` | Load value from memory address |
| 144 | `0x539671` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x539673` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 146 | `0x539675` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x539677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000247, 4), (register, 0x...` | Store value to memory address |
| 148 | `0x539677` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x539677` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x539679` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 151 | `0x539684` | **CBRANCH** | `` | `(ram, 0x53968f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x539688` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 153 | `0x539688` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x539688` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x53968d` | **BRANCH** | `` | `(ram, 0x5396af, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x539691` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 165 | `0x539691` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x539691` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x53969c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 176 | `0x53969c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53969c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x5396a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x5396a3` | **CBRANCH** | `` | `(ram, 0x5396af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5396aa` | **CALL** | `` | `(ram, 0x539360, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 189 | `0x5396aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5396aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x5396af` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5396af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5396af` | **COPY** | `(unique, 0x100001f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x5396b1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5396b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5396b1` | **MULTIEQUAL** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001f5, 1), (unique, 0x100001f5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x5396b5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x5396b8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 217 | `0x5396b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x5396bd` | **CBRANCH** | `` | `(ram, 0x5394d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x5396c8` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x100001f3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x5396cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 221 | `0x5396cf` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |