_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00644470`

> **Function:** `FUN_00644470` | **Entry:** `0x644470` | **Total ops:** 1658

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506fe0` | `0x506fe0` | — | [method.md](../FUN_00506fe0_0x506fe0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_00463830` | `0x463830` | — | [method.md](../FUN_00463830_0x463830/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004b1cc0` | `0x4b1cc0` | — | [method.md](../FUN_004b1cc0_0x4b1cc0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1d50` | `0x4b1d50` | — | [method.md](../FUN_004b1d50_0x4b1d50/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `FUN_004b1740` | `0x4b1740` | — | [method.md](../FUN_004b1740_0x4b1740/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004b17f0` | `0x4b17f0` | — | [method.md](../FUN_004b17f0_0x4b17f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `thunk_FUN_004011cd` | `0x6d5cf0` | — | [method.md](../thunk_FUN_004011cd_0x6d5cf0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_006f4800` | `0x6f4800` | — | [method.md](../FUN_006f4800_0x6f4800/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_0053fb80` | `0x53fb80` | — | [method.md](../FUN_0053fb80_0x53fb80/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_00639fc0` | `0x639fc0` | — | [method.md](../FUN_00639fc0_0x639fc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_006d3020` | `0x6d3020` | — | [method.md](../FUN_006d3020_0x6d3020/method.md) | No |
| `FUN_00642700` | `0x642700` | — | [method.md](../FUN_00642700_0x642700/method.md) | No |
| `FUN_00642e70` | `0x642e70` | — | [method.md](../FUN_00642e70_0x642e70/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_005e02e0` | `0x5e02e0` | — | [method.md](../FUN_005e02e0_0x5e02e0/method.md) | No |
| `FUN_00407f90` | `0x407f90` | — | [method.md](../FUN_00407f90_0x407f90/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |
| `FUN_0063c500` | `0x63c500` | — | [method.md](../FUN_0063c500_0x63c500/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| char | char | — |
| short | short | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x644470` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x644472` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84237f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64447d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x64447d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x644493` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506fe0, 8)` | Direct function call |
| 5 | `0x644493` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x644493` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x644493` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x644493` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x644493` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006cd, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x644493` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x644493` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x644493` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x644493` | **COPY** | `(unique, 0x100006cd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6444a0` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 15 | `0x6444a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6444a0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 17 | `0x6444a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6444a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6444a9` | **CBRANCH** | `` | `(ram, 0x6444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6444ab` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 21 | `0x6444ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6444ab` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 23 | `0x6444ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6444ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6444b1` | **CBRANCH** | `` | `(ram, 0x6444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6444b3` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 27 | `0x6444b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6444b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6444b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x6444bb` | **CBRANCH** | `` | `(ram, 0x6444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6444bd` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 32 | `0x6444bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6444bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6444c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6444c2` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x6444c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6444c5` | **CBRANCH** | `` | `(ram, 0x6444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6444c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6444c9` | **CBRANCH** | `` | `(ram, 0x6444d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6444cc` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 41 | `0x6444cc` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6444cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6444cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6444cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6444cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6444cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6444cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6444cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6444d1` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 50 | `0x6444d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x6444d1` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6444d1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6444d1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6444d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6444d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6444d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6444d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6444d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6444d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6444d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x6444d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x6444d9` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6444d9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6444d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6444d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6444d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6444dc` | **CBRANCH** | `` | `(ram, 0x6444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6444df` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 69 | `0x6444df` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6444df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6444df` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6444df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6444df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6444df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6444df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6444df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6444e4` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x6444e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6444e4` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6444e4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6444e4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6444e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6444e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6444e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6444e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6444e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6444e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6444e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6444e9` | **CBRANCH** | `` | `(ram, 0x644dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6444ef` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 91 | `0x6444ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x6444ef` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 93 | `0x6444ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x6444ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6444f5` | **CBRANCH** | `` | `(ram, 0x644dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6444fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 97 | `0x6444fc` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6444fc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6444fc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6444fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6444fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6444fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6444fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6444fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x644503` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x644503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x644503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x64450f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x463830, 8), (unique, 0x17200, 4)` | Direct function call |
| 109 | `0x64450f` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x64450f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x64450f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x64450f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x64450f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x64450f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x64450f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x64450f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x644514` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x644516` | **CBRANCH** | `` | `(ram, 0x6445e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x64451e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 120 | `0x64451e` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x64451e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x64451e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x64451e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x64451e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x64451e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x64451e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x64451e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x644526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x644528` | **CBRANCH** | `` | `(ram, 0x64456f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x64452c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 131 | `0x64452c` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x64452c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x64452c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x64452c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x64452c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x64452c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x64452c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x64452c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x644531` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 140 | `0x644531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x644531` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x64453a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 143 | `0x64453a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x64453c` | **CBRANCH** | `` | `(ram, 0x64456f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x644542` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 146 | `0x644542` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x644542` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x644542` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x644542` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x644542` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x644542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x644542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x644542` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x644547` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 155 | `0x644547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x644547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x64454d` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x64454d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x64454d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x644553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x644555` | **CBRANCH** | `` | `(ram, 0x644572, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x644568` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x22, 4), (const, 0x0, 4), (c...` | Direct function call |
| 163 | `0x644568` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x644568` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x644568` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x644568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x644568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x644568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x644568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x644568` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x64456d` | **BRANCH** | `` | `(ram, 0x644572, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x644572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x644572` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x644572` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x644572` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x644572` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x644572` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x644572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x644572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x644572` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x644574` | **CBRANCH** | `` | `(ram, 0x644583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x64457a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (stack, 0x4, 4)` | Direct function call |
| 183 | `0x64457a` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x64457a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x64457a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x64457a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x64457a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x64457a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x64457a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x64457a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x64457f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x644581` | **CBRANCH** | `` | `(ram, 0x6445ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x644583` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x644583` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x644583` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x644583` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x644583` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x644583` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x644583` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x644583` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x644595` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 202 | `0x644595` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x644595` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x644595` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x644595` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x644595` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x644595` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x644595` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x644595` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x64459a` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 211 | `0x64459a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x64459a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x64459d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 214 | `0x6445a6` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 215 | `0x6445a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 216 | `0x6445a6` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6445a6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6445a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6445a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6445a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6445a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6445a9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7d0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 223 | `0x6445a9` | **CBRANCH** | `` | `(ram, 0x6445ee, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6445ab` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 225 | `0x6445ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x6445ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6445b3` | **CALL** | `` | `(ram, 0x4b1cc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 228 | `0x6445b3` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6445b3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6445b3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6445b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6445b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6445b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6445b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6445b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x6445c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x6445c8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6445d0` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 239 | `0x6445d0` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6445d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6445d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6445d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6445d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6445d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6445d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6445d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x6445d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x6445dd` | **CALL** | `` | `(ram, 0x4b1d50, 8)` | Direct function call |
| 249 | `0x6445dd` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6445dd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6445dd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6445dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6445dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6445dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6445dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6445dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6445e2` | **BRANCH** | `` | `(ram, 0x6445ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x6445e4` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 259 | `0x6445e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x6445e4` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6445e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6445e4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6445e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6445e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6445e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6445ee` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6445ee` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6445ee` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6445ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6445ee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6445ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6445ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6445ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x6445f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 275 | `0x6445f0` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6445f0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6445f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6445f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6445f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6445f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6445f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6445f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x6445f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x6445f7` | **CBRANCH** | `` | `(ram, 0x644662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x6445fc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 286 | `0x6445fc` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6445fc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6445fc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6445fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6445fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6445fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6445fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6445fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x644601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x644603` | **CBRANCH** | `` | `(ram, 0x644662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x644605` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 297 | `0x644605` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x644605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x644608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x64460a` | **CBRANCH** | `` | `(ram, 0x644618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x64460f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 302 | `0x64460f` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x64460f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x64460f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x64460f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x64460f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x64460f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x64460f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x64460f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x644614` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x644616` | **CBRANCH** | `` | `(ram, 0x644662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x644618` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x644618` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x644618` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x644618` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x644618` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x644618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x644618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x644618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x64461e` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 321 | `0x64461e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 322 | `0x64461e` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x64461e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x64461e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x64461e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x64461e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x64461e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x644621` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 329 | `0x644621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 330 | `0x644621` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x644621` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x644621` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x644621` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x644621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x644621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x644628` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 337 | `0x644628` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 338 | `0x644628` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x644628` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x644628` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x644628` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x644628` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x644628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x64462c` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 345 | `0x64462c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x64462c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x644635` | **CALL** | `` | `(ram, 0x4b1740, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 348 | `0x644635` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x644635` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x644635` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x644635` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x644635` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x644635` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x644635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x644635` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x64463a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x64463e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x644641` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x644649` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 360 | `0x644649` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x644649` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x644649` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x644649` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x644649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x644649` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x7600, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x644649` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x644649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x644649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x644649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x644650` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffa8, 4), (stac...` | Direct function call |
| 371 | `0x644650` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x644650` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x644650` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x644650` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x644650` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x644650` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x644650` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x644650` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x644659` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x64465d` | **CALL** | `` | `(ram, 0x4b17f0, 8)` | Direct function call |
| 381 | `0x64465d` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x64465d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x64465d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x64465d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x64465d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x64465d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x64465d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x64465d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x644662` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 390 | `0x644662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x644662` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x644662` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x644662` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x644662` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x644662` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x644662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x644662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x644662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x644662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x644665` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 401 | `0x644665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 402 | `0x644665` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x64466b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x644673` | **CBRANCH** | `` | `(ram, 0x644685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x644675` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 406 | `0x644675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 407 | `0x644675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 408 | `0x644675` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x64467b` | **CBRANCH** | `` | `(ram, 0x644685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x64467d` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 411 | `0x64467d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x64467d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 413 | `0x64467d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x644683` | **CBRANCH** | `` | `(ram, 0x64468f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x644685` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 416 | `0x644685` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x644685` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 418 | `0x644685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 419 | `0x644685` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x644685` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x644685` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x644685` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x644685` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x644685` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x64468f` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x64468f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x64468f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x64468f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x64468f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x644691` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 431 | `0x644691` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x644691` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x644691` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x644691` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x644691` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x644691` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x644691` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x644691` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x644696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 440 | `0x644698` | **CBRANCH** | `` | `(ram, 0x6449ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x64469e` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 442 | `0x64469e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x64469e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6446a1` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 445 | `0x6446a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x6446a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 447 | `0x6446a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x6446a7` | **CBRANCH** | `` | `(ram, 0x6449ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x6446af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 450 | `0x6446af` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6446af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6446af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6446af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6446af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6446af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6446af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6446af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x6446bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969179, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x6446bd` | **CBRANCH** | `` | `(ram, 0x644757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x6446c3` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(stack, 0x4, 4), (const, 0x610, 4)` | Integer addition |
| 461 | `0x6446c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x6446c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x6446c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x6446cb` | **CBRANCH** | `` | `(ram, 0x644757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6446d1` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(stack, 0x4, 4), (const, 0x61c, 4)` | Integer addition |
| 466 | `0x6446d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x6446d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6446d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 469 | `0x6446d9` | **CBRANCH** | `` | `(ram, 0x644757, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x6446df` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d5cf0, 8), (stack, 0x4, 4)` | Direct function call |
| 471 | `0x6446df` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6446df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6446df` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6446df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6446df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6446df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6446df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6446df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6446e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x6446e6` | **CBRANCH** | `` | `(ram, 0x644757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x6446ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 482 | `0x6446ea` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6446ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6446ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6446ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6446ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6446ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6446ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6446ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x6446f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x6446f8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x6446fc` | **CBRANCH** | `` | `(ram, 0x644716, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x64470f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 494 | `0x64470f` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x64470f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x64470f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x64470f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x64470f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x64470f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x64470f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x64470f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x644714` | **BRANCH** | `` | `(ram, 0x644718, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x644716` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x644718` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x644718` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x644718` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x644718` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x644718` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x644718` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x644718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x644718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x644724` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x644728` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 514 | `0x644728` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x644728` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x644728` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x644728` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x644728` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x644728` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x644728` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x644728` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x644735` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 523 | `0x64473d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x644745` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 525 | `0x644745` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x644745` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x644745` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x644745` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x644745` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x644745` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x644745` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x644745` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x64474e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x644752` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 535 | `0x644752` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x644752` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x644752` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x644752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x644752` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x644752` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x644752` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x644752` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x644757` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 544 | `0x644757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x644757` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x644757` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x644757` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x644757` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x644757` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x644757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x644757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x644757` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x644757` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x64475d` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 555 | `0x64475d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x64475d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23a, 2)` | Integer inequality comparison (!=) |
| 557 | `0x64475d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x644763` | **CBRANCH** | `` | `(ram, 0x644832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x644769` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 560 | `0x644769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 561 | `0x644769` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 562 | `0x644769` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x644770` | **CBRANCH** | `` | `(ram, 0x644832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x64477c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f4800, 8)` | Direct function call |
| 565 | `0x64477c` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x64477c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x64477c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x64477c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x64477c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x64477c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x64477c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x64477c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x644781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 574 | `0x644783` | **CBRANCH** | `` | `(ram, 0x644832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x644789` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x64478b` | **CBRANCH** | `` | `(ram, 0x6447f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x64478f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 578 | `0x64478f` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x64478f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x64478f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x64478f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x64478f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x64478f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x64478f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x64478f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x644794` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 587 | `0x64479b` | **INT2FLOAT** | `(unique, 0x100002fa, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 588 | `0x64479f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002fa, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 589 | `0x6447aa` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x6447b2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 591 | `0x6447b2` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6447b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6447b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6447b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6447b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6447b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6447b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6447b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x6447b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 600 | `0x6447be` | **INT2FLOAT** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 601 | `0x6447c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000306, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 602 | `0x6447cd` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x6447d5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 604 | `0x6447d5` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6447d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6447d5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6447d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6447d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6447d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6447d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6447d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x6447da` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 613 | `0x6447e1` | **INT2FLOAT** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 614 | `0x6447e5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 615 | `0x6447f0` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x6447f6` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 617 | `0x6447f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x6447f6` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6447f6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6447f6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6447f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6447f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6447f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6447f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6447f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6447f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6447f9` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 628 | `0x6447f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x6447f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6447ff` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 631 | `0x6447ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 632 | `0x6447ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x64480c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x639fc0, 8), (unique, 0x17000, 1), (const, 0x182, 4)` | Direct function call |
| 634 | `0x64480c` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x64480c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x64480c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x64480c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x64480c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x64480c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x64480c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x64480c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x644811` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 643 | `0x644811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x644811` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x644817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 646 | `0x64482a` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 647 | `0x64482a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x64482a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0xa, 4), (...` | Indirect (virtual/computed) function call |
| 649 | `0x64482a` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x64482a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x64482a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x64482a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x64482a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x64482a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x64482a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x64482a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x64482a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x64482d` | **BRANCH** | `` | `(ram, 0x644af7, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x644832` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 660 | `0x644832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x644832` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x644832` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x644832` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x644832` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x644832` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x644832` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x644832` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x644832` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x644832` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x644838` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 671 | `0x644838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x644838` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x64483e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x644840` | **CBRANCH** | `` | `(ram, 0x64498b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x64484e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x2, 4)` | Direct function call |
| 676 | `0x64484e` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x64484e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x64484e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x64484e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x64484e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x64484e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x64484e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x64484e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x644853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x644856` | **CBRANCH** | `` | `(ram, 0x64498b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x64485c` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 687 | `0x64485c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 688 | `0x64485c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x644862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 690 | `0x644866` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 691 | `0x644866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 692 | `0x644866` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 693 | `0x644866` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x644866` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x644866` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x644866` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x644866` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x644866` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x644866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x644866` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x644866` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x64486c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x64486e` | **CBRANCH** | `` | `(ram, 0x644af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x644874` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 705 | `0x644874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x644874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x64487d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x182, 4)` | Direct function call |
| 708 | `0x64487d` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x64487d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x64487d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x64487d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x64487d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x64487d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x64487d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x64487d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x644884` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 717 | `0x644884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 718 | `0x644884` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x64488a` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x17200, 4), (const, 0x487, 4)` | Integer addition |
| 720 | `0x64488a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 721 | `0x64488a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x644893` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 723 | `0x644893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x644896` | **CBRANCH** | `` | `(ram, 0x64493a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x64489c` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x17200, 4), (const, 0x486, 4)` | Integer addition |
| 726 | `0x64489c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 727 | `0x64489c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 728 | `0x64489c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 729 | `0x64489c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x6448a3` | **CBRANCH** | `` | `(ram, 0x64493a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)