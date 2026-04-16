_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00533790`

> **Function:** `FUN_00533790` | **Entry:** `0x533790` | **Total ops:** 1265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `thunk_FUN_0156d980` | `0x46aa80` | — | [method.md](../thunk_FUN_0156d980_0x46aa80/method.md) | No |
| `FUN_004a11e0` | `0x4a11e0` | — | [method.md](../FUN_004a11e0_0x4a11e0/method.md) | No |
| `FUN_006fa6a0` | `0x6fa6a0` | — | [method.md](../FUN_006fa6a0_0x6fa6a0/method.md) | No |
| `FUN_006fa670` | `0x6fa670` | — | [method.md](../FUN_006fa670_0x6fa670/method.md) | No |
| `FUN_006fa640` | `0x6fa640` | — | [method.md](../FUN_006fa640_0x6fa640/method.md) | No |
| `FUN_006ff2d0` | `0x6ff2d0` | — | [method.md](../FUN_006ff2d0_0x6ff2d0/method.md) | No |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_007f1010` | `0x7f1010` | — | [method.md](../FUN_007f1010_0x7f1010/method.md) | No |
| `FUN_007f0e30` | `0x7f0e30` | — | [method.md](../FUN_007f0e30_0x7f0e30/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |
| `FUN_00533560` | `0x533560` | — | [method.md](../FUN_00533560_0x533560/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0043fa00` | `0x43fa00` | — | [method.md](../FUN_0043fa00_0x43fa00/method.md) | No |
| `FUN_00717c90` | `0x717c90` | — | [method.md](../FUN_00717c90_0x717c90/method.md) | No |
| `FUN_0040a1e6` | `0x40a1e6` | — | [method.md](../FUN_0040a1e6_0x40a1e6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53379a` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x53379a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x53379a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x53379d` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x53379d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x53379d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x53379d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5337a1` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfeffffff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x5337a7` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x5337a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x5337a7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5337a7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5337a7` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5337a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5337aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 15 | `0x5337aa` | **PTRSUB** | `(unique, 0x10000292, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5337aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000292, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5337b1` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 18 | `0x5337b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5337b1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5337b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5337b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5337c2` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5337c6` | **CBRANCH** | `` | `(ram, 0x533bae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5337d0` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5337d0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5337d0` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5337d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5337d0` | **COPY** | `(unique, 0x1000038a, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5337d3` | **CALL** | `(unique, 0x100003aa, 4)` | `(ram, 0x4c4c70, 8), (stack, 0xffffffffffffff4c, 4)` | Direct function call |
| 60 | `0x5337d3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5337d3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5337d3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5337d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5337d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5337da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ae, 4)` | Load value from memory address |
| 96 | `0x5337da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5337da` | **CAST** | `(unique, 0x100003ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5337e7` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 99 | `0x5337e7` | **COPY** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000038a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5337ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000045e, 4)` | Load value from memory address |
| 101 | `0x5337ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 102 | `0x5337ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5337ee` | **CAST** | `(unique, 0x1000045e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5337f2` | **CBRANCH** | `` | `(ram, 0x533b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5337f8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x533801` | **CALL** | `` | `(ram, 0x46aa80, 8), (register, 0x18, 4)` | Direct function call |
| 107 | `0x533801` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x533801` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x533801` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x533801` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x533806` | **BRANCH** | `` | `(ram, 0x533b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x53380b` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 143 | `0x53380b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x53380b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x53380e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x533810` | **CBRANCH** | `` | `(ram, 0x53381a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x533812` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x533812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x533812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x533815` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 151 | `0x533818` | **BRANCH** | `` | `(ram, 0x53381c, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x53381a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x53381c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x53381e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x533828` | **CALL** | `` | `(ram, 0x4a11e0, 8), (register, 0x4, 4), (register, 0x18, ...` | Direct function call |
| 156 | `0x533828` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x533828` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x533828` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x533828` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x53382d` | **BRANCH** | `` | `(ram, 0x533b9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x533832` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 192 | `0x533832` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x533832` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 194 | `0x533832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 195 | `0x533832` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x533832` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x533832` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x533832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x533839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x533839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x53383e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4)` | Load value from memory address |
| 202 | `0x53383e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x53383e` | **CAST** | `(unique, 0x100003ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x533843` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6fa6a0, 8), (unique, 0x17100, 2)` | Direct function call |
| 205 | `0x533843` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x533843` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x533843` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x533843` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x53384a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003be, 4)` | Load value from memory address |
| 240 | `0x53384a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x53384a` | **CAST** | `(unique, 0x100003be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x533853` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x6fa670, 8), (unique, 0x17100, 2), (register, 0x0, 4)` | Direct function call |
| 243 | `0x533853` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x533853` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x533853` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x533853` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x53385f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4), (const, 0x30, 4)` | Integer addition |
| 278 | `0x53385f` | **CAST** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x533865` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4)` | Load value from memory address |
| 280 | `0x533865` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x533865` | **CAST** | `(unique, 0x100003c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x533869` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4), (const, 0x20, 4)` | Integer addition |
| 283 | `0x533869` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x53386d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4), (const, 0x10, 4)` | Integer addition |
| 285 | `0x53386d` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x533873` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x6fa640, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 287 | `0x533873` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x533873` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x533873` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x533873` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x533878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x533878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x53387e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x53387e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x533887` | **CALL** | `(unique, 0x100003d2, 4)` | `(ram, 0x6ff2d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 326 | `0x533887` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x533887` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x533887` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x533887` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x533887` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x53388e` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x100003d6, 4), (const, 0x4, 4)` | Integer addition |
| 362 | `0x53388e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x53388e` | **CAST** | `(unique, 0x100003d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 364 | `0x53388e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x533892` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 366 | `0x533892` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x533892` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x533892` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x533892` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x533897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x533897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x53389d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x5338a6` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x5338ae` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x5338b6` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5338c1` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x5338cc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5338d7` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x5338e2` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5338ed` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x5338f8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x533903` | **CALL** | `` | `(ram, 0x7f1010, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 413 | `0x533903` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x533903` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x533903` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x533903` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x533908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x533908` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x53390e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x533917` | **CALL** | `` | `(ram, 0x7f1010, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 451 | `0x533917` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x533917` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x533917` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x533917` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x53391c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x53391c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x533925` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x53392e` | **CALL** | `` | `(ram, 0x7f1010, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 489 | `0x53392e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x53392e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x53392e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x53392e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x533933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 524 | `0x533935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x533935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x533938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x533938` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x533941` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x53394f` | **CALL** | `` | `(ram, 0x7f0e30, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 530 | `0x53394f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x53394f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x53394f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x53394f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x533955` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 565 | `0x533955` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x533955` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x533955` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x533955` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x53395e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 600 | `0x53395e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x53395e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x53395e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x53395e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x533968` | **BRANCH** | `` | `(ram, 0x533b9c, 1)` | Unconditional jump to target address |
| 605 | `0x533968` | **COPY** | `(unique, 0x10000396, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x53396d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x53396d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 608 | `0x533971` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x533971` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x533974` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x533978` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x533978` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x533987` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 614 | `0x533987` | **FLOAT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 615 | `0x53398d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x53398d` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 617 | `0x53398d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x53399b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x53399b` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 620 | `0x53399b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x5339a2` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 622 | `0x5339a2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5339a2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5339a2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000160, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000184, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000198, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5339a2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x5339a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 657 | `0x5339ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 658 | `0x5339b6` | **CALL** | `(unique, 0x100003de, 4)` | `(ram, 0x533560, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 659 | `0x5339b6` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5339b6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5339b6` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5339b6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5339b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x5339bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 695 | `0x5339c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x5339c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x5339c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x5339c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 699 | `0x5339cf` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (const, 0x3a, 4)` | Integer addition |
| 700 | `0x5339cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x5339cf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 702 | `0x5339cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 703 | `0x5339cf` | **CAST** | `(unique, 0x100003e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 704 | `0x5339cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5339d3` | **CBRANCH** | `` | `(ram, 0x5339f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x5339d5` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (const, 0x39, 4)` | Integer addition |
| 707 | `0x5339d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x5339d5` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 709 | `0x5339d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x5339d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003f2, 4)` | Load value from memory address |
| 711 | `0x5339d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x5339d8` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x5339db` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70154, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 714 | `0x5339e2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 715 | `0x5339e2` | **CBRANCH** | `` | `(ram, 0x5339ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x5339e4` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 717 | `0x5339ea` | **CBRANCH** | `` | `(ram, 0x5339ed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x5339ec` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 719 | `0x5339ed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 720 | `0x5339ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x5339f0` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 722 | `0x5339f0` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5339f0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5339f0` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5339f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x5339f8` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 757 | `0x5339f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x5339f8` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x5339f8` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x5339f8` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5339f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x5339f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x5339fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 794 | `0x5339fd` | **CBRANCH** | `` | `(ram, 0x533a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x5339ff` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 796 | `0x5339ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x5339ff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 798 | `0x5339ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x533a02` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 800 | `0x533a04` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 801 | `0x533a04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x533a04` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 803 | `0x533a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x533a07` | **CALLOTHER** | `(unique, 0x1000040a, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 805 | `0x533a07` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000040a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x533a0b` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 807 | `0x533a0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x533a0b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 809 | `0x533a0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x533a12` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 811 | `0x533a12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x533a12` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 813 | `0x533a12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x533a15` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 815 | `0x533a17` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 816 | `0x533a17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x533a17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 818 | `0x533a17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x533a1a` | **CALLOTHER** | `(unique, 0x1000041c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 820 | `0x533a1a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000041c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x533a1c` | **BRANCH** | `` | `(ram, 0x533a21, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x533a1e` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 823 | `0x533a1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x533a1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 825 | `0x533a1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x533a21` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x10000426, 4), (const, 0x39, 4)` | Integer addition |
| 827 | `0x533a21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x533a21` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)