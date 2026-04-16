_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0045e300`

> **Function:** `FUN_0045e300` | **Entry:** `0x45e300` | **Total ops:** 3146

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
| `thunk_FUN_004058d5` | `0x45d430` | — | [method.md](../thunk_FUN_004058d5_0x45d430/method.md) | No |
| `FUN_0059add0` | `0x59add0` | — | [method.md](../FUN_0059add0_0x59add0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0045b730` | `0x45b730` | — | [method.md](../FUN_0045b730_0x45b730/method.md) | No |
| `FUN_0045bf90` | `0x45bf90` | — | [method.md](../FUN_0045bf90_0x45bf90/method.md) | No |
| `FUN_0045c070` | `0x45c070` | — | [method.md](../FUN_0045c070_0x45c070/method.md) | No |
| `thunk_FUN_0156a610` | `0x45cd10` | — | [method.md](../thunk_FUN_0156a610_0x45cd10/method.md) | No |
| `FUN_0045c750` | `0x45c750` | — | [method.md](../FUN_0045c750_0x45c750/method.md) | No |
| `FUN_0045c940` | `0x45c940` | — | [method.md](../FUN_0045c940_0x45c940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| char * | char | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| short | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45e300` | **COPY** | `(unique, 0x100002b8, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1 | `0x45e300` | **COPY** | `(unique, 0x100002bc, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x45e311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x45e311` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x45e315` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x45e322` | **COPY** | `(register, 0x18, 4)` | `(const, 0x74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x45e327` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 7 | `0x45e327` | **CBRANCH** | `` | `(ram, 0x45e375, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x45e329` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x45e32b` | **BRANCH** | `` | `(ram, 0x45e330, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x45e330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x45e330` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x45e330` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x45e330` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x45e330` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x45e333` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 16 | `0x45e333` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x45e333` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 18 | `0x45e333` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x45e333` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x45e337` | **CBRANCH** | `` | `(ram, 0x45e36a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x45e339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x45e33c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 23 | `0x45e33c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x45e33e` | **CBRANCH** | `` | `(ram, 0x45e36a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x45e340` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x45e340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x45e340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x45e340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x45e344` | **CBRANCH** | `` | `(ram, 0x45e36a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x45e346` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 31 | `0x45e346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x45e346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x45e351` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 34 | `0x45e358` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 35 | `0x45e35b` | **BRANCH** | `` | `(ram, 0x45e36a, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x45e35d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 37 | `0x45e360` | **BRANCH** | `` | `(ram, 0x45e36a, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x45e362` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 39 | `0x45e365` | **BRANCH** | `` | `(ram, 0x45e36a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x45e367` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 41 | `0x45e36a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x45e36a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x45e36b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 44 | `0x45e373` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 45 | `0x45e373` | **CBRANCH** | `` | `(ram, 0x45e330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x45e375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x45e375` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x45e375` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x45e378` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x45e37c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 51 | `0x45e37c` | **CBRANCH** | `` | `(ram, 0x45e3c1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x45e37e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x45e380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x45e380` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x45e380` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x45e380` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x45e380` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x45e380` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x45e380` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x45e380` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x45e380` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x45e383` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 76 | `0x45e383` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 77 | `0x45e383` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 78 | `0x45e383` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x45e387` | **CBRANCH** | `` | `(ram, 0x45e3b3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x45e389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x45e38b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 82 | `0x45e38b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x45e38d` | **CBRANCH** | `` | `(ram, 0x45e3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x45e38f` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 85 | `0x45e38f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x45e38f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x45e392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x45e394` | **CBRANCH** | `` | `(ram, 0x45e3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x45e396` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 90 | `0x45e396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x45e396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x45e39c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x45e39c` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x45e39f` | **CBRANCH** | `` | `(ram, 0x45e3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 95 | `0x45e39f` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x45e3a1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 97 | `0x45e3a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 98 | `0x45e3a4` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45e3a4` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45e3a4` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x45e3a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x45e3a4` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x45e3a4` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x45e3a4` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x45e3a4` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x45e3a4` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x45e3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x45e3ab` | **CBRANCH** | `` | `(ram, 0x45e3b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x45e3ad` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 118 | `0x45e3b0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 119 | `0x45e3b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c0, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1), (ram, 0x97fb78, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1), (ram, 0xc8131c, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x45e3b0` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1), (ram, 0xc81320, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x45e3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x45e3b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4), (ram, 0x97fb70, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4), (ram, 0x97fb74, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1), (ram, 0x97fb78, 1...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1), (ram, 0xc8131c, 1...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x45e3b3` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1), (ram, 0xc81320, 1...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x45e3b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x45e3b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x45e3b7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 159 | `0x45e3bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 160 | `0x45e3bf` | **CBRANCH** | `` | `(ram, 0x45e380, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x45e3c1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7c78c, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x45e3c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x45e3c1` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x45e3c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x45e3c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x45e3c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x45e3c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x45e3c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x45e3cb` | **CBRANCH** | `` | `(ram, 0x45e3d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x45e3cd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 187 | `0x45e3d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 188 | `0x45e3d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x45e3d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x45e3d3` | **CBRANCH** | `` | `(ram, 0x45e3d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x45e3d5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 192 | `0x45e3d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x45e3d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x45e3d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x45e3db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x45e3dd` | **CBRANCH** | `` | `(ram, 0x45e3e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x45e3df` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 198 | `0x45e3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x45e3e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x45e3e2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x45e3e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x45e3e7` | **CBRANCH** | `` | `(ram, 0x45e3ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x45e3e9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 204 | `0x45e3ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x45e3ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x45e3ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x45e3f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x45e3f4` | **CBRANCH** | `` | `(ram, 0x45e3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x45e3f6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 210 | `0x45e3f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x45e3f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x45e3f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x45e3ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x45e401` | **CBRANCH** | `` | `(ram, 0x45e406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x45e403` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 216 | `0x45e406` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x45e406` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x45e406` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x45e40c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x45e40e` | **CBRANCH** | `` | `(ram, 0x45e413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x45e410` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 222 | `0x45e413` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x108, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x45e413` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x45e413` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x45e419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x45e41b` | **CBRANCH** | `` | `(ram, 0x45e420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x45e41d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 228 | `0x45e420` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x160, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x45e420` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x45e42a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002dc, 4), (const, 0xc7ca4c, 4)` | Signed integer less-than (<) |
| 231 | `0x45e42a` | **CBRANCH** | `` | `(ram, 0x45e3c6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 232 | `0x45e42a` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x45e431` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x97fb70, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x45e431` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 235 | `0x45e43b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x18690, 4), (unique, 0x100002e0, 4)` | Unsigned integer less-than (<) |
| 236 | `0x45e43b` | **CBRANCH** | `` | `(ram, 0x45e498, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x45e43b` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x45e443` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x45e443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x45e443` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45e443` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45e443` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45e443` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45e443` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45e443` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45e443` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45e443` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45e443` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45e443` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45e443` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45e443` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45e443` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x45e443` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x45e443` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x45e447` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x97fb78, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x45e44e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x45e44e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 258 | `0x45e44e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45e44e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45e44e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45e44e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45e44e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45e44e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x45e44e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x45e44e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45e44e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45e44e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x45e44e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x45e44e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45e44e` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45e44e` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45e44e` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x45e455` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 274 | `0x45e456` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| | | | | | |
| 275 | `0x45e462` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 276 | `0x45e46a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x45e46a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 278 | `0x45e46a` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(register, 0x0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45e46a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x45e46a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45e46a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x45e46a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x45e46a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x45e46a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45e46a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45e46a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45e46a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45e46a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45e46a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x45e46a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x45e46a` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45e46a` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45e46a` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x45e471` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x45e477` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x45e477` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x45e481` | **COPY** | `(ram, 0x97fb70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x45e48b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 299 | `0x45e48b` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45e48b` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(register, 0x0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45e48b` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x45e48b` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x45e48b` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x45e48b` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45e48b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45e48b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x45e48b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x45e48b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x45e48b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45e48b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x45e48b` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x45e48b` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x45e48b` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45e48b` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45e48b` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x45e48e` | **CALL** | `` | `(ram, 0x45d430, 8)` | Direct function call |
| 317 | `0x45e48e` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45e48e` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45e48e` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x45e48e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x45e48e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x45e48e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x45e48e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x45e48e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45e48e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x45e48e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x45e48e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x45e48e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45e48e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45e48e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45e48e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45e48e` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45e48e` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x45e498` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x45e498` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x45e498` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x45e498` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x45e49e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x45e4a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5, 1)` | Store value to memory address |
| 353 | `0x45e4a9` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x45e4a9` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x45e4a9` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x45e4a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x45e4a9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45e4a9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45e4a9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x45e4a9` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45e4a9` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x45e4ac` | **CALL** | `` | `(ram, 0x59add0, 8), (unique, 0x1000017f, 4)` | Direct function call |
| 371 | `0x45e4ac` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x45e4ac` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x45e4ac` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x45e4ac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x45e4ac` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x45e4ac` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x45e4ac` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x45e4ac` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x45e4ac` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x45e4ac` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x45e4b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x45e4b8` | **CALL** | `(unique, 0x100002e4, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 391 | `0x45e4b8` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x45e4b8` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x45e4b8` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x45e4b8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x45e4b8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x45e4b8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x45e4b8` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x45e4b8` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x45e4b8` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x45e4b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x45e4bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 410 | `0x45e4bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x45e4c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x45e4c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4), (unique, 0x17...` | Store value to memory address |
| 413 | `0x45e4c6` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45e4c6` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45e4c6` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45e4c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45e4c6` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45e4c6` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45e4c6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45e4c6` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45e4c6` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45e4c6` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x45e4c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 432 | `0x45e4c9` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45e4c9` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45e4c9` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x45e4c9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x45e4c9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x45e4c9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x45e4c9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x45e4c9` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x45e4c9` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x45e4ce` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 450 | `0x45e4ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x45e4ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x45e4d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x45e4d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x45e4d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4), (unique, 0x17...` | Store value to memory address |
| 455 | `0x45e4d8` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x45e4d8` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x45e4d8` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x45e4d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x45e4d8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x45e4d8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x45e4d8` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x45e4d8` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x45e4d8` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x45e4d8` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x45e4db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 474 | `0x45e4db` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x45e4db` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x45e4db` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x45e4db` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x45e4db` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x45e4db` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x45e4db` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x45e4db` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x45e4db` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x45e4db` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x45e4db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x45e4db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x45e4db` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x45e4db` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x45e4db` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x45e4db` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x45e4db` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x45e4e0` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 492 | `0x45e4e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x45e4e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x45e4e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x45e4e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4), (unique, 0x17...` | Store value to memory address |
| 496 | `0x45e4e3` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x45e4e3` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x45e4e3` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45e4e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45e4e3` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45e4e3` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x45e4e3` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45e4e3` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45e4e3` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45e4e3` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x45e4e6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 515 | `0x45e4f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 516 | `0x45e4f3` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x45e4f3` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 518 | `0x45e4f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4), (unique, 0x100001a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x45e4f9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x45e4fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 521 | `0x45e503` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x45e503` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 523 | `0x45e503` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45e503` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x45e503` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x45e503` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x45e503` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x45e503` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x45e503` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x45e503` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x45e503` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x45e503` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x45e503` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x45e503` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x45e503` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x45e503` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x45e503` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x45e503` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x45e503` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x45e503` | **COPY** | `(unique, 0x100002b0, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 541 | `0x45e503` | **COPY** | `(unique, 0x100002b4, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x45e511` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 543 | `0x45e519` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x97fb74, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x45e519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x6, 1)` | Store value to memory address |
| 545 | `0x45e519` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(register, 0x0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x45e519` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x45e519` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x45e519` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x45e519` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x45e519` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x45e519` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x45e519` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x45e519` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x45e519` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x45e519` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x45e519` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x45e519` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x45e519` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x45e519` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x45e519` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x45e519` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x45e525` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100001af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 563 | `0x45e525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb70153, 1)` | Store value to memory address |
| 564 | `0x45e525` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x45e525` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x45e525` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x45e525` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x45e525` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x45e525` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x45e525` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x45e525` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x45e525` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x45e525` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x45e525` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x45e525` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x45e525` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x45e525` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x45e525` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x45e525` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x45e525` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x45e525` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100002b0, 4), (const, 0x59, 4)` | Integer addition |
| | | | | | |
| 582 | `0x45e52e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100001b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 583 | `0x45e52e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb70152, 1)` | Store value to memory address |
| 584 | `0x45e52e` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x45e52e` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x45e52e` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x45e52e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x45e52e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x45e52e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x45e52e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x45e52e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x45e52e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x45e52e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x45e52e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x45e52e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x45e52e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x45e52e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x45e52e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x45e52e` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x45e52e` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x45e52e` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x100002b0, 4), (const, 0x5a, 4)` | Integer addition |
| | | | | | |
| 602 | `0x45e53c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 603 | `0x45e544` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x97fb74, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x45e546` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x7, 1)` | Store value to memory address |
| 605 | `0x45e546` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x45e546` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x45e546` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x45e546` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x45e546` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x45e546` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x45e546` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x45e546` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x45e546` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x45e546` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x45e546` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x45e546` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x45e546` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x45e546` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x45e546` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x45e546` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x45e546` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x45e54f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 623 | `0x45e54f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc81320, 1)` | Store value to memory address |
| 624 | `0x45e54f` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x45e54f` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x45e54f` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x45e54f` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x45e54f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x45e54f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x45e54f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x45e54f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x45e54f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x45e54f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x45e54f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x45e54f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x45e54f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x45e54f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x45e54f` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x45e54f` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x45e54f` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x45e55c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 642 | `0x45e55c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc8131c, 1)` | Store value to memory address |
| 643 | `0x45e55c` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x45e55c` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x45e55c` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x45e55c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x45e55c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x45e55c` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x45e55c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x45e55c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x45e55c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x45e55c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x45e55c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x45e55c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x45e55c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x45e55c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x45e55c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x45e55c` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x45e55c` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x45e565` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 661 | `0x45e565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4), (ram, 0xc8130...` | Store value to memory address |
| 662 | `0x45e565` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x45e565` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x45e565` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x45e565` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x45e565` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x45e565` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x45e565` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x45e565` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x45e565` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x45e565` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x45e565` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x45e565` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x45e565` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x45e565` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x45e565` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x45e565` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x45e565` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x45e565` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x45e573` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 681 | `0x45e57b` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x97fb74, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x45e57d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x9, 1)` | Store value to memory address |
| 683 | `0x45e57d` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(register, 0x0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x45e57d` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x45e57d` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x45e57d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x45e57d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x45e57d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x45e57d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x45e57d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x45e57d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x45e57d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x45e57d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x45e57d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x45e57d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x45e57d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x45e57d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x45e57d` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x45e57d` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x45e586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x45e586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 702 | `0x45e586` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x45e586` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x45e586` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x45e586` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x45e586` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x45e586` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x45e586` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x45e586` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x45e586` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x45e586` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x45e586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x45e586` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x45e586` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x45e586` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x45e586` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x45e586` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x45e586` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x45e586` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x45e589` | **INT_ADD** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 721 | `0x45e590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x45e590` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x45e593` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 724 | `0x45e593` | **CBRANCH** | `` | `(ram, 0x45e6e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x45e599` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x45e5a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x45e5a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (ram, 0x97fb78, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (ram, 0xc8131c, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x45e5a0` | **MULTIEQUAL** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (ram, 0xc81320, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x45e5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x45e5a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x45e5a3` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 748 | `0x45e5a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 749 | `0x45e5a3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 750 | `0x45e5a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x45e5a7` | **CBRANCH** | `` | `(ram, 0x45e6ca, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x45e5ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bc, 4)` | Load value from memory address |
| | | | | | |
| 753 | `0x45e5af` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 754 | `0x45e5af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 755 | `0x45e5b3` | **CBRANCH** | `` | `(ram, 0x45e6ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x45e5b9` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 757 | `0x45e5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 758 | `0x45e5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x45e5bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 760 | `0x45e5be` | **CBRANCH** | `` | `(ram, 0x45e6ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x45e5c4` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 762 | `0x45e5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x45e5c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x45e5d3` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 765 | `0x45e5e6` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x45e5e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 767 | `0x45e5e9` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x45e5e9` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x45e5e9` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x45e5e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x45e5e9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x45e5e9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x45e5e9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x45e5e9` | **INDIRECT** | `(ram, 0xc8131c, 1)` | `(ram, 0xc8131c, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x45e5e9` | **INDIRECT** | `(ram, 0xc81320, 1)` | `(ram, 0xc81320, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x45e5ec` | **CALL** | `` | `(ram, 0x45b730, 8), (register, 0x18, 4), (register, 0x1c, 4)` | Direct function call |
| 785 | `0x45e5ec` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x45e5ec` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x45e5ec` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x45e5ec` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x45e5ec` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x45e5ec` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x45e5ec` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x45e5ec` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)