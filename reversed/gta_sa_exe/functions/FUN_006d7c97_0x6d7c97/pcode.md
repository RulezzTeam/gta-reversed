_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006d7c97`

> **Function:** `FUN_006d7c97` | **Entry:** `0x6d7c97` | **Total ops:** 982

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1280` | `0x6d1280` | — | [method.md](../FUN_006d1280_0x6d1280/method.md) | No |
| `FUN_005591e0` | `0x5591e0` | — | [method.md](../FUN_005591e0_0x5591e0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_006d7bc0` | `0x6d7bc0` | — | [method.md](../FUN_006d7bc0_0x6d7bc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00509760` | `0x509760` | — | [method.md](../FUN_00509760_0x509760/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0061c2e0` | `0x61c2e0` | — | [method.md](../FUN_0061c2e0_0x61c2e0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1990` | `0x4b1990` | — | [method.md](../FUN_004b1990_0x4b1990/method.md) | No |
| `FUN_006c22a0` | `0x6c22a0` | — | [method.md](../FUN_006c22a0_0x6c22a0/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_00609f30` | `0x609f30` | — | [method.md](../FUN_00609f30_0x609f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| int * | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char | char | — |
| undefined * *[8] | undefined * *[8 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7c9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d7c9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6d7cb9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff97, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6d7cc2` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6d7cc7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1280, 8), (stack, 0xc, 4), (stack, 0x10, 4), (u...` | Direct function call |
| 5 | `0x6d7cc7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6d7cc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000475, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6d7cc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d7cc7` | **COPY** | `(unique, 0x10000475, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6d7ccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6d7cce` | **CBRANCH** | `` | `(ram, 0x6d82a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6d7cd4` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0x36, 4)` | Integer addition |
| 21 | `0x6d7cd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6d7cd4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 23 | `0x6d7cd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6d7cd4` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x6d7cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6d7cd8` | **CBRANCH** | `` | `(ram, 0x6d7d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6d7cda` | **CALL** | `(unique, 0x10000481, 10)` | `(ram, 0x5591e0, 8)` | Direct function call |
| 28 | `0x6d7cda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d7cda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6d7cda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6d7cda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d7cda` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000481, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6d7cdf` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 42 | `0x6d7cdf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 43 | `0x6d7cea` | **CBRANCH** | `` | `(ram, 0x6d7d00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6d7cf3` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(stack, 0x14, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6d7d00` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6d7d00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6d7d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6d7d0f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41200000, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x6d7d12` | **CBRANCH** | `` | `(ram, 0x6d7d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6d7d16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x6d7d16` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6d7d16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6d7d16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d7d16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x6d7d1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x6d7d20` | **CBRANCH** | `` | `(ram, 0x6d7d32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6d7d26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 76 | `0x6d7d26` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d7d26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d7d26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6d7d26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6d7d2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6d7d30` | **CBRANCH** | `` | `(ram, 0x6d7d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6d7d32` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0x36, 4)` | Integer addition |
| 91 | `0x6d7d32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6d7d32` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6d7d32` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x6d7d32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6d7d32` | **CAST** | `(unique, 0x1000048b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 105 | `0x6d7d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6d7d35` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 107 | `0x6d7d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x6d7d3b` | **CBRANCH** | `` | `(ram, 0x6d7d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6d7d3d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x6d7d44` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x6d7d4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6d7d4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000493, 4)` | Load value from memory address |
| 113 | `0x6d7d4a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Integer addition |
| 114 | `0x6d7d4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000497, 4), (unique, 0xa3...` | Store value to memory address |
| 115 | `0x6d7d4a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d7d4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6d7d4a` | **PTRSUB** | `(unique, 0x100003b4, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d7d4a` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 119 | `0x6d7d4a` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6d7d51` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6d7d51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000049b, 4)` | Load value from memory address |
| 122 | `0x6d7d51` | **PTRSUB** | `(unique, 0x100003b8, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d7d51` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6d7d57` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x6d7d5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6d7d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049f, 4), (unique, 0x10...` | Store value to memory address |
| 127 | `0x6d7d5d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d7d5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6d7d5d` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d7d5d` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6d7d63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 132 | `0x6d7d63` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d7d63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d7d63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6d7d63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x6d7d6e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 145 | `0x6d7d71` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 146 | `0x6d7d7b` | **INT2FLOAT** | `(unique, 0x1000012e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 147 | `0x6d7d87` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x7d, 4), (unique, 0x1000012e...` | Direct function call |
| 148 | `0x6d7d87` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6d7d87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6d7d87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d7d87` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x6d7d8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x6d7d8f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6d7d8f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6d7d8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x6d7d92` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6d7d98` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 175 | `0x6d7d98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6d7d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6d7d9b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 178 | `0x6d7d9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x6d7da1` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6d7da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x6d7da7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6d7dad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x6d7daf` | **CBRANCH** | `` | `(ram, 0x6d7dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6d7db1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x6d7db4` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x6d7dbd` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x6d7dcb` | **BRANCHIND** | `` | `(stack, 0x10, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 188 | `0x6d7dd2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x6d7dd7` | **BRANCH** | `` | `(ram, 0x6d7de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x6d7dd9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x6d7dde` | **BRANCH** | `` | `(ram, 0x6d7de5, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x6d7de0` | **COPY** | `(register, 0x14, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x6d7de5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x6d7de7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 195 | `0x6d7de7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6d7de7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6d7de7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6d7de7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x6d7dec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x6d7dee` | **CBRANCH** | `` | `(ram, 0x6d7df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6d7df0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6d7df2` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(stack, 0xc, 4), (const, 0x58c, 4)` | Integer addition |
| 211 | `0x6d7df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x6d7df2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6d7df2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6d7df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x6d7dfa` | **CBRANCH** | `` | `(ram, 0x6d7e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6d7dfc` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 217 | `0x6d7dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6d7dfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 219 | `0x6d7dfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6d7e03` | **CBRANCH** | `` | `(ram, 0x6d7e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x6d7e08` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 222 | `0x6d7e08` | **CBRANCH** | `` | `(ram, 0x6d7e2c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6d7e0a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x6d7e0f` | **BRANCH** | `` | `(ram, 0x6d7e30, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x6d7e11` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (const, 0x22, 4)` | Integer addition |
| 226 | `0x6d7e11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x6d7e11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 228 | `0x6d7e11` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 229 | `0x6d7e11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6d7e17` | **CBRANCH** | `` | `(ram, 0x6d7e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x6d7e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x6d7e19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x6d7e1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x6d7e21` | **CBRANCH** | `` | `(ram, 0x6d7e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6d7e23` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 236 | `0x6d7e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x6d7e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 238 | `0x6d7e23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6d7e2a` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6d7e2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x6d7e2e` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x6d7e30` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (const, 0x42b, 4)` | Integer addition |
| 243 | `0x6d7e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x6d7e30` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6d7e30` | **CAST** | `(unique, 0x100004bb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 246 | `0x6d7e30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6d7e36` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 248 | `0x6d7e38` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x6d7e3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 250 | `0x6d7e3a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6d7e3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6d7e3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x6d7e3f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x6d7e44` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 264 | `0x6d7e44` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6d7e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x6d7e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 267 | `0x6d7e46` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6d7e4d` | **CBRANCH** | `` | `(ram, 0x6d7e63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x6d7e5d` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x6d7e61` | **BRANCH** | `` | `(ram, 0x6d7e80, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x6d7e65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 272 | `0x6d7e65` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6d7e65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6d7e65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6d7e65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x6d7e6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x6d7e6d` | **CBRANCH** | `` | `(ram, 0x6d7e92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x6d7e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 287 | `0x6d7e80` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6d7e80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6d7e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6d7e80` | **COPY** | `(unique, 0x100003ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x6d7e84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d7bc0, 8), (stack, 0x18, 4), (stack, 0x1c, 4)` | Direct function call |
| 302 | `0x6d7e84` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6d7e84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6d7e84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6d7e84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x6d7e89` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xd, 1)` | Integer addition |
| | | | | | |
| 316 | `0x6d7e8c` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 317 | `0x6d7e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x6d7e8c` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 1), (stack, 0xfffff...` | Indirect (virtual/computed) function call |
| 319 | `0x6d7e8c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6d7e8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6d7e8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6d7e8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6d7e92` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (const, 0x42e, 4)` | Integer addition |
| 333 | `0x6d7e92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 334 | `0x6d7e92` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 335 | `0x6d7e92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 336 | `0x6d7e92` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6d7e92` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6d7e92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6d7e92` | **CAST** | `(unique, 0x100004c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 349 | `0x6d7e92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6d7e99` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x6d7ea3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x6d7ea5` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x6d7eab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x6d7ead` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x6d7eb3` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 356 | `0x6d7eb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x6d7eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x6d7eb6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 359 | `0x6d7eb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x6d7ebc` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x6d7ec4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 362 | `0x6d7ec4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6d7ec4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6d7ec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x6d7ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x6d7ecb` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x6d7ed1` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (const, 0x22, 4)` | Integer addition |
| 377 | `0x6d7ed1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x6d7ed1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 379 | `0x6d7ed1` | **CAST** | `(unique, 0x100004d3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 380 | `0x6d7ed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x6d7ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 382 | `0x6d7ed5` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x6d7ed5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003b0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x6d7edc` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 385 | `0x6d7edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x6d7edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6d7edf` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 388 | `0x6d7edf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x6d7ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 390 | `0x6d7ee8` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 391 | `0x6d7ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x6d7ee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x6d7eef` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 394 | `0x6d7eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x6d7eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6d7ef2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x6d7ef7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x6d7f00` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x6d7f08` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x6d7f10` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x6d7f18` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509760, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 402 | `0x6d7f18` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6d7f18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6d7f18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6d7f18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x6d7f20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x6d7f22` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x6d7f28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x6d7f28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x6d7f2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x6d7f31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x6d7f36` | **CALL** | `(unique, 0x100004eb, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 421 | `0x6d7f36` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6d7f36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6d7f36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6d7f36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6d7f36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x6d7f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 435 | `0x6d7f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x6d7f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x6d7f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x6d7f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x6d7f4e` | **FLOAT_SUB** | `(unique, 0x100001b6, 4)` | `(stack, 0x20, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x6d7f5d` | **FLOAT_SUB** | `(unique, 0x100001d2, 4)` | `(stack, 0x1c, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 441 | `0x6d7f6f` | **FLOAT_SUB** | `(unique, 0x100001e6, 4)` | `(stack, 0x18, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 442 | `0x6d7fad` | **CALL** | `(unique, 0x100004ef, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 443 | `0x6d7fad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6d7fad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001e6, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d2, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001b6, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6d7fad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6d7fad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6d7fad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x6d7fb2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 457 | `0x6d7fb2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 458 | `0x6d7fbd` | **CBRANCH** | `` | `(ram, 0x6d7fda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x6d7fbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 460 | `0x6d7fbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x6d7fcb` | **CALL** | `(unique, 0x100004f9, 10)` | `(ram, 0x404330, 8), (unique, 0x17200, 4), (const, 0x44898...` | Direct function call |
| 462 | `0x6d7fcb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6d7fcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6d7fcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6d7fcb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6d7fd0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 476 | `0x6d7fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x6d7fda` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6d7fda` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6d7fda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6d7fda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x6d7fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x6d7fe3` | **CBRANCH** | `` | `(ram, 0x6d7fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x6d7fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x6d7fe8` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x6d7fea` | **LOAD** | `(unique, 0x10000465, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x6d7fea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6d7fea` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000465, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 498 | `0x6d7ff0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 499 | `0x6d7ff2` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x6d7ff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 501 | `0x6d7ff7` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x6d7ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x6d7ffc` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x6d7ffe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x6d8001` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x6d8003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x6d8006` | **CBRANCH** | `` | `(ram, 0x6d801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x6d800f` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(stack, 0x14, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x6d801c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 510 | `0x6d801c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6d801c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x6d802a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000503, 4)` | Floating-point less-than |
| 513 | `0x6d802a` | **CAST** | `(unique, 0x10000503, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6d802d` | **CBRANCH** | `` | `(ram, 0x6d827e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x6d8035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x6d8037` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000507, 4), (register, 0x...` | Store value to memory address |
| 517 | `0x6d8037` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 518 | `0x6d8037` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6d8037` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6d8037` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6d8037` | **CAST** | `(unique, 0x10000507, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x6d803d` | **CBRANCH** | `` | `(ram, 0x6d804f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x6d803f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x143, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x6d8048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 525 | `0x6d8048` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6d8048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x6d804a` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 528 | `0x6d804a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6d804a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6d804a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6d804a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x6d804f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x6d804f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6d804f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6d804f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6d804f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x6d805e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000050b, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| 555 | `0x6d805e` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x6d8061` | **CBRANCH** | `` | `(ram, 0x6d81f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x6d8067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x6d8067` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x6d806d` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (const, 0x36, 4)` | Integer addition |
| 560 | `0x6d806d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x6d806d` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 562 | `0x6d806d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x6d8071` | **FLOAT_SUB** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000523, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| 564 | `0x6d8071` | **CAST** | `(unique, 0x10000523, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x6d8078` | **LOAD** | `(unique, 0x10000527, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 566 | `0x6d8078` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x6d8078` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x6d807e` | **INT_RIGHT** | `(unique, 0x10000252, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 569 | `0x6d8081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000252, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x6d8083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 571 | `0x6d8083` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6d8083` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6d8083` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x6d8083` | **CAST** | `(unique, 0x1000052b, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x6d8090` | **CBRANCH** | `` | `(ram, 0x6d80a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x6d8095` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 1), (unique, 0x10000252, 1)` | Unsigned integer less-than (<) |
| 577 | `0x6d8095` | **CBRANCH** | `` | `(ram, 0x6d8187, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x6d809e` | **CBRANCH** | `` | `(ram, 0x6d8187, 1), (unique, 0x1000039c, 1)` | Conditional branch based on boolean condition |
| 579 | `0x6d809e` | **INT_LESS** | `(unique, 0x1000039c, 1)` | `(unique, 0x10000252, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 580 | `0x6d80a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 581 | `0x6d80a6` | **CBRANCH** | `` | `(ram, 0x6d8187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x6d80ac` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 583 | `0x6d80ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x6d80ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x6d80af` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 586 | `0x6d80b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 587 | `0x6d80b3` | **CBRANCH** | `` | `(ram, 0x6d8187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x6d80b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x6d80b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x6d80b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x6d80bf` | **CBRANCH** | `` | `(ram, 0x6d810a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x6d80c8` | **CALL** | `` | `(ram, 0x61c2e0, 8)` | Direct function call |
| 593 | `0x6d80c8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6d80c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6d80c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6d80c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x6d80da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x6d80e9` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 606 | `0x6d80e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6d80e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6d80e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6d80e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x6d80fd` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x86d640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x6d8105` | **CALL** | `` | `(ram, 0x4b1990, 8)` | Direct function call |
| 619 | `0x6d8105` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6d8105` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6d8105` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6d8105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x6d810a` | **LOAD** | `(unique, 0x10000469, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 632 | `0x6d810a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6d810a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6d810a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6d810a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 645 | `0x6d810a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000469, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 646 | `0x6d8110` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x6d8112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x6d8114` | **CBRANCH** | `` | `(ram, 0x6d8187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x6d8116` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x6d8120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 651 | `0x6d8120` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 652 | `0x6d8120` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6d8120` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6d8120` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6d8120` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6d8120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 666 | `0x6d8124` | **CBRANCH** | `` | `(ram, 0x6d8178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x6d8134` | **CALL** | `` | `(ram, 0x61c2e0, 8)` | Direct function call |
| 668 | `0x6d8134` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6d8134` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6d8134` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6d8134` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x6d8144` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x6d8157` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 682 | `0x6d8157` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6d8157` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6d8157` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6d8157` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x6d816b` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x86d640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 695 | `0x6d8173` | **CALL** | `` | `(ram, 0x4b1990, 8)` | Direct function call |
| 696 | `0x6d8173` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6d8173` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6d8173` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6d8173` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x6d8178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000533, 4)` | Load value from memory address |
| 709 | `0x6d8178` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 710 | `0x6d8178` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6d8178` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x6d8178` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x6d8178` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 723 | `0x6d8178` | **CAST** | `(unique, 0x10000533, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x6d817f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 725 | `0x6d8180` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x6d8185` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000537, 4)` | Signed integer less-than (<) |
| 727 | `0x6d8185` | **CBRANCH** | `` | `(ram, 0x6d8120, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 728 | `0x6d8185` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x6d8187` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6d8187` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6d8187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)