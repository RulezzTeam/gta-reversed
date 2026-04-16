_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0044e790`

> **Function:** `FUN_0044e790` | **Entry:** `0x44e790` | **Total ops:** 872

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0044d830` | `0x44d830` | — | [method.md](../FUN_0044d830_0x44d830/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |
| uint3 | uint3 | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44e7a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1 | `0x44e7a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000452, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x44e7a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x44e7a0` | **COPY** | `(unique, 0x10000452, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x44e7a5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x44e7be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 23 | `0x44e7be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x44e7be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x44e7ca` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(stack, 0x10, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x44e7e5` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006b, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x44e7ea` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x44e7f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x44d830, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 47 | `0x44e7f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000077, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x44e7f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x44e803` | **BRANCH** | `` | `(ram, 0x44e810, 1)` | Unconditional jump to target address |
| 70 | `0x44e803` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x44e810` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x804, 4)` | Integer addition |
| 72 | `0x44e810` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x44e810` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 74 | `0x44e810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 75 | `0x44e810` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x44e810` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x44e810` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000456, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x44e810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x44e810` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x44e817` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x44e819` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x44e81f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x11e4, 4)` | Integer addition |
| 104 | `0x44e81f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x44e81f` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 106 | `0x44e81f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 107 | `0x44e81f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x44e826` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x44e828` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x44e82e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 111 | `0x44e82e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x44e82e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x44e833` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 135 | `0x44e836` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 136 | `0x44e837` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x11e4, 4)` | Integer addition |
| 137 | `0x44e837` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x44e837` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 139 | `0x44e837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 140 | `0x44e837` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x17200, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x44e837` | **PIECE** | `(unique, 0x77200, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 142 | `0x44e837` | **INT_SREM** | `(unique, 0x77700, 8)` | `(unique, 0x77200, 8), (unique, 0x76d00, 8)` | Signed integer remainder / modulo |
| 143 | `0x44e837` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x77700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x44e837` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x44e83e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x10c4, 4)` | Integer addition |
| 146 | `0x44e83e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x44e83e` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 148 | `0x44e83e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 149 | `0x44e83e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x44e845` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x804, 4)` | Integer addition |
| 151 | `0x44e845` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x44e845` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 153 | `0x44e845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 154 | `0x44e845` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x44e84c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 156 | `0x44e84e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x44e851` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 158 | `0x44e855` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 159 | `0x44e855` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x44e855` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x44e855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x44e859` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 163 | `0x44e859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x44e859` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x44e859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x44e861` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 167 | `0x44e869` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000011b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x44e873` | **INT2FLOAT** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 169 | `0x44e877` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000fb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x44e881` | **FLOAT_SUB** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000f3, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x44e88c` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000f3, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x44e893` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000eb, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x44e897` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0x1000009f, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 174 | `0x44e8a2` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000009f, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x44e8a9` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x1000010b, 4), (unique, 0x100000b3, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x44e8ab` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000e3, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x44e8b1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c3, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x44e8ba` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x44e8c6` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Integer addition |
| 180 | `0x44e8c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x44e8c6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x44e8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x44e8c9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x44e8ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100004a6, 4)` | Signed integer less-than (<) |
| 185 | `0x44e8ce` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x44e8ce` | **CAST** | `(unique, 0x100004a6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x44e8d6` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x44e8d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x44e8d6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x44e8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x44e8d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 192 | `0x44e8d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000123, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x44e8d9` | **INT_AND** | `(unique, 0x10000123, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 194 | `0x44e8d9` | **INT_AND** | `(unique, 0x1000036b, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 195 | `0x44e8e0` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x44e8e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000036b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x44e8ea` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x44e8ee` | **CBRANCH** | `` | `(ram, 0x44ec3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x44e900` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 200 | `0x44e900` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x44e900` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x44e900` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x44e900` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x44e900` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x44e900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x44e900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x44e904` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0xc84, 4)` | Integer addition |
| 229 | `0x44e904` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x44e904` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 231 | `0x44e904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 232 | `0x44e904` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x44e90b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 234 | `0x44e90d` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffff58, 4)` | Integer addition |
| 235 | `0x44e90d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 236 | `0x44e90d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x44e90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x44e90d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x44e911` | **CBRANCH** | `` | `(ram, 0x44ec2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 240 | `0x44e911` | **COPY** | `(unique, 0x10000406, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 241 | `0x44e911` | **COPY** | `(unique, 0x10000422, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x44e917` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0xa44, 4)` | Integer addition |
| 243 | `0x44e917` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x44e917` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 245 | `0x44e917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 246 | `0x44e917` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x44e91e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff58, 4)` | Integer addition |
| | | | | | |
| 248 | `0x44e920` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 249 | `0x44e920` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 250 | `0x44e920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 251 | `0x44e920` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x44e923` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| 253 | `0x44e923` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 254 | `0x44e92b` | **CBRANCH** | `` | `(ram, 0x44ec2c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 255 | `0x44e92b` | **COPY** | `(unique, 0x1000040a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 256 | `0x44e92b` | **COPY** | `(unique, 0x10000426, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x44e931` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 258 | `0x44e934` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x804, 4)` | Integer addition |
| 259 | `0x44e934` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 260 | `0x44e934` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 261 | `0x44e934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 262 | `0x44e934` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x44e93b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x44e93d` | **CBRANCH** | `` | `(ram, 0x44ec2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x44e93d` | **COPY** | `(unique, 0x1000040e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 266 | `0x44e93d` | **COPY** | `(unique, 0x1000042a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x44e947` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 268 | `0x44e94a` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 269 | `0x44e94d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 270 | `0x44e94f` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 271 | `0x44e94f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x44e94f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 273 | `0x44e94f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 274 | `0x44e94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x44e953` | **CBRANCH** | `` | `(ram, 0x44e95b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x44e955` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 277 | `0x44e955` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x44e955` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 279 | `0x44e955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x44e955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x44e959` | **CBRANCH** | `` | `(ram, 0x44e96a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x44e962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x44e964` | **CBRANCH** | `` | `(ram, 0x44ec2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x44e964` | **COPY** | `(unique, 0x10000412, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 285 | `0x44e964` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x44e970` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 287 | `0x44e970` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x44e970` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x44e970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x44e973` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x44e978` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100004d2, 4)` | Signed integer less-than (<) |
| 292 | `0x44e978` | **CBRANCH** | `` | `(ram, 0x44ec2c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x44e978` | **COPY** | `(unique, 0x10000416, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 294 | `0x44e978` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 295 | `0x44e978` | **CAST** | `(unique, 0x100004d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x44e982` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x44e989` | **FLOAT_SQRT** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffff50, 4)` | Floating-point square root |
| | | | | | |
| 298 | `0x44e992` | **CALL** | `(unique, 0x100004d6, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 299 | `0x44e992` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000134, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x44e992` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x44e992` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x44e997` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x44e9a5` | **CALL** | `(unique, 0x100004da, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 325 | `0x44e9a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x44e9a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x44e9a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x44e9aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x44e9b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 351 | `0x44e9b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x44e9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x44e9bd` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x44e9bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x44e9bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x44e9c0` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 378 | `0x44e9c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x44e9d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 380 | `0x44e9d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x44e9d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x44e9da` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 404 | `0x44e9da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x44e9da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x44e9dd` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 407 | `0x44e9ec` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x44e9f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x44e9f2` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 410 | `0x44e9f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff4c, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x44e9fb` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 412 | `0x44ea02` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x44ea04` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000016c, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x44ea0a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 415 | `0x44ea16` | **CBRANCH** | `` | `(ram, 0x44ea2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x44ea18` | **FLOAT_SQRT** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000017c, 4)` | Floating-point square root |
| | | | | | |
| 417 | `0x44ea1a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000018c, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 418 | `0x44ea26` | **CBRANCH** | `` | `(ram, 0x44ec28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x44ea26` | **COPY** | `(unique, 0x1000041a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 420 | `0x44ea26` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x44ea30` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x44ea38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 423 | `0x44ea38` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x44ea38` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x44ea38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x44ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x44ea3d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 471 | `0x44ea46` | **INT2FLOAT** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 472 | `0x44ea51` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x44ea59` | **FLOAT_MULT** | `(unique, 0x100004e6, 4)` | `(unique, 0x100001e8, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 474 | `0x44ea59` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x44ea67` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x100001d4, 4)` | Store value to memory address |
| 476 | `0x44ea67` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x44ea6d` | **CALL** | `(unique, 0x100004ea, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 478 | `0x44ea6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000043e, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x44ea6d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x44ea6d` | **COPY** | `(unique, 0x1000043e, 4)` | `(unique, 0x100001d4, 4)` | Direct copy/assignment of a value |
| 502 | `0x44ea6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x44ea76` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 504 | `0x44ea7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 505 | `0x44ea7d` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100004ee, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 506 | `0x44ea7d` | **CAST** | `(unique, 0x100004ee, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x44ea8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x44ea8a` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x100004f2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 509 | `0x44ea8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 510 | `0x44ea8a` | **CAST** | `(unique, 0x100004f2, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x44ea95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x44ea95` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x100004f6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 513 | `0x44ea95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x44ea95` | **CAST** | `(unique, 0x100004f6, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x44eaa2` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004fa, 4)` | Floating-point subtraction |
| 516 | `0x44eaa2` | **CAST** | `(unique, 0x100004fa, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x44eaaa` | **CALL** | `(unique, 0x100004fe, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 518 | `0x44eaaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001f4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000204, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000210, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x44eaaa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x44eaaa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x44eab3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 543 | `0x44eab3` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x44eab9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x44eab9` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 546 | `0x44eab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x44eac0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x44eac0` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 549 | `0x44eac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x44eacc` | **FLOAT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x1000022c, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| | | | | | |
| 551 | `0x44eadc` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000250, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| | | | | | |
| 552 | `0x44eaef` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| | | | | | |
| 553 | `0x44eb03` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(unique, 0x10000240, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 554 | `0x44eb19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x44eb1b` | **FLOAT_SUB** | `(unique, 0x100002cc, 4)` | `(unique, 0x10000268, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 556 | `0x44eb24` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002cc, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x44eb28` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000290, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x44eb2a` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (unique, 0x100002c4, 4)` | Floating-point addition |
| | | | | | |
| 559 | `0x44eb2c` | **FLOAT_SQRT** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002a8, 4)` | Floating-point square root |
| | | | | | |
| 560 | `0x44eb36` | **CBRANCH** | `` | `(ram, 0x44eb4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 561 | `0x44eb36` | **COPY** | `(unique, 0x10000472, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 562 | `0x44eb36` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x10000268, 4)` | Direct copy/assignment of a value |
| 563 | `0x44eb36` | **COPY** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 564 | `0x44eb36` | **COPY** | `(unique, 0x1000047e, 4)` | `(unique, 0x10000268, 4)` | Direct copy/assignment of a value |
| 565 | `0x44eb36` | **COPY** | `(unique, 0x10000482, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x44eb3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 567 | `0x44eb48` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (const, 0x400000...` | Direct function call |
| 568 | `0x44eb48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000472, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000476, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000284, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000047a, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000047e, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000482, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x44eb48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000278, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x44eb4d` | **BRANCH** | `` | `(ram, 0x44eb63, 1)` | Unconditional jump to target address |
| | | | | | |
| 592 | `0x44eb54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x44eb5e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x400000...` | Direct function call |
| 594 | `0x44eb5e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000472, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000476, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000284, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000047a, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000047e, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000482, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x44eb5e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000278, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x44eb63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 618 | `0x44eb63` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x44eb63` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x44eb63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x44eb69` | **CBRANCH** | `` | `(ram, 0x44eb91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x44eb74` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100002b0, 4)` | Floating-point less-than |
| | | | | | |
| 644 | `0x44eb77` | **CBRANCH** | `` | `(ram, 0x44ec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x44eb81` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 646 | `0x44eb8d` | **CBRANCH** | `` | `(ram, 0x44ebba, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x44eb9a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (unique, 0x100002b0, 4)` | Floating-point less-than |
| | | | | | |
| 648 | `0x44eb9d` | **CBRANCH** | `` | `(ram, 0x44ec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x44eba3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002b0, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 650 | `0x44ebaf` | **CBRANCH** | `` | `(ram, 0x44ec0e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x44ebb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 652 | `0x44ebb1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x44ebb1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x44ebb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x44ebb6` | **INT_AND** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 677 | `0x44ebb8` | **CBRANCH** | `` | `(ram, 0x44ec0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x44ebba` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 679 | `0x44ebba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x44ebba` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x44ebba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x44ebba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x44ebc8` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(stack, 0xffffffffffffff64, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 705 | `0x44ebce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 706 | `0x44ebce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x44ebd0` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x18, 4), (const, 0x12, 4)` | Integer addition |
| 708 | `0x44ebd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x44ebd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x44ebe1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 711 | `0x44ebe1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x44ebe9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000240, 4)` | Store value to memory address |
| 713 | `0x44ebe9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x44ebeb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x44ebf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 716 | `0x44ebf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x44ebf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x44ebf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 719 | `0x44ebf9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x44ebf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x44ebfc` | **CALL** | `(unique, 0x1000050a, 10)` | `(ram, 0x5696c0, 8), (unique, 0x10000240, 4), (unique, 0x1...` | Direct function call |
| 722 | `0x44ebfc` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x44ebfc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x44ebfc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x44ebfc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000050a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x44ec08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 748 | `0x44ec0a` | **CBRANCH** | `` | `(ram, 0x44ec60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x44ec0e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x44ec0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 772 | `0x44ec12` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 773 | `0x44ec1a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 774 | `0x44ec1a` | **CBRANCH** | `` | `(ram, 0x44ea38, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 775 | `0x44ec1a` | **COPY** | `(unique, 0x1000041e, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 776 | `0x44ec1a` | **COPY** | `(unique, 0x1000043a, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x44ec2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x44ec2c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000406, 4), (unique, 0x1000040a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x44ec2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000426, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x44ec2c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x44ec2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)