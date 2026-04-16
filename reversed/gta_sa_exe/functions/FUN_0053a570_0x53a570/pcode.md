_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0053a570`

> **Function:** `FUN_0053a570` | **Entry:** `0x53a570` | **Total ops:** 1651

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
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_006d7c90` | `0x6d7c90` | — | [method.md](../FUN_006d7c90_0x6d7c90/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004aa660` | `0x4aa660` | — | [method.md](../FUN_004aa660_0x4aa660/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0060a020` | `0x60a020` | — | [method.md](../FUN_0060a020_0x60a020/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006d7bc0` | `0x6d7bc0` | — | [method.md](../FUN_006d7bc0_0x6d7bc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005a1580` | `0x5a1580` | — | [method.md](../FUN_005a1580_0x5a1580/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053a450` | `0x53a450` | — | [method.md](../FUN_0053a450_0x53a450/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a582` | **FLOAT_MULT** | `(unique, 0x100005b7, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x53a588` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x53a588` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000763, 4)` | Load value from memory address |
| 3 | `0x53a588` | **FLOAT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x100005b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 4 | `0x53a588` | **CAST** | `(unique, 0x10000763, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x53a591` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (unique, 0x100005bb, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x53a598` | **CBRANCH** | `` | `(ram, 0x53a5a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x53a59c` | **COPY** | `(unique, 0x100005c3, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x53a5a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x53a5a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000767, 4), (unique, 0x10...` | Store value to memory address |
| 10 | `0x53a5a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53a5a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53a5a2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53a5a2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53a5a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53a5a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x53a5a2` | **MULTIEQUAL** | `(unique, 0x100005bf, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x53a5a2` | **CAST** | `(unique, 0x10000767, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x53a5a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 19 | `0x53a5a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53a5a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53a5a5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53a5a5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53a5a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53a5a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53a5a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53a5a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53a5a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53a5a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53a5a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53a5a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x53a5ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 32 | `0x53a5ae` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53a5ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53a5ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53a5ae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53a5ae` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53a5ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53a5ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53a5ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53a5ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53a5ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53a5ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53a5ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53a5ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x53a5b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x53a5b5` | **CBRANCH** | `` | `(ram, 0x53a5bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x53a5b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x53a5b7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 49 | `0x53a5b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000076b, 4), (unique, 0xa9...` | Store value to memory address |
| 50 | `0x53a5b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53a5b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53a5b7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53a5b7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53a5b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53a5b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53a5b7` | **CAST** | `(unique, 0x1000076b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x53a5ba` | **BRANCH** | `` | `(ram, 0x53a5be, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x53a5be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x53a5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000076f, 4)` | Load value from memory address |
| 60 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x53a5be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x53a5be` | **CAST** | `(unique, 0x1000076f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x53a5c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x53a5c3` | **CBRANCH** | `` | `(ram, 0x53a7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x53a5c9` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x53a5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x53a5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x53a5cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x53a5ce` | **CBRANCH** | `` | `(ram, 0x53a5d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x53a5d0` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 75 | `0x53a5d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x53a5d3` | **BRANCH** | `` | `(ram, 0x53a5d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x53a5d5` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x53a5d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x53a5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 80 | `0x53a5d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x53a5da` | **PTRADD** | `(unique, 0x1000077f, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x53a5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x53a5df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x53a5df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53a5df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53a5df` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53a5df` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53a5df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53a5df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x53a5e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x53a5e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x53a5e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x53a5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000783, 4), (unique, 0x17...` | Store value to memory address |
| 94 | `0x53a5e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53a5e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53a5e4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53a5e4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53a5e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53a5e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53a5e4` | **CAST** | `(unique, 0x10000783, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x53a5e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x53a5e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x53a5ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x53a5ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000787, 4), (unique, 0x17...` | Store value to memory address |
| 105 | `0x53a5ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53a5ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53a5ea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53a5ea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53a5ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53a5ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53a5ea` | **CAST** | `(unique, 0x10000787, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x53a5ed` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 113 | `0x53a5ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x53a5ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x53a5f0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 116 | `0x53a5f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x53a5f4` | **CBRANCH** | `` | `(ram, 0x53a68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x53a5fa` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0x730, 4)` | Integer addition |
| 119 | `0x53a5fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x53a5fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 121 | `0x53a5fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x53a600` | **CBRANCH** | `` | `(ram, 0x53a69a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x53a606` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 124 | `0x53a606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x53a606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x53a60c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x53a60f` | **CBRANCH** | `` | `(ram, 0x53a616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x53a611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x53a614` | **CBRANCH** | `` | `(ram, 0x53a622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x53a616` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x53a616` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100007bb, 4)` | Load value from memory address |
| 132 | `0x53a616` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x53a619` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x53a61f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x53a61f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007bf, 4), (unique, 0x10...` | Store value to memory address |
| 136 | `0x53a61f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53a61f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53a61f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53a61f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53a61f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53a61f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53a61f` | **CAST** | `(unique, 0x100007bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x53a622` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 144 | `0x53a622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x53a622` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x53a622` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x53a622` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x53a622` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x53a622` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x53a622` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x53a622` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x53a628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x53a628` | **INT_AND** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x53a62b` | **CBRANCH** | `` | `(ram, 0x53a660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x53a62d` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 156 | `0x53a62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x53a62d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x53a633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x53a635` | **CBRANCH** | `` | `(ram, 0x53a660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x53a637` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 161 | `0x53a637` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x53a637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| 163 | `0x53a637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x53a63d` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x53a643` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 166 | `0x53a643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x53a643` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x53a649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x53a64b` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x53a651` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 171 | `0x53a651` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4296000...` | Store value to memory address |
| 172 | `0x53a651` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53a651` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53a651` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53a651` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53a651` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53a651` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53a651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x53a65b` | **BRANCH** | `` | `(ram, 0x53a763, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x53a662` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 181 | `0x53a662` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53a662` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53a662` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53a662` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53a662` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53a662` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53a662` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53a662` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53a662` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53a662` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53a662` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53a662` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x53a667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x53a669` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x53a671` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 196 | `0x53a671` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x53a671` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53a671` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53a671` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53a671` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x53a671` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x53a671` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x53a671` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53a671` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53a671` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53a671` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x53a671` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x53a676` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x53a678` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x53a67e` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 211 | `0x53a67e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x53a67e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 213 | `0x53a67e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 214 | `0x53a67e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53a67e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53a67e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53a67e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53a67e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x53a67e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x53a67e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x53a685` | **BRANCH** | `` | `(ram, 0x53a763, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x53a68a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x53a68c` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x53a692` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4), (const, 0x490, 4)` | Integer addition |
| 225 | `0x53a692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x53a692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| 227 | `0x53a692` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x53a698` | **CBRANCH** | `` | `(ram, 0x53a6a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x53a69c` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 230 | `0x53a69c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x53a69c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x53a69c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x53a69c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x53a69c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x53a69c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x53a69c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x53a69c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x53a69c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x53a69c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x53a69c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x53a69c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x53a69c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x53a69c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x53a6a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 255 | `0x53a6a8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 256 | `0x53a6a8` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 257 | `0x53a6a8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 258 | `0x53a6a8` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 259 | `0x53a6a8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 260 | `0x53a6a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x53a6a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 262 | `0x53a6a9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 263 | `0x53a6a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x53a6ac` | **CBRANCH** | `` | `(ram, 0x53a6fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x53a6b7` | **FLOAT_MULT** | `(unique, 0x100005e1, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x53a6bf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x53a6cd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x53a6dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x53a6dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000793, 4)` | Load value from memory address |
| 270 | `0x53a6dc` | **CAST** | `(unique, 0x10000793, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x53a6e0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x53a6f7` | **CALL** | `` | `(ram, 0x6d7c90, 8), (unique, 0x17200, 4), (const, 0x25, 4...` | Direct function call |
| 273 | `0x53a6f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53a6f7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x53a6f7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53a6f7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53a6f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53a6f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x53a6f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x53a6f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x53a6f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x53a6f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x53a6f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x53a6f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x53a6fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x53a6fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000797, 4)` | Load value from memory address |
| 287 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x53a6fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x53a6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x53a6fc` | **CAST** | `(unique, 0x10000797, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x53a6ff` | **INT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 301 | `0x53a6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x53a6ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x53a705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x53a707` | **CBRANCH** | `` | `(ram, 0x53a763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x53a709` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 306 | `0x53a709` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x53a709` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x53a709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x53a70d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 310 | `0x53a70d` | **PTRSUB** | `(unique, 0x100006dc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x53a70d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006dc, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x53a714` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 313 | `0x53a714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x53a714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x53a717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x53a71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x53a71d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x53a724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x53a724` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x53a734` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 321 | `0x53a73e` | **CALL** | `` | `(ram, 0x411990, 8)` | Direct function call |
| 322 | `0x53a73e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53a73e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53a73e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53a73e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53a73e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53a73e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53a73e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53a73e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53a73e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000162, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53a73e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53a73e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53a73e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x53a749` | **CALL** | `(unique, 0x100007a7, 4)` | `(ram, 0x59c890, 8)` | Direct function call |
| 335 | `0x53a749` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x53a749` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x53a749` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x53a749` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x53a749` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x53a749` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53a749` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53a749` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x53a749` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53a749` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53a749` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x53a749` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x53a749` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x53a74e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x53a752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 350 | `0x53a752` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53a752` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53a752` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x53a752` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x53a752` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x53a752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x53a754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x53a754` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x53a757` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x53a757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007ab, 4), (unique, 0x17...` | Store value to memory address |
| 360 | `0x53a757` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x53a757` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x53a757` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x53a757` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x53a757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x53a757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x53a757` | **CAST** | `(unique, 0x100007ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x53a75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x53a75a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x53a760` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x53a760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007af, 4), (unique, 0x17...` | Store value to memory address |
| 371 | `0x53a760` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x53a760` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x53a760` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x53a760` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x53a760` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x53a760` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x53a760` | **CAST** | `(unique, 0x100007af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x53a763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x53a763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007db, 4)` | Load value from memory address |
| 380 | `0x53a763` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x53a763` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x53a763` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x53a763` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x53a763` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x53a763` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x53a763` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x53a763` | **CAST** | `(unique, 0x100007db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x53a766` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x53a768` | **CBRANCH** | `` | `(ram, 0x53a7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x53a770` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x53a770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007df, 4)` | Load value from memory address |
| 397 | `0x53a770` | **CAST** | `(unique, 0x100007df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x53a773` | **FLOAT_ADD** | `(unique, 0x100005ef, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | Floating-point addition |
| | | | | | |
| 399 | `0x53a775` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 400 | `0x53a775` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x53a77f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 402 | `0x53a77f` | **FLOAT_MULT** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005ef, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x53a783` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 404 | `0x53a783` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x53a783` | **FLOAT_MULT** | `(unique, 0x100005f7, 4)` | `(unique, 0x100005ef, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 406 | `0x53a783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x53a78c` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 408 | `0x53a78c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x53a78c` | **FLOAT_MULT** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005ef, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 410 | `0x53a78c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x53a793` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x53a793` | **FLOAT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x100005f3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x53a79d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x53a79d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ef, 4)` | Load value from memory address |
| 415 | `0x53a79d` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x100005f7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 416 | `0x53a79d` | **CAST** | `(unique, 0x100007ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x53a7a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x53a7a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f3, 4)` | Load value from memory address |
| 419 | `0x53a7a8` | **FLOAT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x100005fb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 420 | `0x53a7a8` | **CAST** | `(unique, 0x100007f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x53a7af` | **CALL** | `` | `(ram, 0x4aa660, 8)` | Direct function call |
| 422 | `0x53a7af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53a7af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53a7af` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x53a7af` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x53a7af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x53a7af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x53a7af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x53a7af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100005f7, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x53a7af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005fb, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x53a7af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000607, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x53a7af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000186, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x53a7af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000192, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x53a7b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x53a7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f7, 4)` | Load value from memory address |
| 436 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x53a7b4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x53a7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x53a7b4` | **CAST** | `(unique, 0x100007f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x53a7b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 450 | `0x53a7b9` | **CBRANCH** | `` | `(ram, 0x53a7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x53a7bb` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 452 | `0x53a7bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x53a7bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x53a7be` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 455 | `0x53a7c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x53a7c2` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x53a7cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 458 | `0x53a7cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x53a7cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x53a7cc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x53a7cc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x53a7cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x53a7cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x53a7cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x53a7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x53a7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x53a7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x53a7cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x53a7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x53a7d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x53a7d6` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x53a7de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 473 | `0x53a7de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x53a7de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x53a7de` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x53a7de` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x53a7de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x53a7de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x53a7de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x53a7de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x53a7de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x53a7de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x53a7de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x53a7de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x53a7e3` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(register, 0x0, 4), (const, 0x730, 4)` | Integer addition |
| 486 | `0x53a7e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x53a7e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x53a7ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x53a7ee` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x53a7f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 491 | `0x53a7f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x53a7f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x53a7f6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x53a7f6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x53a7f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x53a7f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x53a7f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x53a7f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x53a7f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x53a7f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x53a7f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x53a7f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x53a7fb` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 504 | `0x53a7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x53a7fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x53a801` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 507 | `0x53a801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x53a807` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x53a80f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 510 | `0x53a80f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x53a80f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x53a80f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x53a80f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x53a80f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x53a80f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x53a80f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x53a80f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x53a80f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x53a80f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x53a80f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x53a80f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x53a814` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Integer addition |
| 523 | `0x53a814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x53a814` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x53a81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 526 | `0x53a81f` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x53a827` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 528 | `0x53a827` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x53a827` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x53a827` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x53a827` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x53a827` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x53a827` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x53a827` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x53a827` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x53a827` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x53a827` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x53a827` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x53a827` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x53a848` | **CALL** | `(unique, 0x1000080b, 4)` | `(ram, 0x40fe60, 8)` | Direct function call |
| 541 | `0x53a848` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x53a848` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x53a848` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x53a848` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x53a848` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x53a848` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x53a848` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x53a848` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x53a848` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x53a848` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x53a848` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x53a848` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x53a848` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x53a84d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 555 | `0x53a84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x53a84f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x53a852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x53a852` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x53a85d` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x53a86d` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x53a874` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100001df, 4)` | Floating-point addition |
| | | | | | |
| 562 | `0x53a87a` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 563 | `0x53a87e` | **FLOAT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100001e7, 4)` | Floating-point addition |
| | | | | | |
| 564 | `0x53a880` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f3, 4), (const, 0x3f99999a, 4)` | Floating-point less-than |
| | | | | | |
| 565 | `0x53a88b` | **CBRANCH** | `` | `(ram, 0x53a8c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x53a88f` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 567 | `0x53a88f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x53a88f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x53a88f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x53a88f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x53a88f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x53a88f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x53a88f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x53a88f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x53a88f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x53a88f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x53a88f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x53a88f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x53a899` | **CALL** | `` | `(ram, 0x60a020, 8)` | Direct function call |
| 580 | `0x53a899` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x53a899` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x53a899` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x53a899` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x53a899` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x53a899` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x53a899` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x53a899` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x53a899` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x53a899` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x53a899` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x53a899` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x53a89e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 593 | `0x53a89e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000080f, 4)` | Load value from memory address |
| 594 | `0x53a89e` | **CAST** | `(unique, 0x1000080f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x53a8b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 596 | `0x53a8b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x53a8b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x53a8b2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x53a8b2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x53a8b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x53a8b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x53a8b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x53a8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x53a8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x53a8b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x53a8b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x53a8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x53a8c0` | **CALL** | `` | `(ram, 0x53a050, 8), (register, 0x0, 4)` | Direct function call |
| 609 | `0x53a8c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x53a8c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x53a8c0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x53a8c0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x53a8c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x53a8c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x53a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x53a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x53a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x53a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x53a8c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x53a8c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x53a8c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 622 | `0x53a8c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x53a8c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x53a8c5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x53a8c5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x53a8c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x53a8c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x53a8c5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x53a8c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x53a8c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x53a8c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x53a8c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x53a8c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x53a8c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x53a8c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x53a8c5` | **COPY** | `(unique, 0x10000751, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x53a8ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 648 | `0x53a8ca` | **INT_AND** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 649 | `0x53a8cc` | **CBRANCH** | `` | `(ram, 0x53aa05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x53a8d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x53a8d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x53a8da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 653 | `0x53a8e0` | **CBRANCH** | `` | `(ram, 0x53aa05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x53a8e8` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 655 | `0x53a8f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x53a8f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x53a8f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x53a8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x53a8f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x53a8f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x53a8f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 672 | `0x53a8f7` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 673 | `0x53a8f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 674 | `0x53a8f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x53a8fb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 676 | `0x53a8fc` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 677 | `0x53a902` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 678 | `0x53a908` | **CBRANCH** | `` | `(ram, 0x53a9fd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x53a90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000751, 4)` | Load value from memory address |
| | | | | | |
| 680 | `0x53a910` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 681 | `0x53a910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 682 | `0x53a910` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x53a912` | **CBRANCH** | `` | `(ram, 0x53a9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x53a918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 685 | `0x53a918` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x124, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x53a91e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 687 | `0x53a920` | **CBRANCH** | `` | `(ram, 0x53a9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x53a926` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(unique, 0x1000081b, 4), (const, 0x22, 4)` | Integer addition |
| 689 | `0x53a926` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x53a926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x197, 2)` | Integer inequality comparison (!=) |
| 691 | `0x53a926` | **CAST** | `(unique, 0x1000081b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 692 | `0x53a926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x53a92c` | **CBRANCH** | `` | `(ram, 0x53a9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x53a932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x53a932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 696 | `0x53a935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x53a937` | **CBRANCH** | `` | `(ram, 0x53a93e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x53a939` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 699 | `0x53a939` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x53a93c` | **BRANCH** | `` | `(ram, 0x53a941, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x53a93e` | **PTRADD** | `(unique, 0x10000823, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 702 | `0x53a93e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x53a941` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 704 | `0x53a941` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 705 | `0x53a943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x53a943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082b, 4)` | Load value from memory address |
| 707 | `0x53a943` | **FLOAT_SUB** | `(unique, 0x10000623, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 708 | `0x53a943` | **CAST** | `(unique, 0x1000082b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x53a946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x53a946` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x53a949` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x53a949` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082f, 4)` | Load value from memory address |
| 713 | `0x53a949` | **FLOAT_SUB** | `(unique, 0x1000064f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 714 | `0x53a949` | **CAST** | `(unique, 0x1000082f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x53a94c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x53a94c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x53a94f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 718 | `0x53a94f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000833, 4)` | Load value from memory address |
| 719 | `0x53a94f` | **FLOAT_SUB** | `(unique, 0x1000063f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 720 | `0x53a94f` | **CAST** | `(unique, 0x10000833, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x53a954` | **FLOAT_MULT** | `(unique, 0x1000063b, 4)` | `(unique, 0x1000063f, 4), (unique, 0x1000063f, 4)` | Floating-point multiplication |
| | | | | | |
| 722 | `0x53a958` | **FLOAT_MULT** | `(unique, 0x1000064b, 4)` | `(unique, 0x1000064f, 4), (unique, 0x1000064f, 4)` | Floating-point multiplication |
| | | | | | |
| 723 | `0x53a95a` | **FLOAT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x1000064b, 4), (unique, 0x1000063b, 4)` | Floating-point addition |
| | | | | | |
| 724 | `0x53a95e` | **FLOAT_MULT** | `(unique, 0x10000627, 4)` | `(unique, 0x10000623, 4), (unique, 0x10000623, 4)` | Floating-point multiplication |
| | | | | | |
| 725 | `0x53a960` | **FLOAT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x10000627, 4), (unique, 0x10000637, 4)` | Floating-point addition |
| | | | | | |
| 726 | `0x53a962` | **FLOAT_SQRT** | `(unique, 0x1000062f, 4)` | `(unique, 0x1000062b, 4)` | Floating-point square root |
| | | | | | |
| 727 | `0x53a96a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000062f, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 728 | `0x53a975` | **CBRANCH** | `` | `(ram, 0x53a9fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x53a97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x53a97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 731 | `0x53a97b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x53a982` | **CBRANCH** | `` | `(ram, 0x53a9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x53a986` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 734 | `0x53a986` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x53a986` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x53a986` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x53a986` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x53a986` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x53a986` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x53a986` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x53a986` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x53a986` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x53a986` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x53a986` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x53a986` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x53a990` | **CALL** | `` | `(ram, 0x60a020, 8)` | Direct function call |
| 747 | `0x53a990` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)