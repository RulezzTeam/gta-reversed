# P-code Listing: `FUN_0056a0d8`

> **Function:** `FUN_0056a0d8` | **Entry:** `0x56a0d8` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005df100` | `0x5df100` | — | [method.md](../FUN_005df100_0x5df100/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69e0` | `0x5f69e0` | — | [method.md](../FUN_005f69e0_0x5f69e0/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_006d1180` | `0x6d1180` | — | [method.md](../FUN_006d1180_0x6d1180/method.md) | No |
| `FUN_00448900` | `0x448900` | — | [method.md](../FUN_00448900_0x448900/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_00423ea0` | `0x423ea0` | — | [method.md](../FUN_00423ea0_0x423ea0/method.md) | No |
| `FUN_0044a3c0` | `0x44a3c0` | — | [method.md](../FUN_0044a3c0_0x44a3c0/method.md) | No |
| `thunk_FUN_01561040` | `0x423ed0` | — | [method.md](../thunk_FUN_01561040_0x423ed0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `FUN_005a1980` | `0x5a1980` | — | [method.md](../FUN_005a1980_0x5a1980/method.md) | No |
| `FUN_00539450` | `0x539450` | — | [method.md](../FUN_00539450_0x539450/method.md) | No |
| `FUN_00566950` | `0x566950` | — | [method.md](../FUN_00566950_0x566950/method.md) | No |
| `FUN_007369e0` | `0x7369e0` | — | [method.md](../FUN_007369e0_0x7369e0/method.md) | No |
| `FUN_007399b0` | `0x7399b0` | — | [method.md](../FUN_007399b0_0x7399b0/method.md) | No |
| `FUN_00707770` | `0x707770` | — | [method.md](../FUN_00707770_0x707770/method.md) | No |
| `FUN_004563a0` | `0x4563a0` | — | [method.md](../FUN_004563a0_0x4563a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int * | int | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a0d8` | **COPY** | `(unique, 0x10000320, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56a0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x56a0e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x56a0e5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x56a0ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x56a0ed` | **CBRANCH** | `` | `(ram, 0x56a1cb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56a0ed` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x56a0f3` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x56a0f7` | **BRANCH** | `` | `(ram, 0x56a100, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x56a100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x56a100` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x56a100` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x56a100` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x56a100` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000328, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x56a100` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x56a103` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0x56a103` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x56a103` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 18 | `0x56a103` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x56a107` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x56a10d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000320, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x56a10f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x0, 4)` | Integer addition |
| 22 | `0x56a10f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x56a113` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x56a11b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 25 | `0x56a11b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56a11b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x56a120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x56a122` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x56a12a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df100, 8)` | Direct function call |
| 30 | `0x56a12a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x56a12a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x56a12f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x56a131` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56a133` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x56a133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x56a133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x56a136` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x56a138` | **CBRANCH** | `` | `(ram, 0x56a13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x56a13a` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 40 | `0x56a13a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x56a13d` | **BRANCH** | `` | `(ram, 0x56a142, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x56a13f` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x56a13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x56a142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x56a142` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x56a144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x56a144` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x56a15a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x56a15a` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x56a15a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x56a165` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 52 | `0x56a165` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x56a169` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x56a16d` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x56a16f` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000e6, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x56a175` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x56a17f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 4), (unique, 0x100000d6, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x56a184` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x56a188` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x56a188` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56a188` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x56a18e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (register, 0x0, 4)` | Direct function call |
| 63 | `0x56a18e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56a18e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x56a196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x56a198` | **CBRANCH** | `` | `(ram, 0x56a1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x56a19e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69e0, 8), (register, 0x18, 4)` | Direct function call |
| 68 | `0x56a19e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56a19e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x56a1a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x56a1a5` | **CBRANCH** | `` | `(ram, 0x56a1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x56a1a7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x56a1a7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x56a1a8` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x18, 4)` | Direct function call |
| 75 | `0x56a1a8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x56a1a8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x56a1b0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x56a1b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x56a1b4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x56a1b5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x0, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 81 | `0x56a1c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 82 | `0x56a1c1` | **CBRANCH** | `` | `(ram, 0x56a100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x56a1cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x56a1cb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x56a1cb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000328, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x56a1cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x56a1d6` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x56a1da` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 89 | `0x56a1da` | **CBRANCH** | `` | `(ram, 0x56a3dc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x56a1e0` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x56a1e4` | **BRANCH** | `` | `(ram, 0x56a1f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x56a1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x56a1f0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x56a1f0` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x56a1f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x56a1f0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x56a1f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x56a1f3` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 99 | `0x56a1f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x56a1f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 101 | `0x56a1f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x56a1f7` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x56a1fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x56a1ff` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(unique, 0x17200, 4), (stack, 0x0, 4)` | Integer addition |
| 105 | `0x56a1ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x56a1ff` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x56a203` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x56a20b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 109 | `0x56a20b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x56a20b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x56a211` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (register, 0x0, 4)` | Direct function call |
| 112 | `0x56a211` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x56a211` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x56a218` | **LOAD** | `(unique, 0x10000318, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x56a218` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x56a218` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000318, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 117 | `0x56a221` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x56a223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x56a225` | **CBRANCH** | `` | `(ram, 0x56a25a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56a227` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x56a230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 122 | `0x56a230` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x56a230` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x56a230` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x56a230` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x56a232` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x56a234` | **CBRANCH** | `` | `(ram, 0x56a24b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x56a236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x56a238` | **CBRANCH** | `` | `(ram, 0x56a24b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x56a23e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 131 | `0x56a23e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56a23e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x56a243` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x56a245` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x56a24b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 136 | `0x56a24b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x56a24b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x56a24b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x56a24b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x56a24b` | **CAST** | `(unique, 0x10000344, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x56a252` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x56a253` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x56a258` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000348, 4)` | Signed integer less-than (<) |
| 144 | `0x56a258` | **CBRANCH** | `` | `(ram, 0x56a230, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 145 | `0x56a258` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x56a25a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x56a25a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x56a25c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 149 | `0x56a25c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x56a25c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x56a261` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x0, 4), (const, 0x584, 4)` | Integer addition |
| 152 | `0x56a261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x56a261` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x56a26a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x56a26c` | **CBRANCH** | `` | `(ram, 0x56a27b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x56a26e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x56a26e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 158 | `0x56a26e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x56a275` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x56a27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x56a27b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x56a27e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x56a280` | **CBRANCH** | `` | `(ram, 0x56a287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x56a282` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 165 | `0x56a282` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x56a285` | **BRANCH** | `` | `(ram, 0x56a28a, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x56a287` | **PTRADD** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x56a287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x56a28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 170 | `0x56a28a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x56a28c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x56a28c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x56a2a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x56a2a2` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 175 | `0x56a2a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x56a2ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 177 | `0x56a2ad` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x56a2b1` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a3, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x56a2b5` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000167, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x56a2b7` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000019b, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x56a2bd` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x56a2c7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 4), (unique, 0x1000018b, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x56a2cc` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x56a2d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000358, 4)` | Load value from memory address |
| 185 | `0x56a2d2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 186 | `0x56a2d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x56a2d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x56a2d2` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x56a2d9` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x56a2e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1180, 8)` | Direct function call |
| 191 | `0x56a2e1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56a2e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x56a2e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x56a2e8` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x56a2ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x56a2ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x56a2f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x56a2f3` | **CBRANCH** | `` | `(ram, 0x56a2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x56a2f5` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 200 | `0x56a2f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x56a2f8` | **BRANCH** | `` | `(ram, 0x56a2fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x56a2fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x56a2fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x56a2fe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448900, 8), (register, 0x0, 4)` | Direct function call |
| 205 | `0x56a2fe` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x56a2fe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x56a306` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x56a308` | **CBRANCH** | `` | `(ram, 0x56a3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x56a30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x56a30e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x56a314` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x56a316` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x56a31c` | **CBRANCH** | `` | `(ram, 0x56a339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x56a31f` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 215 | `0x56a31f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x56a31f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x56a324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x56a329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x56a32b` | **CBRANCH** | `` | `(ram, 0x56a333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x56a32e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 221 | `0x56a32e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x56a32e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x56a333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x56a333` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x56a333` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x56a333` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x56a339` | **LOAD** | `(unique, 0x1000031c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x56a339` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x56a339` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x56a339` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x56a339` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000031c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 232 | `0x56a33f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x56a341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x56a343` | **CBRANCH** | `` | `(ram, 0x56a377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x56a345` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x56a34b` | **BRANCH** | `` | `(ram, 0x56a350, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x56a350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 238 | `0x56a350` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x56a350` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x56a350` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x56a350` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x56a353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x56a355` | **CBRANCH** | `` | `(ram, 0x56a368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x56a35a` | **CALL** | `` | `(ram, 0x6d1610, 8), (unique, 0x17200, 4)` | Direct function call |
| 245 | `0x56a35a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x56a35a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x56a360` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 248 | `0x56a360` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x56a360` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x56a368` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000360, 4)` | Load value from memory address |
| 251 | `0x56a368` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x56a368` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x56a368` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x56a368` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x56a368` | **CAST** | `(unique, 0x10000360, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x56a36f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 257 | `0x56a370` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x56a375` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000364, 4)` | Signed integer less-than (<) |
| 259 | `0x56a375` | **CBRANCH** | `` | `(ram, 0x56a350, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 260 | `0x56a375` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x56a377` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x56a377` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x56a378` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x423ea0, 8), (register, 0x18, 4)` | Direct function call |
| 264 | `0x56a378` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x56a378` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x56a380` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x56a382` | **CBRANCH** | `` | `(ram, 0x56a38d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x56a385` | **CALL** | `` | `(ram, 0x44a3c0, 8), (register, 0x18, 4)` | Direct function call |
| 269 | `0x56a385` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56a385` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x56a38d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x56a38d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x56a38e` | **CALL** | `` | `(ram, 0x423ed0, 8), (register, 0x18, 4)` | Direct function call |
| 274 | `0x56a38e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56a38e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x56a393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x56a39a` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 278 | `0x56a39a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x56a39a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 280 | `0x56a39a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56a39a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56a39a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x56a39d` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x1000036c, 4), (const, 0x36, 4)` | Integer addition |
| 284 | `0x56a39d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x56a39d` | **CAST** | `(unique, 0x1000036c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 286 | `0x56a39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x56a3a0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 288 | `0x56a3a4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 289 | `0x56a3a4` | **CBRANCH** | `` | `(ram, 0x56a3b1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x56a3a6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 291 | `0x56a3a8` | **CBRANCH** | `` | `(ram, 0x56a3b1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x56a3ac` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 293 | `0x56a3ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x56a3ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x56a3b1` | **LOAD** | `(unique, 0x10000374, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 296 | `0x56a3b1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x56a3b1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x56a3b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x56a3b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 300 | `0x56a3b7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 301 | `0x56a3b7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x56a3b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x56a3b9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x56a3b9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x56a3c5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 306 | `0x56a3c6` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x0, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 307 | `0x56a3d6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 308 | `0x56a3d6` | **CBRANCH** | `` | `(ram, 0x56a1e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x56a3dc` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x56a3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 311 | `0x56a3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x56a3f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x56a3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x56a3f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x56a3fc` | **CALL** | `` | `(ram, 0x5a1980, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 316 | `0x56a3fc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x56a40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x56a410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x56a410` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x56a413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x56a413` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x56a421` | **CALL** | `` | `(ram, 0x539450, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 323 | `0x56a421` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x56a42c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x56a432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x56a432` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x56a435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x56a435` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x56a43e` | **CALL** | `` | `(ram, 0x566950, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 330 | `0x56a43e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x56a44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x56a452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x56a452` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x56a455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x56a455` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x20, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x56a45e` | **CALL** | `` | `(ram, 0x7369e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 337 | `0x56a45e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x56a46a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x56a46c` | **CBRANCH** | `` | `(ram, 0x56a478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x56a46e` | **CALL** | `` | `(ram, 0x7399b0, 8)` | Direct function call |
| 341 | `0x56a46e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x56a473` | **CALL** | `` | `(ram, 0x707770, 8)` | Direct function call |
| 343 | `0x56a473` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x56a478` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x56a47a` | **CALL** | `` | `(ram, 0x4563a0, 8), (stack, 0x20, 4), (stack, 0x24, 4)` | Direct function call |
| 346 | `0x56a47a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x56a489` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 348 | `0x56a489` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |