# P-code Listing: `FUN_0049ee10`

> **Function:** `FUN_0049ee10` | **Entry:** `0x49ee10` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ee18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x49ee1a` | **CBRANCH** | `` | `(ram, 0x49ee21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49ee1c` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x49ee1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49ee1f` | **BRANCH** | `` | `(ram, 0x49ee26, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x49ee21` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x49ee21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x49ee26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x49ee26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49ee2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 10 | `0x49ee2d` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x49ee2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x49ee2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x49ee32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x49ee32` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x49ee32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x49ee35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49ee35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x49ee38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x49ee38` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x49ee38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x49ee3d` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000035, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x49ee41` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x49ee43` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000049, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x49ee47` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000085, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x49ee49` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x49ee57` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x49ee5c` | **CBRANCH** | `` | `(ram, 0x49f02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x49ee84` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f000000, 4), (const, 0x3e8...` | Direct function call |
| 29 | `0x49ee84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x49ee84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x49ee84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49ee84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x49ee8f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 39 | `0x49ee8f` | **CBRANCH** | `` | `(ram, 0x49f02d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x49eea0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 41 | `0x49eea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x49eea0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x49eea0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x49eea0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x49eea0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x49eea0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x49eea0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x49eea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x49eeab` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 61 | `0x49eeb1` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 62 | `0x49eeb5` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x10000115, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x49eebb` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x3df5c290, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x49eec1` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x49eecb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 66 | `0x49eecb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x49eecb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000109, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49eecb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49eecb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x49eed6` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 76 | `0x49eedc` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 77 | `0x49eee0` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000013d, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x49eee6` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x3cf5c294, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x49eeec` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x3df5c28f, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x49eef6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 81 | `0x49eef6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x49eef6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000131, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x49eef6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49eef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x49ef01` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 91 | `0x49ef07` | **INT2FLOAT** | `(unique, 0x10000165, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 92 | `0x49ef0b` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000165, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x49ef11` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (const, 0x3cf5c290, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x49ef17` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x3d23d70a, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x49ef21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 96 | `0x49ef21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49ef21` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49ef21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000159, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x49ef21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x49ef2c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 106 | `0x49ef32` | **INT2FLOAT** | `(unique, 0x1000018d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 107 | `0x49ef36` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x1000018d, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x49ef3c` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x49ef42` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x49ef4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x49ef4e` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x49ef58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x49ef58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x49ef5b` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x49ef65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x49ef65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x49ef68` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x49ef72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 119 | `0x49ef72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x49ef72` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000195, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a1, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001ad, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49ef72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49ef72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000181, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x49ef7d` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 129 | `0x49ef83` | **INT2FLOAT** | `(unique, 0x10000230, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 130 | `0x49ef87` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x10000230, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x49ef8d` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x49ef93` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 133 | `0x49ef99` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x49efa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 135 | `0x49efa1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49efa1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000220, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49efa1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49efa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x49efac` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 145 | `0x49efb2` | **INT2FLOAT** | `(unique, 0x10000254, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 146 | `0x49efb6` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x10000254, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x49efbc` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x49efc2` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x49efc8` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x49efd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 151 | `0x49efd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x49efd0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000244, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49efd0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x49efd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x49efdb` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 161 | `0x49eff0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x49eff8` | **INT2FLOAT** | `(unique, 0x10000278, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 163 | `0x49effc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x49f003` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000278, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x49f00b` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x49f011` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x49f017` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x49f01f` | **CALL** | `` | `(ram, 0x4aa440, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 169 | `0x49f01f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x49f01f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000268, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x49f01f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x49f01f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x49f024` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 179 | `0x49f024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x49f025` | **CBRANCH** | `` | `(ram, 0x49eea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x49f02e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x49f02e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x49f032` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 184 | `0x49f032` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 185 | `0x49f032` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |