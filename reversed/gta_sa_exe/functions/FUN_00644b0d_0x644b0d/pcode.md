# P-code Listing: `FUN_00644b0d`

> **Function:** `FUN_00644b0d` | **Entry:** `0x644b0d` | **Total ops:** 415

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `FUN_00691720` | `0x691720` | — | [method.md](../FUN_00691720_0x691720/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |
| `FUN_0063c500` | `0x63c500` | — | [method.md](../FUN_0063c500_0x63c500/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x644b0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x644b0f` | **CBRANCH** | `` | `(ram, 0x644b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x644b17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 3 | `0x644b17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x644b17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x644b17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x644b17` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x644b17` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x644b17` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x644b1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x644b1e` | **CBRANCH** | `` | `(ram, 0x644b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x644b24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3c, 4)` | Direct function call |
| 12 | `0x644b24` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x644b24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x644b24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x644b24` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x644b24` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x644b24` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x644b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x644b2f` | **CBRANCH** | `` | `(ram, 0x644b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x644b3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x133, 4)` | Direct function call |
| 21 | `0x644b3f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x644b3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x644b3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x644b3f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x644b3f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x644b3f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x644b46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x644b48` | **CBRANCH** | `` | `(ram, 0x644b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x644b4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (register, 0x18, 4)` | Direct function call |
| 30 | `0x644b4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x644b4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x644b4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x644b4e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x644b4e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x644b4e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x644b53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x644b59` | **CBRANCH** | `` | `(ram, 0x644b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x644b5b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x644b60` | **BRANCH** | `` | `(ram, 0x644b67, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x644b62` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xa9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x644b67` | **CALL** | `` | `(ram, 0x691720, 8), (stack, 0xfffffffffffffff8, 4), (cons...` | Direct function call |
| 42 | `0x644b67` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x644b67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x644b67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x644b67` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x644b67` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x644b67` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x644b67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x644b6c` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x644b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x644b6c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x644b6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x644b6c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x644b6c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x644b6c` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x644b6c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x644b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x644b75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xa9, 4)` | Direct function call |
| 59 | `0x644b75` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x644b75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x644b75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x644b75` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x644b75` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x644b75` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x644b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x644b80` | **CBRANCH** | `` | `(ram, 0x644baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x644b87` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 68 | `0x644b87` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x644b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x644b87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x644b87` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x644b87` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x644b87` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x644b8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x644b8e` | **CBRANCH** | `` | `(ram, 0x644ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x644b9b` | **CALL** | `` | `(ram, 0x618280, 8), (register, 0x18, 4), (const, 0xfa, 4)` | Direct function call |
| 77 | `0x644b9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x644b9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x644b9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x644b9b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x644b9b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x644b9b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x644ba0` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x644ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x644ba0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x644ba0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x644ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x644ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x644ba8` | **CBRANCH** | `` | `(ram, 0x644bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x644baa` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 95 | `0x644baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 96 | `0x644baa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x644baa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x644baa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x644baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x644bad` | **BRANCH** | `` | `(ram, 0x644bb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x644bb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c500, 8), (register, 0x18, 4)` | Direct function call |
| 102 | `0x644bb1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x644bb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x644bb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x644bb1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x644bb1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x644bb1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x644bb9` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(register, 0x18, 4), (const, 0x484, 4)` | Integer addition |
| 109 | `0x644bb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x644bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 111 | `0x644bb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x644bb9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x644bb9` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x644bb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x644bc0` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x644bc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8)` | Direct function call |
| 121 | `0x644bc7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x644bc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x644bc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x644bc7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x644bc7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x644bc7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x644bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x644bd1` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x644bd7` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x644bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x644bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x644bda` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 133 | `0x644bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x644bda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x644be0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x644be2` | **CBRANCH** | `` | `(ram, 0x644cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x644be8` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 138 | `0x644be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x644be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 140 | `0x644be8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x644bee` | **CBRANCH** | `` | `(ram, 0x644cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x644bf4` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 143 | `0x644bf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x644bf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x644bf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x644bf9` | **CBRANCH** | `` | `(ram, 0x644c0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x644c00` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x644c00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 149 | `0x644c00` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x644c00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x644c00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x644c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x644c03` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 154 | `0x644c03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfa0, 4)` | Store value to memory address |
| 155 | `0x644c03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x644c03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x644c03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x644c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x644c0a` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 160 | `0x644c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 161 | `0x644c0a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x644c0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x644c0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x644c0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x644c0e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x644c11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420e30, 8)` | Direct function call |
| 169 | `0x644c11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x644c11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x644c11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x644c11` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x644c11` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x644c11` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x644c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x644c16` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 177 | `0x644c18` | **CBRANCH** | `` | `(ram, 0x644d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x644c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 179 | `0x644c20` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x644c20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x644c20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x644c20` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x644c20` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x644c20` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x644c2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x644c2e` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x644c36` | **CBRANCH** | `` | `(ram, 0x644c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x644c3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 189 | `0x644c3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x644c3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x644c3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x644c3a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x644c3a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x644c3a` | **INDIRECT** | `(stack, 0x54, 4)` | `(register, 0x0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x644c41` | **BRANCH** | `` | `(ram, 0x644c45, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x644c43` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x644c45` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x644c45` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x644c45` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x644c45` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x644c47` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x644c4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 205 | `0x644c4b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x644c4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x644c4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x644c4b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x644c4b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x644c4b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x644c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x644c59` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x644c61` | **CBRANCH** | `` | `(ram, 0x644c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x644c63` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x644c63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x644c63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x644c71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 218 | `0x644c71` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x644c71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x644c71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x644c71` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x644c71` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x644c71` | **INDIRECT** | `(stack, 0x54, 4)` | `(register, 0x0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x644c76` | **BRANCH** | `` | `(ram, 0x644c7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x644c78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x644c7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x644c7a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x644c7a` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x644c7a` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x644c7d` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x644c81` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 234 | `0x644c81` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x644c81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x644c81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x644c81` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x644c81` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x644c81` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x644c88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 241 | `0x644c88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x644c88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x644c88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x644c88` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x644c88` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x644c88` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x644c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x644c96` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x644c9e` | **CBRANCH** | `` | `(ram, 0x644cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x644ca0` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 251 | `0x644ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x644ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x644cad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 254 | `0x644cad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x644cad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x644cad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x644cad` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x644cad` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x644cad` | **INDIRECT** | `(stack, 0x54, 4)` | `(register, 0x0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x644cb2` | **BRANCH** | `` | `(ram, 0x644cb6, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x644cb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x644cb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x644cb6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x644cb6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x644cb6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x644cb9` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x644cbd` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 270 | `0x644cbd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x644cbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x644cbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x644cbd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x644cbd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x644cbd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x644ccb` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x14, 4),...` | Direct function call |
| 277 | `0x644ccb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x644ccb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x644ccb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x644ccb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x644ccb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x644ccb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x644cd8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x644ce0` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x644ce8` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 286 | `0x644ce8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x644ce8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x644ce8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x644ce8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x644ce8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x644ce8` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x644cf1` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x644cf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 294 | `0x644cf5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x644cf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x644cf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x644cf5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x644cf5` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x644cf5` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x644cfa` | **BRANCH** | `` | `(ram, 0x644d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x644cfc` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 302 | `0x644cfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x644cfc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x644cfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x644cfc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x644cfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x644d00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x644d00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x644d00` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x644d00` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x644d00` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x644d08` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 315 | `0x644d08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x644d08` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 317 | `0x644d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x644d0c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 319 | `0x644d0e` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x8, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 320 | `0x644d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x644d14` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x644d1a` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 323 | `0x644d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x644d1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x644d1d` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 326 | `0x644d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x644d1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x644d23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x644d25` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x644d2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x644d2d` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x644d33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 333 | `0x644d33` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x644d33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x644d33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x644d33` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x644d33` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x644d33` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x644d38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 340 | `0x644d38` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 341 | `0x644d3a` | **CBRANCH** | `` | `(ram, 0x644dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x644d40` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 343 | `0x644d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x644d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x644d43` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 346 | `0x644d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x644d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x644d46` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 349 | `0x644d46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x644d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 351 | `0x644d4d` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x644d51` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x644d53` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 354 | `0x644d55` | **FLOAT_SQRT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018b, 4)` | Floating-point square root |
| | | | | | |
| 355 | `0x644d63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x10000193, 4)` | Floating-point less-than |
| | | | | | |
| 356 | `0x644d66` | **CBRANCH** | `` | `(ram, 0x644d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x644d79` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x20, 4), (const, 0x0, 4), (c...` | Direct function call |
| 358 | `0x644d79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x644d79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x644d79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x644d79` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x644d79` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x644d79` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x644d7e` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 365 | `0x644d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x644d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x644d81` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 374 | `0x644d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x644d81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x644d84` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 377 | `0x644d84` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x644d87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x644d8b` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x644d8f` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x644d91` | **FLOAT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f7, 4), (unique, 0x1000021b, 4)` | Floating-point addition |
| | | | | | |
| 382 | `0x644d93` | **FLOAT_SQRT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001fb, 4)` | Floating-point square root |
| | | | | | |
| 383 | `0x644d99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000203, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 384 | `0x644da4` | **CBRANCH** | `` | `(ram, 0x644dbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x644db7` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x27, 4), (const, 0x0, 4), (c...` | Direct function call |
| 386 | `0x644db7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x644db7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x644db7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x644db7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x644db7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x644db7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x644dcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5effe0, 8), (const, 0x29, 4), (const, 0x0, 4), (c...` | Direct function call |
| 399 | `0x644dcd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x644dcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x644dcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x644dcd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x644dcd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x644dcd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x644dd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 406 | `0x644dd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x644dd2` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x644e11` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x644e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x644e1b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 413 | `0x644e1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 414 | `0x644e1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |