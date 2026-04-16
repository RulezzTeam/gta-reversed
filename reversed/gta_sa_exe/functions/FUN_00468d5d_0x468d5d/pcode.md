_Part 1 of 10_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00468d5d`

> **Function:** `FUN_00468d5d` | **Entry:** `0x468d5d` | **Total ops:** 8950

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `0x4648e0` | — | [method.md](../thunk_FUN_015626b0_0x4648e0/method.md) | No |
| `FUN_004639e0` | `0x4639e0` | — | [method.md](../FUN_004639e0_0x4639e0/method.md) | No |
| `thunk_FUN_0156bb70` | `0x46a8c0` | — | [method.md](../thunk_FUN_0156bb70_0x46a8c0/method.md) | No |
| `thunk_FUN_01565710` | `0x470480` | — | [method.md](../thunk_FUN_01565710_0x470480/method.md) | No |
| `FUN_0057d720` | `0x57d720` | — | [method.md](../FUN_0057d720_0x57d720/method.md) | No |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_006a01a0` | `0x6a01a0` | — | [method.md](../FUN_006a01a0_0x6a01a0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_0156f5a0` | `0x486720` | — | [method.md](../thunk_FUN_0156f5a0_0x486720/method.md) | No |
| `thunk_FUN_01562660` | `0x486780` | — | [method.md](../thunk_FUN_01562660_0x486780/method.md) | No |
| `thunk_FUN_01565e20` | `0x4867c0` | — | [method.md](../thunk_FUN_01565e20_0x4867c0/method.md) | No |
| `thunk_FUN_0156f450` | `0x470750` | — | [method.md](../thunk_FUN_0156f450_0x470750/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |
| `thunk_FUN_0156f400` | `0x46a7c0` | — | [method.md](../thunk_FUN_0156f400_0x46a7c0/method.md) | No |
| `thunk_FUN_01565ea0` | `0x46a840` | — | [method.md](../thunk_FUN_01565ea0_0x46a840/method.md) | No |
| `thunk_FUN_01562910` | `0x470960` | — | [method.md](../thunk_FUN_01562910_0x470960/method.md) | No |
| `thunk_FUN_01562530` | `0x474730` | — | [method.md](../thunk_FUN_01562530_0x474730/method.md) | No |
| `FUN_006fa6f0` | `0x6fa6f0` | — | [method.md](../FUN_006fa6f0_0x6fa6f0/method.md) | No |
| `FUN_00632d90` | `0x632d90` | — | [method.md](../FUN_00632d90_0x632d90/method.md) | No |
| `FUN_005fb8c0` | `0x5fb8c0` | — | [method.md](../FUN_005fb8c0_0x5fb8c0/method.md) | No |
| `thunk_FUN_004ac2a0` | `0x4b2990` | — | [method.md](../thunk_FUN_004ac2a0_0x4b2990/method.md) | No |
| `thunk_FUN_004ac410` | `0x4b2ad0` | — | [method.md](../thunk_FUN_004ac410_0x4b2ad0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int * | int | — |
| undefined2 * | undefined2 | — |
| FILE * | FILE | — |
| char | char | — |
| float | float | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468d5d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x468d5d` | **COPY** | `(unique, 0x100003ca, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x468d62` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x468d62` | **CBRANCH** | `` | `(ram, 0x468d64, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x468d62` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x468d62` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x468d62` | **BRANCH** | `` | `(ram, 0x468d62, 1)` | Unconditional jump to target address |
| 7 | `0x468d62` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x468d62` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x468d62` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x468d62` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x468d62` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x468d62` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x468d62` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x468d62` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x468d62` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x468d62` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x468d62` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x468d62` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x468d62` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x468d62` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x468d62` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x468d62` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x468d62` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x468d62` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x468d62` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x468d62` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x468d62` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x468d62` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x468d62` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x468d62` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x468d62` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x468d62` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x468d62` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x468d62` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x468d62` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x468d62` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x468d62` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x468d62` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x468d62` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x468d62` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x468d62` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x468d62` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x468d62` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x468d62` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x468d62` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x468d62` | **COPY** | `(unique, 0x100003ce, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x468d64` | **COPY** | `(register, 0x4, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x468d69` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa48960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x468d6e` | **COPY** | `(unique, 0x100003c2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x468d70` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x468d70` | **CBRANCH** | `` | `(ram, 0x468d72, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x468d70` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 115 | `0x468d70` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 116 | `0x468d70` | **BRANCH** | `` | `(ram, 0x468d70, 1)` | Unconditional jump to target address |
| 117 | `0x468d70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x468d70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x468d70` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x468d70` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x468d70` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x468d70` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x468d70` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x468d70` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x468d70` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x468d70` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x468d70` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x468d70` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x468d70` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x468d70` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x468d70` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x468d70` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x468d70` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x468d70` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x468d70` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x468d70` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x468d70` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x468d70` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x468d70` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x468d70` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x468d70` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x468d70` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x468d70` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x468d70` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x468d70` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x468d70` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x468d70` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x468d70` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x468d70` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x468d70` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x468d70` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x468d70` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x468d70` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x468d70` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x468d70` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x468d70` | **COPY** | `(unique, 0x100003c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x468d72` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x468d74` | **COPY** | `(ram, 0xa8b42c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x468d7a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xa8b430, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x468d7a` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 223 | `0x468d7a` | **COPY** | `(unique, 0x100003ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x468d80` | **MULTIEQUAL** | `(unique, 0x1000039e, 4)` | `(unique, 0x10000396, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x468d80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003be, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x468d80` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x468d80` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x1000039e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x468d82` | **CALL** | `` | `(ram, 0x4648e0, 8)` | Direct function call |
| 278 | `0x468d82` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x468d82` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x468d82` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x468d82` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x468d82` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x468d82` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x468d82` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x468d82` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x468d82` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x468d82` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x468d82` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x468d82` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x468d82` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x468d82` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x468d82` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x468d82` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x468d82` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x468d82` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x468d82` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x468d82` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x468d82` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x468d82` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x468d82` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x468d82` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x468d82` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x468d82` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x468d82` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x468d82` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x468d82` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x468d82` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x468d82` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x468d82` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x468d82` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x468d82` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x468d82` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x468d82` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x468d87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x468d89` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Store value to memory address |
| 330 | `0x468d89` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x468d89` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x468d89` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x468d89` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x468d89` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x468d89` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x468d89` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x468d89` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x468d89` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x468d89` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x468d89` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x468d89` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x468d89` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x468d89` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x468d89` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x468d89` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x468d89` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x468d89` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x468d89` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x468d89` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x468d89` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x468d89` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x468d89` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x468d89` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x468d89` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x468d89` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x468d89` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x468d89` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x468d89` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x468d89` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x468d89` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x468d89` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x468d89` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x468d89` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x468d89` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x468d89` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x468d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x468d8b` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x468d8b` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x468d8b` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x468d8b` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x468d8b` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x468d8b` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x468d8b` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x468d8b` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x468d8b` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x468d8b` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x468d8b` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x468d8b` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x468d8b` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x468d8b` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x468d8b` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x468d8b` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x468d8b` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x468d8b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x468d8b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x468d8b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x468d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x468d8e` | **CBRANCH** | `` | `(ram, 0x468d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x468d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 434 | `0x468d90` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x468d90` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x468d90` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x468d90` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x468d90` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x468d90` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x468d90` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x468d90` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x468d90` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x468d90` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x468d90` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x468d90` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x468d90` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x468d90` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x468d90` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x468d90` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x468d90` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x468d90` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x468d90` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x468d90` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x468d90` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x468d90` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x468d90` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x468d90` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x468d90` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x468d90` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x468d90` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x468d90` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x468d90` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x468d90` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x468d90` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x468d90` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x468d90` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x468d90` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x468d90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x468d90` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x468d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x468d93` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x468d95` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x468da1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003d6, 4), (const, 0xa90830, 4)` | Signed integer less-than (<) |
| 537 | `0x468da1` | **CBRANCH** | `` | `(ram, 0x468d80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 538 | `0x468da1` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 539 | `0x468da1` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 540 | `0x468da1` | **CAST** | `(unique, 0x100003d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x468da9` | **COPY** | `(ram, 0xa90aa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x468daf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa90854, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x468db4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x468db9` | **COPY** | `(unique, 0x100003d2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x468dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003da, 4), (const, 0x0, 1)` | Store value to memory address |
| 546 | `0x468dc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x468dc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x468dc0` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x468dc0` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x468dc0` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x468dc0` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x468dc0` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x468dc0` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x468dc0` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x468dc0` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x468dc0` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x468dc0` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x468dc0` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x468dc0` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x468dc0` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(unique, 0x100003d2, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x468dc0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x468dc0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x468dc0` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x468dc0` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x468dc0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x468dc0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x468dc0` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x468dc0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x468dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 649 | `0x468dc0` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x468dc3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 651 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x468dc3` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x468dc3` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x468dc3` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x468dc3` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x468dc3` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x468dc3` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x468dc3` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x468dc3` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x468dc3` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x468dc3` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x468dc3` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x468dc3` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x468dc3` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x468dc3` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x468dc3` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x468dc3` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x468dc3` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x468dc3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x468dc3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x468dc3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x468dc5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x468dc8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 703 | `0x468dc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 704 | `0x468dc9` | **CBRANCH** | `` | `(ram, 0x468dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x468dcb` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa48930, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 706 | `0x468dd0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x468dd5` | **BRANCH** | `` | `(ram, 0x468de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 708 | `0x468de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 709 | `0x468de0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x468de0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x468de0` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x468de0` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x468de0` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (ram, 0xa44489, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x468de0` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (ram, 0xa4448a, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x468de0` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (ram, 0xa4448b, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x468de0` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (ram, 0xa4448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x468de0` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (ram, 0xa44490, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x468de0` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x468de0` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x468de0` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x468de0` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x468de0` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (ram, 0xa444a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (ram, 0xa444a6, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (ram, 0xa444a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x468de0` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (ram, 0xa444a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x468de0` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (ram, 0xa444ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x468de0` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (ram, 0xa444b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x468de0` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (ram, 0xa444b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x468de0` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x468de0` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x468de0` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x468de0` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x468de0` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x468de0` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (ram, 0xa447e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x468de0` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (ram, 0xa447ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x468de0` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (ram, 0xa447f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (ram, 0xa44b5c, 2)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (ram, 0xa44b67, 1)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x468de0` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (ram, 0xa44b6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x468de0` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (ram, 0xa476a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x468de0` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (ram, 0xa476a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x468de0` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (ram, 0xa476ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x468de0` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (ram, 0xa8b428, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x468de0` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (ram, 0xa8b42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x468de0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x468de0` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (ram, 0xa90aa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x468de0` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (ram, 0xb6ec2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x468de0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x468de0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x468de0` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x468de0` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x468de0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 812 | `0x468de7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x468de7` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x468de7` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x468de7` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x468de7` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x468de7` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x468de7` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x468de7` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x468de7` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x468de7` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x468de7` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x468de7` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x468de7` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x468de7` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x468de7` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x468de7` | **INDIRECT** | `(ram, 0xa444b0, 1)` | `(ram, 0xa444b0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x468de7` | **INDIRECT** | `(ram, 0xa444b1, 1)` | `(ram, 0xa444b1, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x468de7` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x468de7` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x468de7` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x468de7` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x468de7` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x468de7` | **INDIRECT** | `(ram, 0xa447e8, 1)` | `(ram, 0xa447e8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x468de7` | **INDIRECT** | `(ram, 0xa447ec, 4)` | `(ram, 0xa447ec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x468de7` | **INDIRECT** | `(ram, 0xa447f0, 1)` | `(ram, 0xa447f0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b5c, 2)` | `(ram, 0xa44b5c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b67, 1)` | `(ram, 0xa44b67, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x468de7` | **INDIRECT** | `(ram, 0xa44b6c, 2)` | `(ram, 0xa44b6c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x468de7` | **INDIRECT** | `(ram, 0xa476a4, 4)` | `(ram, 0xa476a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x468de7` | **INDIRECT** | `(ram, 0xa476a8, 4)` | `(ram, 0xa476a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x468de7` | **INDIRECT** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x468de7` | **INDIRECT** | `(ram, 0xa8b428, 4)` | `(ram, 0xa8b428, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x468de7` | **INDIRECT** | `(ram, 0xa8b42c, 4)` | `(ram, 0xa8b42c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x468de7` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x468de7` | **INDIRECT** | `(ram, 0xa90aa8, 1)` | `(ram, 0xa90aa8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x468de7` | **INDIRECT** | `(ram, 0xb6ec2c, 1)` | `(ram, 0xb6ec2c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x468de7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x468de7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x468de7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 863 | `0x468de9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 864 | `0x468dec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 865 | `0x468dec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 866 | `0x468ded` | **CBRANCH** | `` | `(ram, 0x468de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x468df4` | **CALL** | `` | `(ram, 0x4639e0, 8)` | Direct function call |
| 868 | `0x468df4` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x468df4` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x468df4` | **INDIRECT** | `(ram, 0xa44489, 1)` | `(ram, 0xa44489, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x468df4` | **INDIRECT** | `(ram, 0xa4448a, 1)` | `(ram, 0xa4448a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x468df4` | **INDIRECT** | `(ram, 0xa4448b, 1)` | `(ram, 0xa4448b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x468df4` | **INDIRECT** | `(ram, 0xa4448c, 4)` | `(ram, 0xa4448c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x468df4` | **INDIRECT** | `(ram, 0xa44490, 4)` | `(ram, 0xa44490, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x468df4` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x468df4` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x468df4` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x468df4` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x468df4` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a5, 1)` | `(ram, 0xa444a5, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a6, 1)` | `(ram, 0xa444a6, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a7, 1)` | `(ram, 0xa444a7, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x468df4` | **INDIRECT** | `(ram, 0xa444a8, 1)` | `(ram, 0xa444a8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x468df4` | **INDIRECT** | `(ram, 0xa444ac, 4)` | `(ram, 0xa444ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)