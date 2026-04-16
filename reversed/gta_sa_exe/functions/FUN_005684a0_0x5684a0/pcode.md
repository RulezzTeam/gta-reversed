_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005684a0`

> **Function:** `FUN_005684a0` | **Entry:** `0x5684a0` | **Total ops:** 3936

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
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab9c0` | `0x4ab9c0` | — | [method.md](../FUN_004ab9c0_0x4ab9c0/method.md) | No |
| `FUN_004ab8a0` | `0x4ab8a0` | — | [method.md](../FUN_004ab8a0_0x4ab8a0/method.md) | No |
| `FUN_004ac2e0` | `0x4ac2e0` | — | [method.md](../FUN_004ac2e0_0x4ac2e0/method.md) | No |
| `FUN_004b2ae0` | `0x4b2ae0` | — | [method.md](../FUN_004b2ae0_0x4b2ae0/method.md) | No |
| `FUN_004ab370` | `0x4ab370` | — | [method.md](../FUN_004ab370_0x4ab370/method.md) | No |
| `FUN_00571cc0` | `0x571cc0` | — | [method.md](../FUN_00571cc0_0x571cc0/method.md) | No |
| `FUN_00535f00` | `0x535f00` | — | [method.md](../FUN_00535f00_0x535f00/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005a29a0` | `0x5a29a0` | — | [method.md](../FUN_005a29a0_0x5a29a0/method.md) | No |
| `FUN_0053d050` | `0x53d050` | — | [method.md](../FUN_0053d050_0x53d050/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00542dd0` | `0x542dd0` | — | [method.md](../FUN_00542dd0_0x542dd0/method.md) | No |
| `FUN_00542e20` | `0x542e20` | — | [method.md](../FUN_00542e20_0x542e20/method.md) | No |
| `FUN_0053d070` | `0x53d070` | — | [method.md](../FUN_0053d070_0x53d070/method.md) | No |
| `FUN_0045a610` | `0x45a610` | — | [method.md](../FUN_0045a610_0x45a610/method.md) | No |
| `FUN_006186d0` | `0x6186d0` | — | [method.md](../FUN_006186d0_0x6186d0/method.md) | No |
| `FUN_005647f0` | `0x5647f0` | — | [method.md](../FUN_005647f0_0x5647f0/method.md) | No |
| `FUN_006018f0` | `0x6018f0` | — | [method.md](../FUN_006018f0_0x6018f0/method.md) | No |
| `FUN_005dfdf0` | `0x5dfdf0` | — | [method.md](../FUN_005dfdf0_0x5dfdf0/method.md) | No |
| `FUN_0069ee60` | `0x69ee60` | — | [method.md](../FUN_0069ee60_0x69ee60/method.md) | No |
| `FUN_0056f8d0` | `0x56f8d0` | — | [method.md](../FUN_0056f8d0_0x56f8d0/method.md) | No |
| `FUN_006085e0` | `0x6085e0` | — | [method.md](../FUN_006085e0_0x6085e0/method.md) | No |
| `FUN_005fc800` | `0x5fc800` | — | [method.md](../FUN_005fc800_0x5fc800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565cbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x565cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x565cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x565cc2` | **CBRANCH** | `` | `(ram, 0x565e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x565cca` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x565cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x565cd0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x565cd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x565cd0` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x565cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x565cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b54, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x565cd3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x565cd3` | **INT_ADD** | `(unique, 0x10000cd6, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 34 | `0x565cd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x565cd3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000cd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x565cd7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 37 | `0x565cd8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 38 | `0x565cde` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x565ce0` | **CBRANCH** | `` | `(ram, 0x565e6f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x565ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b54, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x565ce8` | **INT_ADD** | `(unique, 0x10000cda, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 42 | `0x565ce8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x565ce8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000cda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x565cea` | **CBRANCH** | `` | `(ram, 0x565e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x565cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x565cf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x565cf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x565cf5` | **CBRANCH** | `` | `(ram, 0x565cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x565cf7` | **INT_ADD** | `(unique, 0x10000cde, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x565cf7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x565cfa` | **BRANCH** | `` | `(ram, 0x565cff, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x565cfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x565cff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x565cff` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x565cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x565d02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ce2, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 57 | `0x565d02` | **CAST** | `(unique, 0x10000ce2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x565d0d` | **CBRANCH** | `` | `(ram, 0x565e6f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x565d13` | **LOAD** | `(unique, 0x10000b48, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x565d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 61 | `0x565d13` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x565d13` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000b48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 63 | `0x565d1a` | **CBRANCH** | `` | `(ram, 0x565d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x565d1e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 65 | `0x565d1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x565d1e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x565d1e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x565d1e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x565d1e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x565d1e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x565d1e` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x565d1e` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x565d1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x565d1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x565d23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x565d25` | **CBRANCH** | `` | `(ram, 0x565d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x565d28` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x18, 4)` | Direct function call |
| 91 | `0x565d28` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x565d28` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x565d28` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x565d28` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x565d28` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x565d28` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x565d28` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x565d28` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x565d28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x565d28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x565d30` | **BRANCH** | `` | `(ram, 0x565e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x565d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x565d35` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x565d35` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x565d35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x565d35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x565d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x565d3a` | **CBRANCH** | `` | `(ram, 0x565d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x565d3c` | **INT_ADD** | `(unique, 0x10000ce6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 143 | `0x565d3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ce6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x565d3f` | **BRANCH** | `` | `(ram, 0x565d44, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x565d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x565d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 147 | `0x565d44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x565d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x565d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x565d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x565d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x565d6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x565d74` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 154 | `0x565d74` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x565d74` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x565d74` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x565d74` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x565d74` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x565d74` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x565d74` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x565d74` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x565d74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x565d74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x565d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 178 | `0x565d7d` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 179 | `0x565d81` | **CBRANCH** | `` | `(ram, 0x565dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x565d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x565d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x565d86` | **INT_ADD** | `(unique, 0x10000d02, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 183 | `0x565d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc2be000...` | Store value to memory address |
| 184 | `0x565d86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x565d86` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x565d86` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x565d86` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x565d86` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x565d86` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x565d86` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x565d86` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x565d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x565d8d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x565d99` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x565d9c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x565da8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x565da8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x565da8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x565da8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x565da8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x565da8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x565da8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x565da8` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x565da8` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x565daa` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x565db6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 217 | `0x565db6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x565db6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x565db6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x565db6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x565db6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x565db6` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x565db6` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x565db6` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x565db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x565db9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x565db9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x565db9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x565db9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x565db9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x565db9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x565db9` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x565db9` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x565db9` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x565db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x565dbc` | **BRANCH** | `` | `(ram, 0x565e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x565dc1` | **INT_RIGHT** | `(unique, 0x10000570, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 248 | `0x565dc6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000570, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 249 | `0x565dc9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x565dcc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 251 | `0x565dcc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000087a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 252 | `0x565dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cea, 4)` | Load value from memory address |
| 253 | `0x565dcc` | **PTRSUB** | `(unique, 0x1000087a, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x565dcc` | **CAST** | `(unique, 0x10000cea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x565dd3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 256 | `0x565dd6` | **INT_ADD** | `(unique, 0x10000cee, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 257 | `0x565dd6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x565dd6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x565dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x565dda` | **INT_ADD** | `(unique, 0x10000cf2, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 261 | `0x565dda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x565dda` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 263 | `0x565dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x565dde` | **INT_ADD** | `(unique, 0x10000cf6, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 265 | `0x565dde` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x565dde` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x565dde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x565deb` | **INT2FLOAT** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 269 | `0x565df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 270 | `0x565df5` | **FLOAT_MULT** | `(unique, 0x10000513, 4)` | `(unique, 0x1000051f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x565dfb` | **INT2FLOAT** | `(unique, 0x1000022c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 272 | `0x565e05` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x1000022c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x565e0b` | **INT2FLOAT** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 274 | `0x565e0f` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000238, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x565e27` | **FLOAT_ADD** | `(unique, 0x10000cfa, 4)` | `(unique, 0x10000513, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| 276 | `0x565e27` | **CAST** | `(unique, 0x10000517, 4)` | `(unique, 0x10000cfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x565e3d` | **INT_ADD** | `(unique, 0x10000cfe, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 278 | `0x565e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x565e3d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000234, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 280 | `0x565e3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x565e3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x565e3d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x565e3d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x565e3d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x565e3d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x565e3d` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x565e3d` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000234, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x565e3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000220, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x565e3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000517, 4), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x565e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x565e4c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x565e5b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 306 | `0x565e5b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x565e5b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x565e5b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x565e5b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x565e5b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x565e5b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x565e5b` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x565e5b` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x565e69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x565e69` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x565e69` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x565e69` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x565e69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x565e69` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x565e69` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x565e69` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x565e69` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x565e69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x565e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 335 | `0x565e6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x565e6c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x565e6c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x565e6c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x565e6c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x565e6c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x565e6c` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x565e6c` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x565e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x565e6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x565e6f` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x565e6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x565e71` | **CBRANCH** | `` | `(ram, 0x565cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x565e77` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x565e77` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x565e7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 388 | `0x565e7e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 389 | `0x565e7e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 390 | `0x565e7e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 391 | `0x565e7e` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 392 | `0x565e7e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 393 | `0x565e7e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 394 | `0x565e7e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 395 | `0x565e7e` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 396 | `0x565e7e` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 397 | `0x565e7e` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 398 | `0x565e7e` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 399 | `0x565e7e` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 400 | `0x565e7e` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x565e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x565e8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x565e90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x565e92` | **CBRANCH** | `` | `(ram, 0x5660a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x565e9a` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 406 | `0x565ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x565ea0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x565ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x565ea0` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x565ea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x565ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b58, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x565ea3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 434 | `0x565ea3` | **INT_ADD** | `(unique, 0x10000d06, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 435 | `0x565ea3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 436 | `0x565ea3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000d06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x565ea7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 438 | `0x565ea8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 439 | `0x565eae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 440 | `0x565eb0` | **CBRANCH** | `` | `(ram, 0x56609b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x565eb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b58, 4)` | Load value from memory address |
| | | | | | |
| 442 | `0x565eb8` | **INT_ADD** | `(unique, 0x10000d0a, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 443 | `0x565eb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x565eb8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000d0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x565eba` | **CBRANCH** | `` | `(ram, 0x56609b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x565ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x565ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x565ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x565ec5` | **CBRANCH** | `` | `(ram, 0x565ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x565ec7` | **INT_ADD** | `(unique, 0x10000d0e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 451 | `0x565ec7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x565eca` | **BRANCH** | `` | `(ram, 0x565ecf, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x565ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x565ecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x565ecf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x565ecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x565ed2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d12, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 458 | `0x565ed2` | **CAST** | `(unique, 0x10000d12, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x565edd` | **CBRANCH** | `` | `(ram, 0x56609b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x565ee3` | **LOAD** | `(unique, 0x10000b4c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x565ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 462 | `0x565ee3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x565ee3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000b4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 464 | `0x565eea` | **CBRANCH** | `` | `(ram, 0x565ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x565eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x565eec` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 467 | `0x565eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x565eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x565ef3` | **CBRANCH** | `` | `(ram, 0x565f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x565ef9` | **CALL** | `(unique, 0x10000d16, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 471 | `0x565ef9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x565ef9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x565ef9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x565ef9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x565ef9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x565ef9` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x565ef9` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x565ef9` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x565ef9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x565ef9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x565ef9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x565f01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x565f03` | **CBRANCH** | `` | `(ram, 0x565f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x565f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x565f05` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x565f0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 500 | `0x565f0d` | **CBRANCH** | `` | `(ram, 0x565f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x565f0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 502 | `0x565f0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x565f0f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x565f0f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x565f0f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x565f0f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x565f0f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x565f0f` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x565f0f` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x565f0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x565f0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x565f14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x565f16` | **CBRANCH** | `` | `(ram, 0x565f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x565f18` | **LOAD** | `(unique, 0x10000b50, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x565f18` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x565f18` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x565f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x565f18` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x565f18` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000b50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 553 | `0x565f1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x565f20` | **CBRANCH** | `` | `(ram, 0x565f2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x565f22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 556 | `0x565f24` | **CBRANCH** | `` | `(ram, 0x56609b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x565f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x565f2e` | **INT_ADD** | `(unique, 0x10000d42, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 559 | `0x565f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x565f2e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 561 | `0x565f2e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x565f2e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x565f2e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x565f2e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x565f2e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x565f2e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x565f2e` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x565f2e` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x565f2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x565f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb40, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x565f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x565f31` | **INT_ADD** | `(unique, 0x10000d4a, 4)` | `(unique, 0x10000d46, 4), (const, 0x36, 4)` | Integer addition |
| 586 | `0x565f31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x565f31` | **CAST** | `(unique, 0x10000d46, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 588 | `0x565f31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x565f34` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 590 | `0x565f38` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 591 | `0x565f38` | **CBRANCH** | `` | `(ram, 0x565f45, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x565f3a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 593 | `0x565f3c` | **CBRANCH** | `` | `(ram, 0x565f45, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x565f40` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 595 | `0x565f40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x565f40` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x565f40` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x565f40` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x565f40` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x565f40` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x565f40` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x565f40` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x565f40` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x565f40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x565f45` | **LOAD** | `(unique, 0x10000d4e, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 619 | `0x565f45` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x565f45` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x565f45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x565f45` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x565f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 644 | `0x565f4b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 645 | `0x565f4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x565f4b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x565f4b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x565f4b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x565f4b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x565f4b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x565f4b` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x565f4b` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x565f4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x565f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x565f4d` | **BRANCH** | `` | `(ram, 0x56609b, 1)` | Unconditional jump to target address |
| | | | | | |
| 669 | `0x565f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x565f52` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x565f52` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x565f52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x565f52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x565f55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 695 | `0x565f57` | **CBRANCH** | `` | `(ram, 0x565f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x565f59` | **INT_ADD** | `(unique, 0x10000d1a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 697 | `0x565f59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x565f5c` | **BRANCH** | `` | `(ram, 0x565f61, 1)` | Unconditional jump to target address |
| | | | | | |
| 699 | `0x565f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x565f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 701 | `0x565f61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 702 | `0x565f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x565f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x565f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x565f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x565f87` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x565f91` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 708 | `0x565f91` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x565f91` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x565f91` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x565f91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x565f91` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x565f91` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x565f91` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x565f91` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x565f91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x565f91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x565f9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 732 | `0x565f9a` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 733 | `0x565f9e` | **CBRANCH** | `` | `(ram, 0x565fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x565fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x565fa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x565fa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x565fa5` | **INT_ADD** | `(unique, 0x10000d36, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 738 | `0x565fa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x565fa8` | **CBRANCH** | `` | `(ram, 0x565fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x565faa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x565fad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x565fb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x565fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x565fb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x565fb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x565fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 747 | `0x565fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 748 | `0x565fcf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x565fe0` | **INT_ADD** | `(unique, 0x10000d3e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 750 | `0x565fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x565fe0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0xa9...` | Indirect (virtual/computed) function call |
| 752 | `0x565fe0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x565fe0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x565fe0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x565fe0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x565fe0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x565fe0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x565fe0` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x565fe0` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x565fe0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x565fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x565fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x565fe3` | **BRANCH** | `` | `(ram, 0x56606c, 1)` | Unconditional jump to target address |
| | | | | | |
| 777 | `0x565fe8` | **INT_ADD** | `(unique, 0x10000d3a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 778 | `0x565fe8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d3a, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)